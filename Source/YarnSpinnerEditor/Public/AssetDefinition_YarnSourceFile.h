#pragma once
#include "AssetDefinitionDefault.h"

#include "AssetDefinition_YarnSourceFile.generated.h"


UCLASS(MinimalAPI)
class UAssetDefinition_YarnSourceFile : public UAssetDefinitionDefault
{
	GENERATED_BODY()

public:
	// UAssetDefinition Begin
	virtual FText GetAssetDisplayName() const override;
	virtual FLinearColor GetAssetColor() const override;
	virtual TSoftClassPtr<UObject> GetAssetClass() const override;
	virtual TConstArrayView<FAssetCategoryPath> GetAssetCategories() const override;
	virtual bool CanImport() const override;
	// UAssetDefinition End
};
