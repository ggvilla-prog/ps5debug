if (fw_version == 0x0960) {
    offsets->kernel_base = 0xFFFFFFFF80000000;
    offsets->allpatch = 0x2F1A00;
    offsets->pfs_mount = 0xA2B140;
    // Weitere spezifische Patches für 9.60 hier einfügen
