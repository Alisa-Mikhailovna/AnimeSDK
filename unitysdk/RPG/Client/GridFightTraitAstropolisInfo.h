#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/GridFightTrailLayerQuality.h"
#include "unitysdk/System/Object.h"
class HEJJDLPNKMH;
namespace RPG::Client { class GridFightGameRefData; }
namespace RPG::Client { class GridFightRole; }
namespace RPG::Client { class GridFightTraitAstropolisInfo; }
namespace RPG::Client { class GridFightTraitAstropolisTier; }
namespace RPG::GameCore { class BattleGridFightAvatarData; }
namespace RPG::GameCore { class BattleGridFightTeamTraitData; }
namespace RPG::GameCore { class GridFightManager; }
namespace RPG::GameCore { class GridFightTraitAstropolisConfigRow; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0xE668100)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE665110)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMBATTLEMANAGER_OFFSET UNITYSDK_OFFSET(0xE666570)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMCURRENTSESSION_OFFSET UNITYSDK_OFFSET(0xE667360)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMGAMEREF_OFFSET UNITYSDK_OFFSET(0xE667600)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMROLES_OFFSET UNITYSDK_OFFSET(0xE667950)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMTEAM_OFFSET UNITYSDK_OFFSET(0xE666C30)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GETALLTIERS_OFFSET UNITYSDK_OFFSET(0xE665800)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_CURRENTDISPLAYVALUE_OFFSET UNITYSDK_OFFSET(0xE6656A0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0xE6657A0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_HASTHREESTAR_OFFSET UNITYSDK_OFFSET(0xE665450)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_ISMAXTIER_OFFSET UNITYSDK_OFFSET(0xE6654A0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_NEXTDISPLAYVALUE_OFFSET UNITYSDK_OFFSET(0xE6656E0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0xE665120)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_THREESTARCOUNT_OFFSET UNITYSDK_OFFSET(0xE665100)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_ISTIERACTIVE_OFFSET UNITYSDK_OFFSET(0xE665740)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__AVATARHASTRAIT_OFFSET UNITYSDK_OFFSET(0xE666370)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__EQUIPGRANTSTRAIT_OFFSET UNITYSDK_OFFSET(0xE6662B0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__GETCONFIGROW_OFFSET UNITYSDK_OFFSET(0xE665250)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__GETMAXCONFIGROW_OFFSET UNITYSDK_OFFSET(0xE6652B0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__HASTRAIT_OFFSET UNITYSDK_OFFSET(0xE665B90)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__ISBATTLETRAITACTIVATED_OFFSET UNITYSDK_OFFSET(0xE666AA0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__TRYGETNEXTTIERTHREESTARNUM_OFFSET UNITYSDK_OFFSET(0xE665530)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightTraitAstropolisInfo_TypeDefinitionIndex = 68418;

	class GridFightTraitAstropolisInfo : public ::System::Object
	{
	public:
		::System::Boolean _IsTraitActivated; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 _ThreeStarCount_k__BackingField; // 0x14
		static ::RPG::Client::GridFightTraitAstropolisInfo** StaticGet__Empty_k__BackingField()
		{
			return (::RPG::Client::GridFightTraitAstropolisInfo**)UnitySDK::FromName("RPG.Client", "GridFightTraitAstropolisInfo")->GetStaticField(0x1D480);
		}

		::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_CCTOR_OFFSET))();
		}

		::System::UInt32 get_ThreeStarCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_THREESTARCOUNT_OFFSET))(this);
		}

		::RPG::GameCore::GridFightTrailLayerQuality get_Quality()
		{
			return ((::RPG::GameCore::GridFightTrailLayerQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_QUALITY_OFFSET))(this);
		}

		::System::Boolean get_HasThreeStar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_HASTHREESTAR_OFFSET))(this);
		}

		::System::Boolean get_IsMaxTier()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_ISMAXTIER_OFFSET))(this);
		}

		::System::UInt32 get_CurrentDisplayValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_CURRENTDISPLAYVALUE_OFFSET))(this);
		}

		::System::UInt32 get_NextDisplayValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_NEXTDISPLAYVALUE_OFFSET))(this);
		}

		::System::Boolean IsTierActive(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_ISTIERACTIVE_OFFSET))(this, a1);
		}

		static ::RPG::Client::GridFightTraitAstropolisInfo* get_Empty()
		{
			return ((::RPG::Client::GridFightTraitAstropolisInfo*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_EMPTY_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::RPG::Client::GridFightTraitAstropolisTier*>* GetAllTiers()
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::GridFightTraitAstropolisTier*>*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GETALLTIERS_OFFSET))();
		}

		static ::RPG::GameCore::GridFightTraitAstropolisConfigRow* _GetConfigRow(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::GridFightTraitAstropolisConfigRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__GETCONFIGROW_OFFSET))(a1);
		}

		static ::RPG::GameCore::GridFightTraitAstropolisConfigRow* _GetMaxConfigRow()
		{
			return ((::RPG::GameCore::GridFightTraitAstropolisConfigRow*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__GETMAXCONFIGROW_OFFSET))();
		}

		::System::Boolean _TryGetNextTierThreeStarNum(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__TRYGETNEXTTIERTHREESTARNUM_OFFSET))(this, a1);
		}

		static ::System::Boolean _HasTrait(::System::UInt32 a1, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* a2, ::System::UInt32 a3)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__HASTRAIT_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean _EquipGrantsTrait(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__EQUIPGRANTSTRAIT_OFFSET))(a1, a2);
		}

		static ::System::Boolean _AvatarHasTrait(::RPG::GameCore::BattleGridFightAvatarData* a1, ::RPG::GameCore::BattleGridFightTeamTraitData* a2, ::System::UInt32 a3)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::BattleGridFightAvatarData*, ::RPG::GameCore::BattleGridFightTeamTraitData*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__AVATARHASTRAIT_OFFSET))(a1, a2, a3);
		}

		static ::RPG::Client::GridFightTraitAstropolisInfo* FromBattleManager(::RPG::GameCore::GridFightManager* a1, ::System::UInt32 a2)
		{
			return ((::RPG::Client::GridFightTraitAstropolisInfo*(*)(::RPG::GameCore::GridFightManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMBATTLEMANAGER_OFFSET))(a1, a2);
		}

		static ::System::Boolean _IsBattleTraitActivated(::RPG::GameCore::GridFightManager* a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::RPG::GameCore::GridFightManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO__ISBATTLETRAITACTIVATED_OFFSET))(a1, a2);
		}

		static ::RPG::Client::GridFightTraitAstropolisInfo* FromCurrentSession()
		{
			return ((::RPG::Client::GridFightTraitAstropolisInfo*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMCURRENTSESSION_OFFSET))();
		}

		static ::RPG::Client::GridFightTraitAstropolisInfo* FromTeam(::HEJJDLPNKMH* a1, ::System::UInt32 a2, ::System::Boolean a3)
		{
			return ((::RPG::Client::GridFightTraitAstropolisInfo*(*)(::HEJJDLPNKMH*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMTEAM_OFFSET))(a1, a2, a3);
		}

		static ::RPG::Client::GridFightTraitAstropolisInfo* FromGameRef(::RPG::Client::GridFightGameRefData* a1, ::System::UInt32 a2)
		{
			return ((::RPG::Client::GridFightTraitAstropolisInfo*(*)(::RPG::Client::GridFightGameRefData*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMGAMEREF_OFFSET))(a1, a2);
		}

		static ::RPG::Client::GridFightTraitAstropolisInfo* FromRoles(::System::Collections::Generic::IEnumerable_1<::RPG::Client::GridFightRole*>* a1, ::System::UInt32 a2, ::System::Boolean a3)
		{
			return ((::RPG::Client::GridFightTraitAstropolisInfo*(*)(::System::Collections::Generic::IEnumerable_1<::RPG::Client::GridFightRole*>*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMROLES_OFFSET))(a1, a2, a3);
		}

	};
}
