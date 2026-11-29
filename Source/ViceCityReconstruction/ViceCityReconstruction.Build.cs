using UnrealBuildTool;

public class ViceCityReconstruction : ModuleRules
{
    public ViceCityReconstruction(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

        PublicDependencyModuleNames.AddRange(new[]
        {
            "Core",
            "CoreUObject",
            "Engine",
            "InputCore"
        });

        PrivateDependencyModuleNames.AddRange(new[]
        {
            "Projects"
        });
    }
}
