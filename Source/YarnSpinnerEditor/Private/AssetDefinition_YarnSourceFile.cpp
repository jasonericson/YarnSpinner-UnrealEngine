#include "AssetDefinition_YarnSourceFile.h"

#include "AssetTypeActions_YarnProject.h"
#include "YarnSourceFile.h"

#define LOCTEXT_NAMESPACE "AssetTypeActions_YarnProject"

FText UAssetDefinition_YarnSourceFile::GetAssetDisplayName() const
{
	return LOCTEXT("YarnSourceFileName", "Yarn Source File");
}

FLinearColor UAssetDefinition_YarnSourceFile::GetAssetColor() const
{
	return FLinearColor(FColor(180, 100, 255));
}

TSoftClassPtr<UObject> UAssetDefinition_YarnSourceFile::GetAssetClass() const
{
	return UYarnSourceFile::StaticClass();
}

TConstArrayView<FAssetCategoryPath> UAssetDefinition_YarnSourceFile::GetAssetCategories() const
{
	static const auto Categories = { EAssetCategoryPaths::Misc };
	
	return Categories;
}

bool UAssetDefinition_YarnSourceFile::CanImport() const
{
	return true;
}
