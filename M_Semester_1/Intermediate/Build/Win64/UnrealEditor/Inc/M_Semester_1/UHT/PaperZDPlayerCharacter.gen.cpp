// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Character/PaperZDPlayerCharacter.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodePaperZDPlayerCharacter() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_UAudioComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UCameraComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USoundBase_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USpringArmComponent_NoRegister();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputAction_NoRegister();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputMappingContext_NoRegister();
M_SEMESTER_1_API UClass* Z_Construct_UClass_APaperZDPlayerCharacter();
M_SEMESTER_1_API UClass* Z_Construct_UClass_APaperZDPlayerCharacter_NoRegister();
PAPERZD_API UClass* Z_Construct_UClass_APaperZDCharacter();
UMG_API UClass* Z_Construct_UClass_UUserWidget_NoRegister();
UPackage* Z_Construct_UPackage__Script_M_Semester_1();
// ********** End Cross Module References **********************************************************

// ********** Begin Class APaperZDPlayerCharacter Function ClosePauseMenu **************************
struct Z_Construct_UFunction_APaperZDPlayerCharacter_ClosePauseMenu_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "UI" },
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_APaperZDPlayerCharacter_ClosePauseMenu_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_APaperZDPlayerCharacter, nullptr, "ClosePauseMenu", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_APaperZDPlayerCharacter_ClosePauseMenu_Statics::Function_MetaDataParams), Z_Construct_UFunction_APaperZDPlayerCharacter_ClosePauseMenu_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_APaperZDPlayerCharacter_ClosePauseMenu()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_APaperZDPlayerCharacter_ClosePauseMenu_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(APaperZDPlayerCharacter::execClosePauseMenu)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClosePauseMenu();
	P_NATIVE_END;
}
// ********** End Class APaperZDPlayerCharacter Function ClosePauseMenu ****************************

// ********** Begin Class APaperZDPlayerCharacter **************************************************
void APaperZDPlayerCharacter::StaticRegisterNativesAPaperZDPlayerCharacter()
{
	UClass* Class = APaperZDPlayerCharacter::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ClosePauseMenu", &APaperZDPlayerCharacter::execClosePauseMenu },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_APaperZDPlayerCharacter;
UClass* APaperZDPlayerCharacter::GetPrivateStaticClass()
{
	using TClass = APaperZDPlayerCharacter;
	if (!Z_Registration_Info_UClass_APaperZDPlayerCharacter.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("PaperZDPlayerCharacter"),
			Z_Registration_Info_UClass_APaperZDPlayerCharacter.InnerSingleton,
			StaticRegisterNativesAPaperZDPlayerCharacter,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_APaperZDPlayerCharacter.InnerSingleton;
}
UClass* Z_Construct_UClass_APaperZDPlayerCharacter_NoRegister()
{
	return APaperZDPlayerCharacter::GetPrivateStaticClass();
}
struct Z_Construct_UClass_APaperZDPlayerCharacter_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "Character/PaperZDPlayerCharacter.h" },
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CameraBoom_MetaData[] = {
		{ "Category", "Camera" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Camera\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Camera" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FollowCamera_MetaData[] = {
		{ "Category", "Camera" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ZoomSpeed_MetaData[] = {
		{ "Category", "Camera" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Zoom mouse wheel\n" },
#endif
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Zoom mouse wheel" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinZoom_MetaData[] = {
		{ "Category", "Camera" },
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxZoom_MetaData[] = {
		{ "Category", "Camera" },
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ZoomStep_MetaData[] = {
		{ "Category", "Camera" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Zoom step is how much the zom changes per mouse wheel tick.\n" },
#endif
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Zoom step is how much the zom changes per mouse wheel tick." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultMappingContext_MetaData[] = {
		{ "Category", "Input" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Input\n" },
#endif
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Input" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MoveAction_MetaData[] = {
		{ "Category", "Input" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//---Movement input---//\n" },
#endif
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "---Movement input---" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ZoomAction_MetaData[] = {
		{ "Category", "Input" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//---Zoom input---//\n" },
#endif
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "---Zoom input---" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PauseAction_MetaData[] = {
		{ "Category", "Input" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//---Pause input---//\n" },
#endif
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "---Pause input---" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PauseMenuClass_MetaData[] = {
		{ "Category", "UI" },
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WalkingAudioComponent_MetaData[] = {
		{ "Category", "Audio" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WalkingSound_MetaData[] = {
		{ "Category", "Audio" },
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PauseMenuWidget_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/Character/PaperZDPlayerCharacter.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CameraBoom;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FollowCamera;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ZoomSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinZoom;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxZoom;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ZoomStep;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DefaultMappingContext;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MoveAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ZoomAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PauseAction;
	static const UECodeGen_Private::FClassPropertyParams NewProp_PauseMenuClass;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WalkingAudioComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WalkingSound;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PauseMenuWidget;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_APaperZDPlayerCharacter_ClosePauseMenu, "ClosePauseMenu" }, // 864344189
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APaperZDPlayerCharacter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_CameraBoom = { "CameraBoom", nullptr, (EPropertyFlags)0x01240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, CameraBoom), Z_Construct_UClass_USpringArmComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CameraBoom_MetaData), NewProp_CameraBoom_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_FollowCamera = { "FollowCamera", nullptr, (EPropertyFlags)0x01240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, FollowCamera), Z_Construct_UClass_UCameraComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FollowCamera_MetaData), NewProp_FollowCamera_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_ZoomSpeed = { "ZoomSpeed", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, ZoomSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ZoomSpeed_MetaData), NewProp_ZoomSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_MinZoom = { "MinZoom", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, MinZoom), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinZoom_MetaData), NewProp_MinZoom_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_MaxZoom = { "MaxZoom", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, MaxZoom), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxZoom_MetaData), NewProp_MaxZoom_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_ZoomStep = { "ZoomStep", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, ZoomStep), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ZoomStep_MetaData), NewProp_ZoomStep_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_DefaultMappingContext = { "DefaultMappingContext", nullptr, (EPropertyFlags)0x0124080000010015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, DefaultMappingContext), Z_Construct_UClass_UInputMappingContext_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultMappingContext_MetaData), NewProp_DefaultMappingContext_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_MoveAction = { "MoveAction", nullptr, (EPropertyFlags)0x0124080000010015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, MoveAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MoveAction_MetaData), NewProp_MoveAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_ZoomAction = { "ZoomAction", nullptr, (EPropertyFlags)0x0124080000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, ZoomAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ZoomAction_MetaData), NewProp_ZoomAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_PauseAction = { "PauseAction", nullptr, (EPropertyFlags)0x0124080000010015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, PauseAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PauseAction_MetaData), NewProp_PauseAction_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_PauseMenuClass = { "PauseMenuClass", nullptr, (EPropertyFlags)0x0024080000010015, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, PauseMenuClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UUserWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PauseMenuClass_MetaData), NewProp_PauseMenuClass_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_WalkingAudioComponent = { "WalkingAudioComponent", nullptr, (EPropertyFlags)0x012408000008000d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, WalkingAudioComponent), Z_Construct_UClass_UAudioComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WalkingAudioComponent_MetaData), NewProp_WalkingAudioComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_WalkingSound = { "WalkingSound", nullptr, (EPropertyFlags)0x0124080000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, WalkingSound), Z_Construct_UClass_USoundBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WalkingSound_MetaData), NewProp_WalkingSound_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_PauseMenuWidget = { "PauseMenuWidget", nullptr, (EPropertyFlags)0x0144000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APaperZDPlayerCharacter, PauseMenuWidget), Z_Construct_UClass_UUserWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PauseMenuWidget_MetaData), NewProp_PauseMenuWidget_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APaperZDPlayerCharacter_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_CameraBoom,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_FollowCamera,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_ZoomSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_MinZoom,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_MaxZoom,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_ZoomStep,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_DefaultMappingContext,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_MoveAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_ZoomAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_PauseAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_PauseMenuClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_WalkingAudioComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_WalkingSound,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APaperZDPlayerCharacter_Statics::NewProp_PauseMenuWidget,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APaperZDPlayerCharacter_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_APaperZDPlayerCharacter_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APaperZDCharacter,
	(UObject* (*)())Z_Construct_UPackage__Script_M_Semester_1,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APaperZDPlayerCharacter_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APaperZDPlayerCharacter_Statics::ClassParams = {
	&APaperZDPlayerCharacter::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_APaperZDPlayerCharacter_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_APaperZDPlayerCharacter_Statics::PropPointers),
	0,
	0x008001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APaperZDPlayerCharacter_Statics::Class_MetaDataParams), Z_Construct_UClass_APaperZDPlayerCharacter_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APaperZDPlayerCharacter()
{
	if (!Z_Registration_Info_UClass_APaperZDPlayerCharacter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APaperZDPlayerCharacter.OuterSingleton, Z_Construct_UClass_APaperZDPlayerCharacter_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APaperZDPlayerCharacter.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(APaperZDPlayerCharacter);
APaperZDPlayerCharacter::~APaperZDPlayerCharacter() {}
// ********** End Class APaperZDPlayerCharacter ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_satur_OneDrive_Documents_GitHub_M_Semester_1_M_Semester_1_Source_M_Semester_1_Private_Character_PaperZDPlayerCharacter_h__Script_M_Semester_1_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APaperZDPlayerCharacter, APaperZDPlayerCharacter::StaticClass, TEXT("APaperZDPlayerCharacter"), &Z_Registration_Info_UClass_APaperZDPlayerCharacter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APaperZDPlayerCharacter), 1569094029U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_satur_OneDrive_Documents_GitHub_M_Semester_1_M_Semester_1_Source_M_Semester_1_Private_Character_PaperZDPlayerCharacter_h__Script_M_Semester_1_2966012356(TEXT("/Script/M_Semester_1"),
	Z_CompiledInDeferFile_FID_Users_satur_OneDrive_Documents_GitHub_M_Semester_1_M_Semester_1_Source_M_Semester_1_Private_Character_PaperZDPlayerCharacter_h__Script_M_Semester_1_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_satur_OneDrive_Documents_GitHub_M_Semester_1_M_Semester_1_Source_M_Semester_1_Private_Character_PaperZDPlayerCharacter_h__Script_M_Semester_1_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
