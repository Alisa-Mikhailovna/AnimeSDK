#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonCustomLoadoutTabType.h"
#include "unitysdk/System/Object.h"
class ABOFEACHGAL;
class CDGIAPGFDGI;
class CNBNDIABOEF;
class EBADNKNPDIC;
namespace ObservableCollections { template <typename T> class IObservableCollection_1; }
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IPEMBHMFCMF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF263F0)
#define IPEMBHMFCMF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF26D30)
#define IPEMBHMFCMF_GET_MIRACLESLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xBF263B0)
#define IPEMBHMFCMF_GET_MIRACLESLOTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xBF263D0)
#define IPEMBHMFCMF_GET_SKILLSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xBF26370)
#define IPEMBHMFCMF_GET_SKILLSLOTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xBF26390)
#define IPEMBHMFCMF_IIBBFABENOE_OFFSET UNITYSDK_OFFSET(0xBF26960)
#define IPEMBHMFCMF_KGNLOGDCNOG_OFFSET UNITYSDK_OFFSET(0xBF26570)
#define IPEMBHMFCMF_LGKPIIFMDIO_OFFSET UNITYSDK_OFFSET(0xBF26B10)
#define IPEMBHMFCMF_LNEBMIACCLN_OFFSET UNITYSDK_OFFSET(0xBF26B20)
#define IPEMBHMFCMF_MIAGKBLLGLL_OFFSET UNITYSDK_OFFSET(0xBF26B30)
#define IPEMBHMFCMF_MIDEKMOCNBK_OFFSET UNITYSDK_OFFSET(0xBF264B0)
#define IPEMBHMFCMF_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0xBF26410)
#define IPEMBHMFCMF_PEMAGPDCJNC_OFFSET UNITYSDK_OFFSET(0xBF26C30)
#define IPEMBHMFCMF_SET_MIRACLESLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xBF263C0)
#define IPEMBHMFCMF_SET_MIRACLESLOTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xBF263E0)
#define IPEMBHMFCMF_SET_SKILLSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xBF26380)
#define IPEMBHMFCMF_SET_SKILLSLOTTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xBF263A0)
#define IPEMBHMFCMF__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCUSTOMLOADOUTVIEWMODEL_GET_CLOSE_B__34_0_OFFSET UNITYSDK_OFFSET(0xBF26EF0)
#define IPEMBHMFCMF__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCUSTOMLOADOUTVIEWMODEL_GET_CONFIRM_B__36_0_OFFSET UNITYSDK_OFFSET(0xBF26F00)

inline static constexpr unsigned int IPEMBHMFCMF_TypeDefinitionIndex = 86552;

	class IPEMBHMFCMF : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Int32>* _MiracleSlotCount_k__BackingField; // 0x10
		::CNBNDIABOEF* GDFKILNCNBC; // 0x18
		::EBADNKNPDIC* MMFNPPMBMAA; // 0x20
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x28
		::R3::Observable_1<::System::Int32>* _SkillSlotCount_k__BackingField; // 0x30
		::CNBNDIABOEF* FGHLGECDPMB; // 0x38
		::R3::Observable_1<::System::Int32>* _SkillSlotTotalCount_k__BackingField; // 0x40
		::ObservableCollections::ObservableList_1<::CDGIAPGFDGI*>* HEFOLKEGHEM; // 0x48
		::R3::ReactiveProperty_1<::System::Int32>* LAKBMOEGNGD; // 0x50
		::R3::Observable_1<::System::Int32>* _MiracleSlotTotalCount_k__BackingField; // 0x58
		::System::Boolean GFAMGLFOMGI; // 0x60
		::System::Void _ctor(::ABOFEACHGAL* a1, ::EBADNKNPDIC* a2, ::ObservableCollections::ObservableList_1<::CDGIAPGFDGI*>* a3, ::R3::ReactiveProperty_1<::System::Int32>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*, ::EBADNKNPDIC*, ::ObservableCollections::ObservableList_1<::CDGIAPGFDGI*>*, ::R3::ReactiveProperty_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::R3::Observable_1<::System::Int32>* get_SkillSlotCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_GET_SKILLSLOTCOUNT_OFFSET))(this);
		}

		::System::Void set_SkillSlotCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_SET_SKILLSLOTCOUNT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int32>* get_SkillSlotTotalCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_GET_SKILLSLOTTOTALCOUNT_OFFSET))(this);
		}

		::System::Void set_SkillSlotTotalCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_SET_SKILLSLOTTOTALCOUNT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int32>* get_MiracleSlotCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_GET_MIRACLESLOTCOUNT_OFFSET))(this);
		}

		::System::Void set_MiracleSlotCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_SET_MIRACLESLOTCOUNT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int32>* get_MiracleSlotTotalCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_GET_MIRACLESLOTTOTALCOUNT_OFFSET))(this);
		}

		::System::Void set_MiracleSlotTotalCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_SET_MIRACLESLOTTOTALCOUNT_OFFSET))(this, a1);
		}

		::System::Void OLMHNPNMACN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_OLMHNPNMACN_OFFSET))(this);
		}

		::System::Void MIDEKMOCNBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_MIDEKMOCNBK_OFFSET))(this);
		}

		static ::System::Int32 KGNLOGDCNOG(::System::Collections::Generic::IReadOnlyList_1<::CDGIAPGFDGI*>* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType a2)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::IReadOnlyList_1<::CDGIAPGFDGI*>*, ::RPG::Client::DiceyDungeon::DiceyDungeonCustomLoadoutTabType))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_KGNLOGDCNOG_OFFSET))(a1, a2);
		}

		::System::Void IIBBFABENOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_IIBBFABENOE_OFFSET))(this);
		}

		::ObservableCollections::IObservableCollection_1<::CDGIAPGFDGI*>* LGKPIIFMDIO()
		{
			return ((::ObservableCollections::IObservableCollection_1<::CDGIAPGFDGI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_LGKPIIFMDIO_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Int32>* LNEBMIACCLN()
		{
			return ((::R3::ReactiveProperty_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_LNEBMIACCLN_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* MIAGKBLLGLL()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_MIAGKBLLGLL_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* PEMAGPDCJNC()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_PEMAGPDCJNC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPEMBHMFCMF_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonCustomLoadoutViewModel_get_Close_b__34_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IPEMBHMFCMF__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCUSTOMLOADOUTVIEWMODEL_GET_CLOSE_B__34_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonCustomLoadoutViewModel_get_Confirm_b__36_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IPEMBHMFCMF__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCUSTOMLOADOUTVIEWMODEL_GET_CONFIRM_B__36_0_OFFSET))(this, a1);
		}

	};
