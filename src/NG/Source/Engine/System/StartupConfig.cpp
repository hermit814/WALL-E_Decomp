// 0x802B5430, size 0xAC, line 25
void System::LoadDefaultStartupConfig() {
    System::config = &startupConfig;
    startupConfig.mem.system.threadStack = 0x80000;
    startupConfig.mem.system.debugThreadStack = 0x20000;
    startupConfig.mem.graphics.sysStack = 0;
    startupConfig.mem.graphics.threadStack = 0x480000;
    startupConfig.mem.graphics.debugThreadStack = 0x20000;
    startupConfig.mem.graphics.channel = 0x300000;
    startupConfig.mem.graphics.postRenderChannel = 0x100000;
    startupConfig.mem.graphics.limbo = 0x100000;
    startupConfig.io.mediaIO.contentRoot = (char *)".";
    startupConfig.io.mediaIO.pathDelim = 47;
    startupConfig.loader.bootINIFile = (char *)"boot.ini";
    startupConfig.loader.domainPathDB = (char *)"domainUID.dir";
    startupConfig.loader.maxPackBlobs = 0x186a0;
    startupConfig.loader.configWidgetPF = (char *)"Game.HE";
}
