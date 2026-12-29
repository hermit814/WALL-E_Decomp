// zGradientCurve.cpp: written by hand, 4 of 4 functions match the original (REV0).

#define LOOKUP_TABLE_SIZE 512

namespace GradientCurve
{
// 0x800DDFF0, size 0x204, line 25
void zGradientCurve::Create(Sext::GradientCurve *asset)
{


    if (!asset)
        return;

    id = asset->id;



    numPoints = asset->points.size() + 2;
    points = NewArray<sCurvePoint>(Memory::GlobalHeap, eMemMgrTag_EntityMisc, numPoints);

    if (!points)
        return;

    // the first and the last point are not part of the list of the asset

    points[0].time = 0.0f;
    points[0].val = asset->startVal;
    points[0].type = LINEAR;

    for (unsigned int i = 1; i < numPoints - 1; i++)
    {
        points[i].time = asset->points[i - 1].time;
        points[i].val = asset->points[i - 1].val;
        points[i].type = (eInterpolationType)asset->points[i - 1].interpType;

    }

    points[numPoints - 1].time = 1.0f;
    points[numPoints - 1].val = asset->endVal;
    points[numPoints - 1].type = (eInterpolationType)asset->endInterpType;



    if (numPoints > 3)
    {
        std::sort(&points[1], &points[numPoints - 1]);
    }

    lookupTable = NewArray<float>(Memory::GlobalHeap, eMemMgrTag_EntityMisc, LOOKUP_TABLE_SIZE);
    float oneOverLookupMax = 1.0f / LOOKUP_TABLE_SIZE;
    for (int i = 0; i < LOOKUP_TABLE_SIZE; i++)
    {
        float t = i * oneOverLookupMax;
        lookupTable[i] = EvaluateFull(t);
    }
}

// inlined everywhere
void zGradientCurve::Destroy()
{
    DeleteArray(Memory::GlobalHeap, lookupTable, LOOKUP_TABLE_SIZE);
    DeleteArray(Memory::GlobalHeap, points, numPoints);
}

// 0x800DE860, size 0x30, line 91
float zGradientCurve::Evaluate(float time) const
{


    int idx = (int)((LOOKUP_TABLE_SIZE - 1) * time);
    return lookupTable[idx];
}

// 0x800DE890, size 0xEC, line 105
float zGradientCurve::EvaluateFull(float time) const
{


    float t = CLAMP(time, 0.0f, 1.0f);






    sCurvePoint *p2 = points + 1, *pEnd = points + numPoints;
    while (p2 != pEnd)
    {

        if (p2->time >= t)
            break;
        p2++;
    }


    sCurvePoint *p1 = p2 - 1;


    float t2;
    float end = p2->val;
    float out = p1->val;

    t2 = (t - p1->time) / (p2->time - p1->time);
    float dist = end - out;
    float tSquared = t2 * t2;

    switch (p2->type)
    {
    case LINEAR:
        out += dist * t2;
        return out;

    case EXPONENTIAL:
        out += dist * tSquared;
        return out;

    case SMOOTH:
        t2 = 2.0f * t2 - 1.0f;
        out += 0.5f * (dist * (t2 * (t2 * t2) + 1.0f));
        break;
    }
    return out;
}

// 0x800DE980, size 0x38, line 160
float zGradientCurve::Evaluate(float time, float minValue, float maxValue) const
{

    float dist = maxValue - minValue;
    float val = Evaluate(time);

    return val * dist + minValue;
}
}
