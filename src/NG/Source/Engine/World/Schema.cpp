// 0x802BC8B8, size 0x30, line 108
World::SchemaRegistrator::SchemaRegistrator(World::Schema *a0, const char *a1, const char *a2, AssetTrackerNS::DepartmentTag a3) {
    this->schema = a0;
    this->next = World::SchemaRegistrator::head;
    int t1 = World::SchemaRegistrator::size;
    World::SchemaRegistrator::head = this;
    World::SchemaRegistrator::size = t1 + 1;
    a0->name = (char *)a1;
    a0->tName = (char *)a2;
}
