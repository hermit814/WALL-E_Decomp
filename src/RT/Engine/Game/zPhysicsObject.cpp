// 0x80165FF0, size 0x598, line 130
// TODO: void zPhysicsObject::CreatePhysicsObject(World::ModelInstanceAsset *, xVec3 *, float, float, float, Sext::magCharge, bool, Sext::zPOWGroupAsset::eCollisionLayer)
//   locals: World::ModelPrototypeEntity *proto; hkpShape *p_body_shape; hkpRigidBody **rigidBody; xQuat quat; hkpPropertyV
//           alue val

// 0x80166650, size 0x270, line 255
// TODO: bool zPhysicsObject::Update(float)
//   locals: hkTransform tempXform

// 0x80166920, size 0x1C, line 408
xVec3 *zPhysicsObject::GetPos() {
    if (this->entity) {
        return &this->entity->matrix.pos;
    } else {
        return 0;
    }
}
