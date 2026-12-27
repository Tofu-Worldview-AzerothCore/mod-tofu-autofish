void AddSC_autofish_world();
void AddSC_tofu_auto_fishing();

// The core calls Add<folder name, "-" as "_">Scripts(), so the module folder must be named mod-autofish.
void Addmod_autofishScripts()
{
    AddSC_autofish_world();
    AddSC_tofu_auto_fishing();
}
