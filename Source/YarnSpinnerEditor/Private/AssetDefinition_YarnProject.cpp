#include "AssetDefinition_YarnProject.h"

#include "YarnProgram.h"

#define LOCTEXT_NAMESPACE "AssetDefinition_YarnProject"

FText UAssetDefinition_YarnProject::GetAssetDisplayName() const
{
	return LOCTEXT("YarnProjectName", "Yarn Project");
}

FLinearColor UAssetDefinition_YarnProject::GetAssetColor() const
{
	return FLinearColor(FColor(138, 43, 226));
}

TSoftClassPtr<UObject> UAssetDefinition_YarnProject::GetAssetClass() const
{
	return UYarnProject::StaticClass();
}

TConstArrayView<FAssetCategoryPath> UAssetDefinition_YarnProject::GetAssetCategories() const
{
	static const auto Categories = { EAssetCategoryPaths::Misc };
	
	return Categories;
}

bool UAssetDefinition_YarnProject::CanImport() const
{
	return true;
}

#undef LOCTEXT_NAMESPACE
