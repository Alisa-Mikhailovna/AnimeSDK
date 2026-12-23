#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class ABOFEACHGAL;
class CNBNDIABOEF;
class HENDKDBAGLJ;
namespace ObservableCollections { template <typename T> class IObservableCollection_1; }
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define IEHAKILAKOO_CTOR_OFFSET UNITYSDK_OFFSET(0x179ED820)
#define IEHAKILAKOO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179ED9A0)
#define IEHAKILAKOO_FDMHPFBCIDK_OFFSET UNITYSDK_OFFSET(0x179ED8A0)
#define IEHAKILAKOO_HCGDDCBINEE_OFFSET UNITYSDK_OFFSET(0x179ED890)
#define IEHAKILAKOO_MACNHFOBDAE_OFFSET UNITYSDK_OFFSET(0x179ED7E0)
#define IEHAKILAKOO_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0x179ED830)
#define IEHAKILAKOO__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONINVENTORYVIEWMODEL_GET_CLOSE_B__13_0_OFFSET UNITYSDK_OFFSET(0x179EDB00)

inline static constexpr unsigned int IEHAKILAKOO_TypeDefinitionIndex = 86572;

	class IEHAKILAKOO : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Int32>* LAKBMOEGNGD; // 0x10
		::ObservableCollections::ObservableList_1<::HENDKDBAGLJ*>* HEFOLKEGHEM; // 0x18
		::CNBNDIABOEF* GDFKILNCNBC; // 0x20
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor(::ABOFEACHGAL* a1, ::ObservableCollections::ObservableList_1<::HENDKDBAGLJ*>* a2, ::R3::ReactiveProperty_1<::System::Int32>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*, ::ObservableCollections::ObservableList_1<::HENDKDBAGLJ*>*, ::R3::ReactiveProperty_1<::System::Int32>*))((::PBYTE)hIl2Cpp + IEHAKILAKOO_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::ObservableCollections::IObservableCollection_1<::HENDKDBAGLJ*>* MACNHFOBDAE()
		{
			return ((::ObservableCollections::IObservableCollection_1<::HENDKDBAGLJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHAKILAKOO_MACNHFOBDAE_OFFSET))(this);
		}

		::System::Void OLMHNPNMACN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHAKILAKOO_OLMHNPNMACN_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Int32>* HCGDDCBINEE()
		{
			return ((::R3::ReactiveProperty_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHAKILAKOO_HCGDDCBINEE_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* FDMHPFBCIDK()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHAKILAKOO_FDMHPFBCIDK_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHAKILAKOO_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonInventoryViewModel_get_Close_b__13_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IEHAKILAKOO__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONINVENTORYVIEWMODEL_GET_CLOSE_B__13_0_OFFSET))(this, a1);
		}

	};
