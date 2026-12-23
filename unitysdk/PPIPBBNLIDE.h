#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class ABOFEACHGAL;
class CNBNDIABOEF;
class CPJMIBDGOEN;
class IFNNDOEIBOP;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PPIPBBNLIDE_BJHHNKEILPC_OFFSET UNITYSDK_OFFSET(0xD4ED490)
#define PPIPBBNLIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xD4ED3A0)
#define PPIPBBNLIDE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4ED690)
#define PPIPBBNLIDE_GET_CURRHP_OFFSET UNITYSDK_OFFSET(0xD4ED320)
#define PPIPBBNLIDE_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xD4ED300)
#define PPIPBBNLIDE_GET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0xD4ED380)
#define PPIPBBNLIDE_GET_MIRACLES_OFFSET UNITYSDK_OFFSET(0xD4ED360)
#define PPIPBBNLIDE_GET_SKILLS_OFFSET UNITYSDK_OFFSET(0xD4ED340)
#define PPIPBBNLIDE_JJFMOOEOAME_OFFSET UNITYSDK_OFFSET(0xD4ED590)
#define PPIPBBNLIDE_NPAAOEPEOGH_OFFSET UNITYSDK_OFFSET(0xD4ED430)
#define PPIPBBNLIDE_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0xD4ED3C0)
#define PPIPBBNLIDE_SET_CURRHP_OFFSET UNITYSDK_OFFSET(0xD4ED330)
#define PPIPBBNLIDE_SET_MAXHP_OFFSET UNITYSDK_OFFSET(0xD4ED310)
#define PPIPBBNLIDE_SET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0xD4ED390)
#define PPIPBBNLIDE_SET_MIRACLES_OFFSET UNITYSDK_OFFSET(0xD4ED370)
#define PPIPBBNLIDE_SET_SKILLS_OFFSET UNITYSDK_OFFSET(0xD4ED350)
#define PPIPBBNLIDE__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONSTATUSBRIEFVIEWMODEL_GET_CLOSE_B__34_0_OFFSET UNITYSDK_OFFSET(0xD4ED9F0)
#define PPIPBBNLIDE__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONSTATUSBRIEFVIEWMODEL_GET_DETAIL_B__36_0_OFFSET UNITYSDK_OFFSET(0xD4EDA60)

inline static constexpr unsigned int PPIPBBNLIDE_TypeDefinitionIndex = 86666;

	class PPIPBBNLIDE : public ::System::Object
	{
	public:
		::CNBNDIABOEF* AOFBMIHACJH; // 0x10
		::R3::Observable_1<::System::Int32>* _CurrHp_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* BFHGCHEFPDO; // 0x20
		::CNBNDIABOEF* GCCMODGOGNG; // 0x28
		::CNBNDIABOEF* OMEFGCEKECM; // 0x30
		::R3::Observable_1<::System::Int32>* _MaxHp_k__BackingField; // 0x38
		::R3::Observable_1<::System::Int32>* _MiracleCount_k__BackingField; // 0x40
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* KMJAIJHKDFD; // 0x48
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x50
		::ObservableCollections::ObservableList_1<::IFNNDOEIBOP*>* _Miracles_k__BackingField; // 0x58
		::CNBNDIABOEF* GDFKILNCNBC; // 0x60
		::ObservableCollections::ObservableList_1<::CPJMIBDGOEN*>* _Skills_k__BackingField; // 0x68
		::System::Boolean GFAMGLFOMGI; // 0x70
		::System::Boolean LJPEFMFAPJB; // 0x71
		::System::Void _ctor(::ABOFEACHGAL* a1, ::CNBNDIABOEF* a2, ::CNBNDIABOEF* a3, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a4, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a5)
		{
			return ((::System::Void(*)(::PVOID, ::ABOFEACHGAL*, ::CNBNDIABOEF*, ::CNBNDIABOEF*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::R3::Observable_1<::System::Int32>* get_MaxHp()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_GET_MAXHP_OFFSET))(this);
		}

		::System::Void set_MaxHp(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_SET_MAXHP_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int32>* get_CurrHp()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_GET_CURRHP_OFFSET))(this);
		}

		::System::Void set_CurrHp(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_SET_CURRHP_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::CPJMIBDGOEN*>* get_Skills()
		{
			return ((::ObservableCollections::ObservableList_1<::CPJMIBDGOEN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_GET_SKILLS_OFFSET))(this);
		}

		::System::Void set_Skills(::ObservableCollections::ObservableList_1<::CPJMIBDGOEN*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::CPJMIBDGOEN*>*))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_SET_SKILLS_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::IFNNDOEIBOP*>* get_Miracles()
		{
			return ((::ObservableCollections::ObservableList_1<::IFNNDOEIBOP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_GET_MIRACLES_OFFSET))(this);
		}

		::System::Void set_Miracles(::ObservableCollections::ObservableList_1<::IFNNDOEIBOP*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::IFNNDOEIBOP*>*))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_SET_MIRACLES_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Int32>* get_MiracleCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_GET_MIRACLECOUNT_OFFSET))(this);
		}

		::System::Void set_MiracleCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_SET_MIRACLECOUNT_OFFSET))(this, a1);
		}

		::System::Void OLMHNPNMACN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_OLMHNPNMACN_OFFSET))(this);
		}

		::System::Void NPAAOEPEOGH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_NPAAOEPEOGH_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* BJHHNKEILPC()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_BJHHNKEILPC_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* JJFMOOEOAME()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_JJFMOOEOAME_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIPBBNLIDE_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonStatusBriefViewModel_get_Close_b__34_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + PPIPBBNLIDE__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONSTATUSBRIEFVIEWMODEL_GET_CLOSE_B__34_0_OFFSET))(this, a1);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonStatusBriefViewModel_get_Detail_b__36_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + PPIPBBNLIDE__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONSTATUSBRIEFVIEWMODEL_GET_DETAIL_B__36_0_OFFSET))(this, a1);
		}

	};
