#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class ABOFEACHGAL;
class BACEAJDEPCN;
class CNBNDIABOEF;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observer_1; }

#define IIBEOKPKPAC_CTOR_OFFSET UNITYSDK_OFFSET(0xBDAA810)
#define IIBEOKPKPAC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDAA990)
#define IIBEOKPKPAC_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0xBDAA7F0)
#define IIBEOKPKPAC_OAOADJCAKOH_OFFSET UNITYSDK_OFFSET(0xBDAA890)
#define IIBEOKPKPAC_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0xBDAA820)
#define IIBEOKPKPAC_SET_ENTRIES_OFFSET UNITYSDK_OFFSET(0xBDAA800)
#define IIBEOKPKPAC__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONGLOSSARYDETAILVIEWMODEL_GET_CLOSE_B__12_0_OFFSET UNITYSDK_OFFSET(0xBDAAAE0)

inline static constexpr unsigned int IIBEOKPKPAC_TypeDefinitionIndex = 86567;

	class IIBEOKPKPAC : public ::System::Object
	{
	public:
		::ObservableCollections::ObservableList_1<::BACEAJDEPCN*>* _Entries_k__BackingField; // 0x10
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x18
		::CNBNDIABOEF* GDFKILNCNBC; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Boolean LJPEFMFAPJB; // 0x29
		::System::Void _ctor(::ABOFEACHGAL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*))((::PBYTE)hIl2Cpp + IIBEOKPKPAC_CTOR_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::BACEAJDEPCN*>* get_Entries()
		{
			return ((::ObservableCollections::ObservableList_1<::BACEAJDEPCN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBEOKPKPAC_GET_ENTRIES_OFFSET))(this);
		}

		::System::Void set_Entries(::ObservableCollections::ObservableList_1<::BACEAJDEPCN*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::BACEAJDEPCN*>*))((::PBYTE)hIl2Cpp + IIBEOKPKPAC_SET_ENTRIES_OFFSET))(this, a1);
		}

		::System::Void OLMHNPNMACN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBEOKPKPAC_OLMHNPNMACN_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* OAOADJCAKOH()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBEOKPKPAC_OAOADJCAKOH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBEOKPKPAC_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonGlossaryDetailViewModel_get_Close_b__12_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + IIBEOKPKPAC__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONGLOSSARYDETAILVIEWMODEL_GET_CLOSE_B__12_0_OFFSET))(this, a1);
		}

	};
