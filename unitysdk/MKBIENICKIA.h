#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class ABOFEACHGAL;
class CNBNDIABOEF;
class IBPFDGKDANL;
namespace ObservableCollections { template <typename T> class IObservableCollection_1; }
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class String; }

#define MKBIENICKIA_CTOR_OFFSET UNITYSDK_OFFSET(0xC9D4460)
#define MKBIENICKIA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9D4650)
#define MKBIENICKIA_FAPHPOLIOGN_OFFSET UNITYSDK_OFFSET(0xC9D4540)
#define MKBIENICKIA_GET_GENREICON_OFFSET UNITYSDK_OFFSET(0xC9D4450)
#define MKBIENICKIA_GET_GENRENAME_OFFSET UNITYSDK_OFFSET(0xC9D4440)
#define MKBIENICKIA_JCEGLPACDMJ_OFFSET UNITYSDK_OFFSET(0xC9D4550)
#define MKBIENICKIA_MACNHFOBDAE_OFFSET UNITYSDK_OFFSET(0xC9D4400)
#define MKBIENICKIA_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0xC9D44E0)
#define MKBIENICKIA__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONGENREATLASVIEWMODEL_GET_CLOSE_B__19_0_OFFSET UNITYSDK_OFFSET(0xC9D47B0)

inline static constexpr unsigned int MKBIENICKIA_TypeDefinitionIndex = 86497;

	class MKBIENICKIA : public ::System::Object
	{
	public:
		::R3::Observable_1<::RPG::Client::TextID>* _GenreName_k__BackingField; // 0x10
		::R3::Observable_1<::System::String*>* _GenreIcon_k__BackingField; // 0x18
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x20
		::R3::ReactiveProperty_1<::System::Int32>* LAKBMOEGNGD; // 0x28
		::ObservableCollections::ObservableList_1<::IBPFDGKDANL*>* HEFOLKEGHEM; // 0x30
		::CNBNDIABOEF* GDFKILNCNBC; // 0x38
		::System::Boolean GFAMGLFOMGI; // 0x40
		::System::Void _ctor(::ABOFEACHGAL* a1, ::ObservableCollections::ObservableList_1<::IBPFDGKDANL*>* a2, ::R3::Observable_1<::RPG::Client::TextID>* a3, ::R3::Observable_1<::System::String*>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*, ::ObservableCollections::ObservableList_1<::IBPFDGKDANL*>*, ::R3::Observable_1<::RPG::Client::TextID>*, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + MKBIENICKIA_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::ObservableCollections::IObservableCollection_1<::IBPFDGKDANL*>* MACNHFOBDAE()
		{
			return ((::ObservableCollections::IObservableCollection_1<::IBPFDGKDANL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBIENICKIA_MACNHFOBDAE_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_GenreName()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBIENICKIA_GET_GENRENAME_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_GenreIcon()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBIENICKIA_GET_GENREICON_OFFSET))(this);
		}

		::System::Void OLMHNPNMACN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBIENICKIA_OLMHNPNMACN_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Int32>* FAPHPOLIOGN()
		{
			return ((::R3::ReactiveProperty_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBIENICKIA_FAPHPOLIOGN_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* JCEGLPACDMJ()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBIENICKIA_JCEGLPACDMJ_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBIENICKIA_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonGenreAtlasViewModel_get_Close_b__19_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + MKBIENICKIA__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONGENREATLASVIEWMODEL_GET_CLOSE_B__19_0_OFFSET))(this, a1);
		}

	};
