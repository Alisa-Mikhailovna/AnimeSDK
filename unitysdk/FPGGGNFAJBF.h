#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonInventoryTabType.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonResultMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
class ABOFEACHGAL;
class CNBNDIABOEF;
class CPJMIBDGOEN;
class IFNNDOEIBOP;
class JBGDHKMFBLI;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }

#define FPGGGNFAJBF_CTOR_OFFSET UNITYSDK_OFFSET(0x17346080)
#define FPGGGNFAJBF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173469C0)
#define FPGGGNFAJBF_GET_CANEXIT_OFFSET UNITYSDK_OFFSET(0x17345F50)
#define FPGGGNFAJBF_GET_CANRESTART_OFFSET UNITYSDK_OFFSET(0x17345F40)
#define FPGGGNFAJBF_GET_CHALLENGEREMAININGHPRATIO_OFFSET UNITYSDK_OFFSET(0x17345FA0)
#define FPGGGNFAJBF_GET_CHALLENGESTARCOUNT_OFFSET UNITYSDK_OFFSET(0x17345FC0)
#define FPGGGNFAJBF_GET_DISPLAYICON_OFFSET UNITYSDK_OFFSET(0x17345F60)
#define FPGGGNFAJBF_GET_HASRESTMIRACLES_OFFSET UNITYSDK_OFFSET(0x17346060)
#define FPGGGNFAJBF_GET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0x17346040)
#define FPGGGNFAJBF_GET_MODE_OFFSET UNITYSDK_OFFSET(0x17345F80)
#define FPGGGNFAJBF_GET_SKILLCOUNT_OFFSET UNITYSDK_OFFSET(0x17346020)
#define FPGGGNFAJBF_GET_STORYFINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0x17345FE0)
#define FPGGGNFAJBF_GET_STORYISNEWRECORD_OFFSET UNITYSDK_OFFSET(0x17346000)
#define FPGGGNFAJBF_GMBNIAGMMML_OFFSET UNITYSDK_OFFSET(0x17346590)
#define FPGGGNFAJBF_GNPJEGLBBJC_OFFSET UNITYSDK_OFFSET(0x17346380)
#define FPGGGNFAJBF_HJADBMDIOIH_OFFSET UNITYSDK_OFFSET(0x173462D0)
#define FPGGGNFAJBF_IBAGFKKMCBA_OFFSET UNITYSDK_OFFSET(0x173467C0)
#define FPGGGNFAJBF_IKOIBBIEEBD_OFFSET UNITYSDK_OFFSET(0x173466C0)
#define FPGGGNFAJBF_JIILGGCNGAN_OFFSET UNITYSDK_OFFSET(0x173468C0)
#define FPGGGNFAJBF_KEHJOJPDIFL_OFFSET UNITYSDK_OFFSET(0x173465B0)
#define FPGGGNFAJBF_KKGJBLOABCE_1_OFFSET UNITYSDK_OFFSET(0x17346470)
#define FPGGGNFAJBF_KKGJBLOABCE_OFFSET UNITYSDK_OFFSET(0x17346190)
#define FPGGGNFAJBF_KLNIGAGOOOL_OFFSET UNITYSDK_OFFSET(0x173465C0)
#define FPGGGNFAJBF_KPEEIACDGJJ_OFFSET UNITYSDK_OFFSET(0x173461E0)
#define FPGGGNFAJBF_MMAFICGFEMC_OFFSET UNITYSDK_OFFSET(0x17346140)
#define FPGGGNFAJBF_OGKCOKANHKC_OFFSET UNITYSDK_OFFSET(0x173465A0)
#define FPGGGNFAJBF_SET_CHALLENGEREMAININGHPRATIO_OFFSET UNITYSDK_OFFSET(0x17345FB0)
#define FPGGGNFAJBF_SET_CHALLENGESTARCOUNT_OFFSET UNITYSDK_OFFSET(0x17345FD0)
#define FPGGGNFAJBF_SET_DISPLAYICON_OFFSET UNITYSDK_OFFSET(0x17345F70)
#define FPGGGNFAJBF_SET_HASRESTMIRACLES_OFFSET UNITYSDK_OFFSET(0x17346070)
#define FPGGGNFAJBF_SET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0x17346050)
#define FPGGGNFAJBF_SET_MODE_OFFSET UNITYSDK_OFFSET(0x17345F90)
#define FPGGGNFAJBF_SET_SKILLCOUNT_OFFSET UNITYSDK_OFFSET(0x17346030)
#define FPGGGNFAJBF_SET_STORYFINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0x17345FF0)
#define FPGGGNFAJBF_SET_STORYISNEWRECORD_OFFSET UNITYSDK_OFFSET(0x17346010)
#define FPGGGNFAJBF__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_EXIT_B__78_0_OFFSET UNITYSDK_OFFSET(0x17346F70)
#define FPGGGNFAJBF__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_RESTART_B__76_0_OFFSET UNITYSDK_OFFSET(0x17346F60)
#define FPGGGNFAJBF__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_SHOWINVENTORY_B__74_0_OFFSET UNITYSDK_OFFSET(0x17346F00)
#define FPGGGNFAJBF__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_SHOWRESTMIRACLES_B__72_0_OFFSET UNITYSDK_OFFSET(0x17346E90)

inline static constexpr unsigned int FPGGGNFAJBF_TypeDefinitionIndex = 86636;

	class FPGGGNFAJBF : public ::System::Object
	{
	public:
		::CNBNDIABOEF* APHMKBFPPPD; // 0x10
		::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonResultMode>* _Mode_k__BackingField; // 0x18
		::R3::Observable_1<::System::String*>* _DisplayIcon_k__BackingField; // 0x20
		::ObservableCollections::ObservableList_1<::CPJMIBDGOEN*>* IEHKMMAEDMH; // 0x28
		::CNBNDIABOEF* GCCMODGOGNG; // 0x30
		::R3::Observable_1<::System::Boolean>* _HasRestMiracles_k__BackingField; // 0x38
		::R3::Observable_1<::System::Int32>* _StoryFinishedNodeCount_k__BackingField; // 0x40
		::CNBNDIABOEF* OMEFGCEKECM; // 0x48
		::JBGDHKMFBLI* LHKJODAIEAJ; // 0x50
		::R3::Observable_1<::System::Int32>* _MiracleCount_k__BackingField; // 0x58
		::R3::Observable_1<::System::Int32>* _SkillCount_k__BackingField; // 0x60
		::CNBNDIABOEF* KBPMGEIJBJO; // 0x68
		::R3::Observable_1<::System::Boolean>* _StoryIsNewRecord_k__BackingField; // 0x70
		::Il2CppArray<::System::UInt32>* BFHGCHEFPDO; // 0x78
		::R3::Observable_1<::System::Int32>* _ChallengeStarCount_k__BackingField; // 0x80
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x88
		::R3::Observable_1<::System::Single>* _ChallengeRemainingHPRatio_k__BackingField; // 0x90
		::ObservableCollections::ObservableList_1<::IFNNDOEIBOP*>* OAAGGFBAHHI; // 0x98
		::CNBNDIABOEF* MJCFIFOOLCL; // 0xA0
		::Il2CppArray<::System::UInt32>* KMJAIJHKDFD; // 0xA8
		::CNBNDIABOEF* LCGBLFOHNFA; // 0xB0
		::R3::ReactiveProperty_1<::System::Boolean>* OGGDANPKOFE; // 0xB8
		::System::Boolean GFAMGLFOMGI; // 0xC0
		::System::Boolean _CanExit_k__BackingField; // 0xC1
		::System::Boolean _CanRestart_k__BackingField; // 0xC2
		// static const ::System::Object CGDOHKPPENP; // 0x0
		::System::Void _ctor(::ABOFEACHGAL* a1, ::JBGDHKMFBLI* a2, ::System::Boolean a3, ::System::Boolean a4, ::Il2CppArray<::System::UInt32>* a5, ::Il2CppArray<::System::UInt32>* a6, ::ObservableCollections::ObservableList_1<::CPJMIBDGOEN*>* a7, ::ObservableCollections::ObservableList_1<::IFNNDOEIBOP*>* a8, ::CNBNDIABOEF* a9, ::CNBNDIABOEF* a10)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*, ::JBGDHKMFBLI*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::ObservableCollections::ObservableList_1<::CPJMIBDGOEN*>*, ::ObservableCollections::ObservableList_1<::IFNNDOEIBOP*>*, ::CNBNDIABOEF*, ::CNBNDIABOEF*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
		}

		::System::Boolean get_CanRestart()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_GET_CANRESTART_OFFSET))(this);
		}

		::System::Boolean get_CanExit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_GET_CANEXIT_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_DisplayIcon()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_GET_DISPLAYICON_OFFSET))(this);
		}

		::System::Void set_DisplayIcon(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_SET_DISPLAYICON_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonResultMode>* get_Mode()
		{
			return ((::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonResultMode>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_GET_MODE_OFFSET))(this);
		}

		::System::Void set_Mode(::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonResultMode>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::DiceyDungeon::DiceyDungeonResultMode>*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_SET_MODE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* get_ChallengeRemainingHPRatio()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_GET_CHALLENGEREMAININGHPRATIO_OFFSET))(this);
		}

		::System::Void set_ChallengeRemainingHPRatio(::R3::Observable_1<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Single>*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_SET_CHALLENGEREMAININGHPRATIO_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int32>* get_ChallengeStarCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_GET_CHALLENGESTARCOUNT_OFFSET))(this);
		}

		::System::Void set_ChallengeStarCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_SET_CHALLENGESTARCOUNT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int32>* get_StoryFinishedNodeCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_GET_STORYFINISHEDNODECOUNT_OFFSET))(this);
		}

		::System::Void set_StoryFinishedNodeCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_SET_STORYFINISHEDNODECOUNT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_StoryIsNewRecord()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_GET_STORYISNEWRECORD_OFFSET))(this);
		}

		::System::Void set_StoryIsNewRecord(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_SET_STORYISNEWRECORD_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int32>* get_SkillCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_GET_SKILLCOUNT_OFFSET))(this);
		}

		::System::Void set_SkillCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_SET_SKILLCOUNT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int32>* get_MiracleCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_GET_MIRACLECOUNT_OFFSET))(this);
		}

		::System::Void set_MiracleCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_SET_MIRACLECOUNT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_HasRestMiracles()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_GET_HASRESTMIRACLES_OFFSET))(this);
		}

		::System::Void set_HasRestMiracles(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_SET_HASRESTMIRACLES_OFFSET))(this, a1);
		}

		::System::Void MMAFICGFEMC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_MMAFICGFEMC_OFFSET))(this);
		}

		::System::Void KKGJBLOABCE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_KKGJBLOABCE_OFFSET))(this);
		}

		::System::Void KPEEIACDGJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_KPEEIACDGJJ_OFFSET))(this);
		}

		::System::Void GNPJEGLBBJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_GNPJEGLBBJC_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask HJADBMDIOIH(::System::Boolean a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_HJADBMDIOIH_OFFSET))(this, a1);
		}

		::System::Void KKGJBLOABCE_1(::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_KKGJBLOABCE_1_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::CPJMIBDGOEN*>* GMBNIAGMMML()
		{
			return ((::ObservableCollections::ObservableList_1<::CPJMIBDGOEN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_GMBNIAGMMML_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::IFNNDOEIBOP*>* OGKCOKANHKC()
		{
			return ((::ObservableCollections::ObservableList_1<::IFNNDOEIBOP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_OGKCOKANHKC_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* KEHJOJPDIFL()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_KEHJOJPDIFL_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* KLNIGAGOOOL()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_KLNIGAGOOOL_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* IKOIBBIEEBD()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IKOIBBIEEBD_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* IBAGFKKMCBA()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_IBAGFKKMCBA_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* JIILGGCNGAN()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_JIILGGCNGAN_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGGGNFAJBF_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_ShowRestMiracles_b__72_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + FPGGGNFAJBF__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_SHOWRESTMIRACLES_B__72_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_ShowInventory_b__74_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + FPGGGNFAJBF__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_SHOWINVENTORY_B__74_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_Restart_b__76_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + FPGGGNFAJBF__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_RESTART_B__76_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonResultViewModel_get_Exit_b__78_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + FPGGGNFAJBF__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONRESULTVIEWMODEL_GET_EXIT_B__78_0_OFFSET))(this, a1);
		}

	};
