#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooSettlementKind.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
class BJOHDMBHIHD;
class CNBNDIABOEF;
class DFCPCMAPJLI;
class IIKIEDHPAMA;
class LABEGKEFBPJ;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OMAHOHKIODJ_BJGPFEHLOMD_OFFSET UNITYSDK_OFFSET(0xD012DA0)
#define OMAHOHKIODJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD012AB0)
#define OMAHOHKIODJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0130A0)
#define OMAHOHKIODJ_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xD012990)
#define OMAHOHKIODJ_GET_HASPRIMARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A70)
#define OMAHOHKIODJ_GET_HASSECONDARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A90)
#define OMAHOHKIODJ_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xD0129B0)
#define OMAHOHKIODJ_GET_KIND_OFFSET UNITYSDK_OFFSET(0xD012970)
#define OMAHOHKIODJ_GET_PRIMARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A30)
#define OMAHOHKIODJ_GET_REWARDCONFIGIDS_OFFSET UNITYSDK_OFFSET(0xD012A10)
#define OMAHOHKIODJ_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0xD0129F0)
#define OMAHOHKIODJ_GET_SECONDARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A50)
#define OMAHOHKIODJ_GET_STATISTICS_OFFSET UNITYSDK_OFFSET(0xD0129D0)
#define OMAHOHKIODJ_GNCJABCOPMB_OFFSET UNITYSDK_OFFSET(0xD012EA0)
#define OMAHOHKIODJ_KLMHLNAKOOO_OFFSET UNITYSDK_OFFSET(0xD012FA0)
#define OMAHOHKIODJ_LKPPEFIDCKK_OFFSET UNITYSDK_OFFSET(0xD012C30)
#define OMAHOHKIODJ_NMOMLPEJLBB_OFFSET UNITYSDK_OFFSET(0xD012BB0)
#define OMAHOHKIODJ_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xD012B60)
#define OMAHOHKIODJ_SET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xD0129A0)
#define OMAHOHKIODJ_SET_HASPRIMARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A80)
#define OMAHOHKIODJ_SET_HASSECONDARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012AA0)
#define OMAHOHKIODJ_SET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xD0129C0)
#define OMAHOHKIODJ_SET_KIND_OFFSET UNITYSDK_OFFSET(0xD012980)
#define OMAHOHKIODJ_SET_PRIMARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A40)
#define OMAHOHKIODJ_SET_REWARDCONFIGIDS_OFFSET UNITYSDK_OFFSET(0xD012A20)
#define OMAHOHKIODJ_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0xD012A00)
#define OMAHOHKIODJ_SET_SECONDARYFAILURETIP_OFFSET UNITYSDK_OFFSET(0xD012A60)
#define OMAHOHKIODJ_SET_STATISTICS_OFFSET UNITYSDK_OFFSET(0xD0129E0)
#define OMAHOHKIODJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_EXIT_B__51_0_OFFSET UNITYSDK_OFFSET(0xD013350)
#define OMAHOHKIODJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_RESTART_B__53_0_OFFSET UNITYSDK_OFFSET(0xD0133A0)
#define OMAHOHKIODJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_SHOWREWARDDETAIL_B__55_0_OFFSET UNITYSDK_OFFSET(0xD013420)

inline static constexpr unsigned int OMAHOHKIODJ_TypeDefinitionIndex = 88113;

	class OMAHOHKIODJ : public ::System::Object
	{
	public:
		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooSettlementKind>* _Kind_k__BackingField; // 0x10
		::CNBNDIABOEF* LCGBLFOHNFA; // 0x18
		::R3::Observable_1<::System::Boolean>* _HasPrimaryFailureTip_k__BackingField; // 0x20
		::ObservableCollections::ObservableList_1<::LABEGKEFBPJ*>* _Rewards_k__BackingField; // 0x28
		::R3::Observable_1<::System::Boolean>* _HasSecondaryFailureTip_k__BackingField; // 0x30
		::CNBNDIABOEF* APHMKBFPPPD; // 0x38
		::BJOHDMBHIHD* JKCDIDPOOKL; // 0x40
		::CNBNDIABOEF* DKJNGPGNIHP; // 0x48
		::R3::Observable_1<::System::Boolean>* _IsNewRecord_k__BackingField; // 0x50
		::R3::Observable_1<::RPG::Client::TextID>* _PrimaryFailureTip_k__BackingField; // 0x58
		::DFCPCMAPJLI* EFCONIKEFBO; // 0x60
		::R3::Observable_1<::RPG::Client::TextID>* _SecondaryFailureTip_k__BackingField; // 0x68
		::ObservableCollections::ObservableList_1<::IIKIEDHPAMA*>* _Statistics_k__BackingField; // 0x70
		::R3::Observable_1<::System::Nullable_1<::System::UInt32>>* _CurrentWave_k__BackingField; // 0x78
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _RewardConfigIDs_k__BackingField; // 0x80
		::System::Boolean GFAMGLFOMGI; // 0x88
		::System::Void _ctor(::BJOHDMBHIHD* a1, ::DFCPCMAPJLI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BJOHDMBHIHD*, ::DFCPCMAPJLI*))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_CTOR_OFFSET))(this, a1, a2);
		}

		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooSettlementKind>* get_Kind()
		{
			return ((::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooSettlementKind>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_GET_KIND_OFFSET))(this);
		}

		::System::Void set_Kind(::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooSettlementKind>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooSettlementKind>*))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_SET_KIND_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Nullable_1<::System::UInt32>>* get_CurrentWave()
		{
			return ((::R3::Observable_1<::System::Nullable_1<::System::UInt32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_GET_CURRENTWAVE_OFFSET))(this);
		}

		::System::Void set_CurrentWave(::R3::Observable_1<::System::Nullable_1<::System::UInt32>>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Nullable_1<::System::UInt32>>*))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_SET_CURRENTWAVE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsNewRecord()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_GET_ISNEWRECORD_OFFSET))(this);
		}

		::System::Void set_IsNewRecord(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_SET_ISNEWRECORD_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::IIKIEDHPAMA*>* get_Statistics()
		{
			return ((::ObservableCollections::ObservableList_1<::IIKIEDHPAMA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_GET_STATISTICS_OFFSET))(this);
		}

		::System::Void set_Statistics(::ObservableCollections::ObservableList_1<::IIKIEDHPAMA*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::IIKIEDHPAMA*>*))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_SET_STATISTICS_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::LABEGKEFBPJ*>* get_Rewards()
		{
			return ((::ObservableCollections::ObservableList_1<::LABEGKEFBPJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_GET_REWARDS_OFFSET))(this);
		}

		::System::Void set_Rewards(::ObservableCollections::ObservableList_1<::LABEGKEFBPJ*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::LABEGKEFBPJ*>*))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_SET_REWARDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_RewardConfigIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_GET_REWARDCONFIGIDS_OFFSET))(this);
		}

		::System::Void set_RewardConfigIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_SET_REWARDCONFIGIDS_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_PrimaryFailureTip()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_GET_PRIMARYFAILURETIP_OFFSET))(this);
		}

		::System::Void set_PrimaryFailureTip(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_SET_PRIMARYFAILURETIP_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_SecondaryFailureTip()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_GET_SECONDARYFAILURETIP_OFFSET))(this);
		}

		::System::Void set_SecondaryFailureTip(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_SET_SECONDARYFAILURETIP_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_HasPrimaryFailureTip()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_GET_HASPRIMARYFAILURETIP_OFFSET))(this);
		}

		::System::Void set_HasPrimaryFailureTip(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_SET_HASPRIMARYFAILURETIP_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_HasSecondaryFailureTip()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_GET_HASSECONDARYFAILURETIP_OFFSET))(this);
		}

		::System::Void set_HasSecondaryFailureTip(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_SET_HASSECONDARYFAILURETIP_OFFSET))(this, a1);
		}

		::System::Void NMPLHCJKEOI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_NMPLHCJKEOI_OFFSET))(this);
		}

		::System::Void NMOMLPEJLBB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_NMOMLPEJLBB_OFFSET))(this);
		}

		::System::Void LKPPEFIDCKK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_LKPPEFIDCKK_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* BJGPFEHLOMD()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_BJGPFEHLOMD_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* GNCJABCOPMB()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_GNCJABCOPMB_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* KLMHLNAKOOO()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_KLMHLNAKOOO_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMAHOHKIODJ_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_Exit_b__51_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + OMAHOHKIODJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_EXIT_B__51_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_Restart_b__53_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + OMAHOHKIODJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_RESTART_B__53_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleSettlementViewModel_get_ShowRewardDetail_b__55_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + OMAHOHKIODJ__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLESETTLEMENTVIEWMODEL_GET_SHOWREWARDDETAIL_B__55_0_OFFSET))(this, a1);
		}

	};
