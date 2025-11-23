#include "binaryninjaapi.h"

 extern "C" {
        // Tells Binary Ninja which version of the API you compiled against
        BN_DECLARE_CORE_ABI_VERSION

        // Function run on plugin startup, do simple initialization here (Settings, BinaryViewTypes, etc)
        BINARYNINJAPLUGIN bool CorePluginInit()
        {
            return true;
        }

        // (Optional) Function to add other plugin dependencies in case your plugin requires them
        BINARYNINJAPLUGIN void CorePluginDependencies()
        {
            // For example, if you require the x86 to be loaded before your plugin
            AddRequiredPluginDependency("arch_x86");
        }
    }

