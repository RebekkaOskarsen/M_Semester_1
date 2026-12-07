// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Character/NPCActor.h"

#ifdef M_SEMESTER_1_NPCActor_generated_h
#error "NPCActor.generated.h already included, missing '#pragma once' in NPCActor.h"
#endif
#define M_SEMESTER_1_NPCActor_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class UPrimitiveComponent;
struct FHitResult;

// ********** Begin Class ANPCActor ****************************************************************
#define FID_Users_satur_OneDrive_Documents_GitHub_M_Semester_1_M_Semester_1_Source_M_Semester_1_Private_Character_NPCActor_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnPlayerEnter); \
	DECLARE_FUNCTION(execStartPatrolCountdown);


M_SEMESTER_1_API UClass* Z_Construct_UClass_ANPCActor_NoRegister();

#define FID_Users_satur_OneDrive_Documents_GitHub_M_Semester_1_M_Semester_1_Source_M_Semester_1_Private_Character_NPCActor_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesANPCActor(); \
	friend struct Z_Construct_UClass_ANPCActor_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend M_SEMESTER_1_API UClass* Z_Construct_UClass_ANPCActor_NoRegister(); \
public: \
	DECLARE_CLASS2(ANPCActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/M_Semester_1"), Z_Construct_UClass_ANPCActor_NoRegister) \
	DECLARE_SERIALIZER(ANPCActor)


#define FID_Users_satur_OneDrive_Documents_GitHub_M_Semester_1_M_Semester_1_Source_M_Semester_1_Private_Character_NPCActor_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ANPCActor(ANPCActor&&) = delete; \
	ANPCActor(const ANPCActor&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANPCActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANPCActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ANPCActor) \
	NO_API virtual ~ANPCActor();


#define FID_Users_satur_OneDrive_Documents_GitHub_M_Semester_1_M_Semester_1_Source_M_Semester_1_Private_Character_NPCActor_h_12_PROLOG
#define FID_Users_satur_OneDrive_Documents_GitHub_M_Semester_1_M_Semester_1_Source_M_Semester_1_Private_Character_NPCActor_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_satur_OneDrive_Documents_GitHub_M_Semester_1_M_Semester_1_Source_M_Semester_1_Private_Character_NPCActor_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_satur_OneDrive_Documents_GitHub_M_Semester_1_M_Semester_1_Source_M_Semester_1_Private_Character_NPCActor_h_15_INCLASS_NO_PURE_DECLS \
	FID_Users_satur_OneDrive_Documents_GitHub_M_Semester_1_M_Semester_1_Source_M_Semester_1_Private_Character_NPCActor_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ANPCActor;

// ********** End Class ANPCActor ******************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_satur_OneDrive_Documents_GitHub_M_Semester_1_M_Semester_1_Source_M_Semester_1_Private_Character_NPCActor_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
