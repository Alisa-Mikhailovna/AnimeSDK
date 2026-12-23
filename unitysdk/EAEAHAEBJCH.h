#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BangbooLevelReturnTarget.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EAEAHAEBJCH_BPGDKMEJOLK_OFFSET UNITYSDK_OFFSET(0x14AFE040)
#define EAEAHAEBJCH_CNMHDHOFBGJ_OFFSET UNITYSDK_OFFSET(0x14AFE720)
#define EAEAHAEBJCH_CTOR_OFFSET UNITYSDK_OFFSET(0x14AFE2C0)
#define EAEAHAEBJCH_DCENEOMOBHE_OFFSET UNITYSDK_OFFSET(0x14AFE180)
#define EAEAHAEBJCH_DDIFFBKBEHB_OFFSET UNITYSDK_OFFSET(0x14AFE320)
#define EAEAHAEBJCH_GET_ALLOWSSELECTION_OFFSET UNITYSDK_OFFSET(0x14AFDD40)
#define EAEAHAEBJCH_GET_BANBANGBOOIDS_OFFSET UNITYSDK_OFFSET(0x14AFDE20)
#define EAEAHAEBJCH_GET_DEFAULTHINTTEXTS_OFFSET UNITYSDK_OFFSET(0x14AFDE80)
#define EAEAHAEBJCH_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x14AFDC60)
#define EAEAHAEBJCH_GET_ENEMYIDS_OFFSET UNITYSDK_OFFSET(0x14AFDDA0)
#define EAEAHAEBJCH_GET_FINISHIMAGEPATH_OFFSET UNITYSDK_OFFSET(0x14AFDCA0)
#define EAEAHAEBJCH_GET_HOLEID_OFFSET UNITYSDK_OFFSET(0x14AFDD60)
#define EAEAHAEBJCH_GET_ID_OFFSET UNITYSDK_OFFSET(0x14AFDC30)
#define EAEAHAEBJCH_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x14AFDC80)
#define EAEAHAEBJCH_GET_INITBANGBOOIDS_OFFSET UNITYSDK_OFFSET(0x14AFDE00)
#define EAEAHAEBJCH_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x14AFDEE0)
#define EAEAHAEBJCH_GET_ISNEWLYUNLOCKED_OFFSET UNITYSDK_OFFSET(0x14AFDEC0)
#define EAEAHAEBJCH_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x14AFDEA0)
#define EAEAHAEBJCH_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0x14AFDD80)
#define EAEAHAEBJCH_GET_MISSIONCUSTOMSTRING_OFFSET UNITYSDK_OFFSET(0x14AFDCC0)
#define EAEAHAEBJCH_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14AFDC40)
#define EAEAHAEBJCH_GET_NEWENEMYIDS_OFFSET UNITYSDK_OFFSET(0x14AFDDC0)
#define EAEAHAEBJCH_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x14AFDCE0)
#define EAEAHAEBJCH_GET_RECOMMENDBANGBOOIDS_OFFSET UNITYSDK_OFFSET(0x14AFDE40)
#define EAEAHAEBJCH_GET_RETURNTARGETAFTERFINISH_OFFSET UNITYSDK_OFFSET(0x14AFDD20)
#define EAEAHAEBJCH_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x14AFDD00)
#define EAEAHAEBJCH_GET_SPECIALRULEIDS_OFFSET UNITYSDK_OFFSET(0x14AFDDE0)
#define EAEAHAEBJCH_GET_UNLOCKDIALOGIDS_OFFSET UNITYSDK_OFFSET(0x14AFDE60)
#define EAEAHAEBJCH_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0x14AFE7D0)
#define EAEAHAEBJCH_INFKOIPPBKC_OFFSET UNITYSDK_OFFSET(0x14AFE770)
#define EAEAHAEBJCH_KCCDBHMHPPM_OFFSET UNITYSDK_OFFSET(0x14AFE650)
#define EAEAHAEBJCH_LBHIEMILHLC_OFFSET UNITYSDK_OFFSET(0x14AFDF00)
#define EAEAHAEBJCH_LKGMIABGDIN_OFFSET UNITYSDK_OFFSET(0x14AFE600)
#define EAEAHAEBJCH_MLNGAKHBJMI_OFFSET UNITYSDK_OFFSET(0x14AFE5A0)
#define EAEAHAEBJCH_OEKCABLDJLI_OFFSET UNITYSDK_OFFSET(0x14AFE2D0)
#define EAEAHAEBJCH_OIGDABFJCHJ_OFFSET UNITYSDK_OFFSET(0x14AFE6A0)
#define EAEAHAEBJCH_SET_ALLOWSSELECTION_OFFSET UNITYSDK_OFFSET(0x14AFDD50)
#define EAEAHAEBJCH_SET_BANBANGBOOIDS_OFFSET UNITYSDK_OFFSET(0x14AFDE30)
#define EAEAHAEBJCH_SET_DEFAULTHINTTEXTS_OFFSET UNITYSDK_OFFSET(0x14AFDE90)
#define EAEAHAEBJCH_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x14AFDC70)
#define EAEAHAEBJCH_SET_ENEMYIDS_OFFSET UNITYSDK_OFFSET(0x14AFDDB0)
#define EAEAHAEBJCH_SET_FINISHIMAGEPATH_OFFSET UNITYSDK_OFFSET(0x14AFDCB0)
#define EAEAHAEBJCH_SET_HOLEID_OFFSET UNITYSDK_OFFSET(0x14AFDD70)
#define EAEAHAEBJCH_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x14AFDC90)
#define EAEAHAEBJCH_SET_INITBANGBOOIDS_OFFSET UNITYSDK_OFFSET(0x14AFDE10)
#define EAEAHAEBJCH_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x14AFDEF0)
#define EAEAHAEBJCH_SET_ISNEWLYUNLOCKED_OFFSET UNITYSDK_OFFSET(0x14AFDED0)
#define EAEAHAEBJCH_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x14AFDEB0)
#define EAEAHAEBJCH_SET_JSONPATH_OFFSET UNITYSDK_OFFSET(0x14AFDD90)
#define EAEAHAEBJCH_SET_MISSIONCUSTOMSTRING_OFFSET UNITYSDK_OFFSET(0x14AFDCD0)
#define EAEAHAEBJCH_SET_NAME_OFFSET UNITYSDK_OFFSET(0x14AFDC50)
#define EAEAHAEBJCH_SET_NEWENEMYIDS_OFFSET UNITYSDK_OFFSET(0x14AFDDD0)
#define EAEAHAEBJCH_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x14AFDCF0)
#define EAEAHAEBJCH_SET_RECOMMENDBANGBOOIDS_OFFSET UNITYSDK_OFFSET(0x14AFDE50)
#define EAEAHAEBJCH_SET_RETURNTARGETAFTERFINISH_OFFSET UNITYSDK_OFFSET(0x14AFDD30)
#define EAEAHAEBJCH_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0x14AFDD10)
#define EAEAHAEBJCH_SET_SPECIALRULEIDS_OFFSET UNITYSDK_OFFSET(0x14AFDDF0)
#define EAEAHAEBJCH_SET_UNLOCKDIALOGIDS_OFFSET UNITYSDK_OFFSET(0x14AFDE70)

inline static constexpr unsigned int EAEAHAEBJCH_TypeDefinitionIndex = 87689;

	class EAEAHAEBJCH : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _SpecialRuleIDs_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _UnlockDialogIDs_k__BackingField; // 0x18
		::System::String* _ImagePath_k__BackingField; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _InitBangbooIDs_k__BackingField; // 0x28
		::System::String* _FinishImagePath_k__BackingField; // 0x30
		::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::TextID>* _DefaultHintTexts_k__BackingField; // 0x38
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _RecommendBangbooIDs_k__BackingField; // 0x40
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _BanBangbooIDs_k__BackingField; // 0x48
		::System::String* _JsonPath_k__BackingField; // 0x50
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _NewEnemyIDs_k__BackingField; // 0x58
		::System::String* _MissionCustomString_k__BackingField; // 0x60
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _EnemyIDs_k__BackingField; // 0x68
		::RPG::Client::TextID _Description_k__BackingField; // 0x70
		::System::Boolean _IsUnlocked_k__BackingField; // 0x80
		::System::Boolean _IsFinished_k__BackingField; // 0x81
		::System::Boolean _IsNewlyUnlocked_k__BackingField; // 0x82
		::System::Boolean _AllowsSelection_k__BackingField; // 0x83
		::System::UInt32 _HoleID_k__BackingField; // 0x84
		::System::UInt32 _ID_k__BackingField; // 0x88
		::System::UInt32 _RewardID_k__BackingField; // 0x8C
		::RPG::Client::TextID _Name_k__BackingField; // 0x90
		::System::UInt32 _PostID_k__BackingField; // 0xA0
		::RPG::GameCore::BangbooLevelReturnTarget _ReturnTargetAfterFinish_k__BackingField; // 0xA4
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_ID_OFFSET))(this);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_NAME_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Description()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_DESCRIPTION_OFFSET))(this, a1);
		}

		::System::String* get_ImagePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_IMAGEPATH_OFFSET))(this);
		}

		::System::Void set_ImagePath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_IMAGEPATH_OFFSET))(this, a1);
		}

		::System::String* get_FinishImagePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_FINISHIMAGEPATH_OFFSET))(this);
		}

		::System::Void set_FinishImagePath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_FINISHIMAGEPATH_OFFSET))(this, a1);
		}

		::System::String* get_MissionCustomString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_MISSIONCUSTOMSTRING_OFFSET))(this);
		}

		::System::Void set_MissionCustomString(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_MISSIONCUSTOMSTRING_OFFSET))(this, a1);
		}

		::System::UInt32 get_PostID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_POSTID_OFFSET))(this);
		}

		::System::Void set_PostID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_POSTID_OFFSET))(this, a1);
		}

		::System::UInt32 get_RewardID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_REWARDID_OFFSET))(this);
		}

		::System::Void set_RewardID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_REWARDID_OFFSET))(this, a1);
		}

		::RPG::GameCore::BangbooLevelReturnTarget get_ReturnTargetAfterFinish()
		{
			return ((::RPG::GameCore::BangbooLevelReturnTarget(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_RETURNTARGETAFTERFINISH_OFFSET))(this);
		}

		::System::Void set_ReturnTargetAfterFinish(::RPG::GameCore::BangbooLevelReturnTarget a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooLevelReturnTarget))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_RETURNTARGETAFTERFINISH_OFFSET))(this, a1);
		}

		::System::Boolean get_AllowsSelection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_ALLOWSSELECTION_OFFSET))(this);
		}

		::System::Void set_AllowsSelection(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_ALLOWSSELECTION_OFFSET))(this, a1);
		}

		::System::UInt32 get_HoleID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_HOLEID_OFFSET))(this);
		}

		::System::Void set_HoleID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_HOLEID_OFFSET))(this, a1);
		}

		::System::String* get_JsonPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_JSONPATH_OFFSET))(this);
		}

		::System::Void set_JsonPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_JSONPATH_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_EnemyIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_ENEMYIDS_OFFSET))(this);
		}

		::System::Void set_EnemyIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_ENEMYIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_NewEnemyIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_NEWENEMYIDS_OFFSET))(this);
		}

		::System::Void set_NewEnemyIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_NEWENEMYIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_SpecialRuleIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_SPECIALRULEIDS_OFFSET))(this);
		}

		::System::Void set_SpecialRuleIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_SPECIALRULEIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_InitBangbooIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_INITBANGBOOIDS_OFFSET))(this);
		}

		::System::Void set_InitBangbooIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_INITBANGBOOIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_BanBangbooIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_BANBANGBOOIDS_OFFSET))(this);
		}

		::System::Void set_BanBangbooIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_BANBANGBOOIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_RecommendBangbooIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_RECOMMENDBANGBOOIDS_OFFSET))(this);
		}

		::System::Void set_RecommendBangbooIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_RECOMMENDBANGBOOIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_UnlockDialogIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_UNLOCKDIALOGIDS_OFFSET))(this);
		}

		::System::Void set_UnlockDialogIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_UNLOCKDIALOGIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::TextID>* get_DefaultHintTexts()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_DEFAULTHINTTEXTS_OFFSET))(this);
		}

		::System::Void set_DefaultHintTexts(::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_DEFAULTHINTTEXTS_OFFSET))(this, a1);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::Void set_IsUnlocked(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_ISUNLOCKED_OFFSET))(this, a1);
		}

		::System::Boolean get_IsNewlyUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_ISNEWLYUNLOCKED_OFFSET))(this);
		}

		::System::Void set_IsNewlyUnlocked(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_ISNEWLYUNLOCKED_OFFSET))(this, a1);
		}

		::System::Boolean get_IsFinished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void set_IsFinished(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_SET_ISFINISHED_OFFSET))(this, a1);
		}

		::System::Boolean LBHIEMILHLC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_LBHIEMILHLC_OFFSET))(this);
		}

		::System::Boolean BPGDKMEJOLK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_BPGDKMEJOLK_OFFSET))(this);
		}

		::System::Boolean DCENEOMOBHE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_DCENEOMOBHE_OFFSET))(this);
		}

		::System::Boolean OEKCABLDJLI(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_OEKCABLDJLI_OFFSET))(this, a1);
		}

		::System::String* MLNGAKHBJMI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_MLNGAKHBJMI_OFFSET))(this);
		}

		::System::Boolean LKGMIABGDIN(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_LKGMIABGDIN_OFFSET))(this, a1);
		}

		::System::Boolean KCCDBHMHPPM(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_KCCDBHMHPPM_OFFSET))(this, a1);
		}

		::System::Void OIGDABFJCHJ(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_OIGDABFJCHJ_OFFSET))(this, a1, a2);
		}

		::System::Void CNMHDHOFBGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_CNMHDHOFBGJ_OFFSET))(this);
		}

		::System::Boolean INFKOIPPBKC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_INFKOIPPBKC_OFFSET))(this);
		}

		::System::Void ICKFDCLGKBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_ICKFDCLGKBM_OFFSET))(this);
		}

		static ::System::Boolean DDIFFBKBEHB(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + EAEAHAEBJCH_DDIFFBKBEHB_OFFSET))(a1, a2);
		}

	};
