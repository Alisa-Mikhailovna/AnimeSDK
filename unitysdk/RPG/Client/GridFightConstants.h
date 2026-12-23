#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/AvatarPropertyType.h"
#include "unitysdk/RPG/GameCore/GridFightEquipCategory.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_GRIDFIGHTCONSTANTS_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4224A0)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS_CTOR_OFFSET UNITYSDK_OFFSET(0xE422490)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS_GETSEASONUPDATEDESC_OFFSET UNITYSDK_OFFSET(0xE422250)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS__GETCONSTVALUEBOOL_OFFSET UNITYSDK_OFFSET(0xE4219C0)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS__GETCONSTVALUEDICT_OFFSET UNITYSDK_OFFSET(0xE421A90)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS__GETCONSTVALUELIST_OFFSET UNITYSDK_OFFSET(0xE421780)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS__GETCONSTVALUESTRING_OFFSET UNITYSDK_OFFSET(0xE421610)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS__GETCONSTVALUE_OFFSET UNITYSDK_OFFSET(0xE4216C0)
#define RPG_CLIENT_GRIDFIGHTCONSTANTS__GETSEASONUPDATEDESCSWITCH_OFFSET UNITYSDK_OFFSET(0xE421E20)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightConstants_TypeDefinitionIndex = 67597;

	class GridFightConstants : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_ShowEffectRoleIDsInEnhance()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x3290);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_EquipAtlasBanList()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x3298);
		}

		static ::System::String** StaticGet_SeasonNameTextID()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x32A0);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_AhaRoleIDList()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x32A8);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::RPG::Client::TextID>** StaticGet__SeasonUpdateDescSwitch()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::RPG::Client::TextID>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x32B0);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_TutorialSpecialStageIDList()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x32B8);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_GuideLevels()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x32C0);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_GridFight_EquipType_Support()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x32C8);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_SevenPriceRoleIDList()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x32D0);
		}

		static ::System::Collections::Generic::HashSet_1<::RPG::GameCore::GridFightEquipCategory>** StaticGet_CraftCostEquipCategories()
		{
			return (::System::Collections::Generic::HashSet_1<::RPG::GameCore::GridFightEquipCategory>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x32D8);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_GridFight_EquipType_Attack()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x32E0);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_DivisionLevelUpTable()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x32E8);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_ShowSubTraitNameTraitList()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x32F0);
		}

		static ::Il2CppArray<::RPG::GameCore::AvatarPropertyType>** StaticGet_HandBookAvatarPropertyTypes()
		{
			return (::Il2CppArray<::RPG::GameCore::AvatarPropertyType>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x32F8);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_TanTaoAffixIDs()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x3300);
		}

		static ::System::String** StaticGet_AhaGrowthSavedValueKey()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x3308);
		}

		static ::System::UInt32* StaticGet_WorkaholicChimeraID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B30);
		}

		static ::System::UInt32* StaticGet_PropEntranceID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B34);
		}

		static ::System::UInt32* StaticGet_MaxBackMemberCount()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B38);
		}

		static ::System::UInt32* StaticGet_DivisionLevelUpMaxValuePerGame()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B3C);
		}

		static ::System::UInt32* StaticGet_AhaAvatarID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B40);
		}

		static ::System::UInt32* StaticGet_EquipTrackMaxMemberCount()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B44);
		}

		static ::System::UInt32* StaticGet_OverChargeModeUnlockQuestID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B48);
		}

		static ::System::UInt32* StaticGet_GalaxyRangersLeaderID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B4C);
		}

		static ::System::UInt32* StaticGet_OpenOrbWaitMs()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B50);
		}

		static ::System::UInt32* StaticGet_FormationEditEquipDragAngle()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B54);
		}

		static ::System::UInt32* StaticGet_AhaSpecialGoodsGroupID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B58);
		}

		static ::System::UInt32* StaticGet_MaxMemberCount()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B5C);
		}

		static ::System::UInt32* StaticGet_MaxRoleEquipCount()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B60);
		}

		static ::System::UInt32* StaticGet_MaxFrontMemberCount()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B64);
		}

		static ::System::Single* StaticGet_ExtraSeasonExpRatio()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B68);
		}

		static ::System::UInt32* StaticGet_TraitEffectUnlockLevel()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B6C);
		}

		static ::RPG::Client::TextID* StaticGet_DefaultSeasonUpdateDescTextID()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B70);
		}

		static ::System::UInt32* StaticGet_MaxOverCrowdCount()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B80);
		}

		static ::System::UInt32* StaticGet_SpotLightDifficultyThreshold()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B84);
		}

		static ::System::UInt32* StaticGet_NewSeasonLockModuleID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B88);
		}

		static ::System::UInt32* StaticGet_ActivityID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B8C);
		}

		static ::System::UInt32* StaticGet_AdditionalTraitRoleChooseTraitID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B90);
		}

		static ::System::Boolean* StaticGet_IsShowSeasonTimeOverHint()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B94);
		}

		static ::System::Boolean* StaticGet_IsShowSeasonUpdatedNotice()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B95);
		}

		static ::System::UInt32* StaticGet_NewBieDivisionLevel()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B98);
		}

		static ::System::UInt32* StaticGet_PropMappingInfoID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2B9C);
		}

		static ::System::UInt32* StaticGet_FeiYingRoleID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BA0);
		}

		static ::System::UInt32* StaticGet_FormationSlotNum()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BA4);
		}

		static ::System::UInt32* StaticGet_RoleStarUpgradeCountRequirement()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BA8);
		}

		static ::System::UInt32* StaticGet_RelicItemID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BAC);
		}

		static ::System::UInt32* StaticGet_MaxRoleStar()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BB0);
		}

		static ::System::UInt32* StaticGet_IsDoubleSeasonExp()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BB4);
		}

		static ::System::UInt32* StaticGet_S2DanHengILID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BB8);
		}

		static ::System::UInt32* StaticGet_MainPageUnlockId()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BBC);
		}

		static ::System::UInt32* StaticGet_PamKingID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BC0);
		}

		static ::System::UInt32* StaticGet_FormationDescLengthLimit()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BC4);
		}

		static ::System::UInt32* StaticGet_ElationSpecialOrbID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BC8);
		}

		static ::System::UInt32* StaticGet_TrialRoleWorldLevel()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BCC);
		}

		static ::System::UInt32* StaticGet_GridFightContentID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BD0);
		}

		static ::System::UInt32* StaticGet_GridStartIndex()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BD4);
		}

		static ::System::UInt32* StaticGet_AhaUpperSpecialGoodsGroupID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BD8);
		}

		static ::System::UInt32* StaticGet_ShowSpecialFrontBackTypeTraitID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BDC);
		}

		static ::System::UInt32* StaticGet_ExtraSeasonExpMax()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BE0);
		}

		static ::System::UInt32* StaticGet_MaxBenchMemberCount()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BE4);
		}

		static ::System::UInt32* StaticGet_CoinItemID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BE8);
		}

		static ::System::UInt32* StaticGet_TanTaoLevel()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BEC);
		}

		static ::System::UInt32* StaticGet_CyreneSpecialGoodsGroupID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BF0);
		}

		static ::System::UInt32* StaticGet_DraftRoleStar()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BF4);
		}

		static ::System::UInt32* StaticGet_MaxBoardMemberCount()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BF8);
		}

		static ::System::UInt32* StaticGet_FormationEditRoleDragAngle()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2BFC);
		}

		static ::System::UInt32* StaticGet_S2DanHengPTID()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2C00);
		}

		static ::System::UInt32* StaticGet_FormationTitleLengthLimit()
		{
			return (::System::UInt32*)UnitySDK::FromName("RPG.Client", "GridFightConstants")->GetStaticField(0x2C04);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONSTANTS_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONSTANTS_CCTOR_OFFSET))();
		}

		static ::System::String* _GetConstValueString(::System::String* a1, ::System::String* a2)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONSTANTS__GETCONSTVALUESTRING_OFFSET))(a1, a2);
		}

		static ::System::UInt32 _GetConstValue(::System::String* a1, ::System::UInt32 a2)
		{
			return ((::System::UInt32(*)(::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONSTANTS__GETCONSTVALUE_OFFSET))(a1, a2);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* _GetConstValueList(::System::String* a1)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONSTANTS__GETCONSTVALUELIST_OFFSET))(a1);
		}

		static ::System::Boolean _GetConstValueBool(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONSTANTS__GETCONSTVALUEBOOL_OFFSET))(a1, a2);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _GetConstValueDict(::System::String* a1)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONSTANTS__GETCONSTVALUEDICT_OFFSET))(a1);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::RPG::Client::TextID>* _GetSeasonUpdateDescSwitch()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::RPG::Client::TextID>*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONSTANTS__GETSEASONUPDATEDESCSWITCH_OFFSET))();
		}

		static ::RPG::Client::TextID GetSeasonUpdateDesc()
		{
			return ((::RPG::Client::TextID(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCONSTANTS_GETSEASONUPDATEDESC_OFFSET))();
		}

	};
}
