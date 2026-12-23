#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGIFJNCAHJK.h"
#include "unitysdk/PONMNLAJMFA.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooSettlementKind.h"
#include "unitysdk/System/Object.h"
class DGFIMNCPCDK;
namespace RPG::Client { class ItemData; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BOOAEPIPJHK_BHGGKIJMGHE_OFFSET UNITYSDK_OFFSET(0xD14D690)
#define BOOAEPIPJHK_CTOR_OFFSET UNITYSDK_OFFSET(0xD14D840)
#define BOOAEPIPJHK_DBHGCCNPHNG_OFFSET UNITYSDK_OFFSET(0xD14D750)
#define BOOAEPIPJHK_DDGFLOICNIA_OFFSET UNITYSDK_OFFSET(0xD14D5B0)
#define BOOAEPIPJHK_FMLAABGBDGP_OFFSET UNITYSDK_OFFSET(0xD14D7A0)
#define BOOAEPIPJHK_FNNEGPIOOFP_OFFSET UNITYSDK_OFFSET(0xD14D9A0)
#define BOOAEPIPJHK_GET_ENDLESSSCORE_OFFSET UNITYSDK_OFFSET(0xD14D550)
#define BOOAEPIPJHK_GET_KIND_OFFSET UNITYSDK_OFFSET(0xD14D530)
#define BOOAEPIPJHK_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xD14D520)
#define BOOAEPIPJHK_IKPIFPPPPIH_OFFSET UNITYSDK_OFFSET(0xD14D570)
#define BOOAEPIPJHK_IPDMBGFFCEL_OFFSET UNITYSDK_OFFSET(0xD14E4E0)
#define BOOAEPIPJHK_KPPOFJBLKAC_OFFSET UNITYSDK_OFFSET(0xD14EAD0)
#define BOOAEPIPJHK_NFKNOOFJGJJ_OFFSET UNITYSDK_OFFSET(0xD14D6F0)
#define BOOAEPIPJHK_NLJIJGKAMHK_OFFSET UNITYSDK_OFFSET(0xD14D630)
#define BOOAEPIPJHK_NLJMOCMEOJK_OFFSET UNITYSDK_OFFSET(0xD14D5F0)
#define BOOAEPIPJHK_OMHPKCEKELE_OFFSET UNITYSDK_OFFSET(0xD14D7F0)
#define BOOAEPIPJHK_PFCDPGJDOLO_OFFSET UNITYSDK_OFFSET(0xD14DF70)
#define BOOAEPIPJHK_SET_ENDLESSSCORE_OFFSET UNITYSDK_OFFSET(0xD14D560)
#define BOOAEPIPJHK_SET_KIND_OFFSET UNITYSDK_OFFSET(0xD14D540)

inline static constexpr unsigned int BOOAEPIPJHK_TypeDefinitionIndex = 87868;

	class BOOAEPIPJHK : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::RPG::Client::ItemData*>* MHNOIPKKBCO; // 0x10
		::System::Collections::Generic::List_1<::PONMNLAJMFA>* BDHCGFAFFCO; // 0x18
		::DGFIMNCPCDK* _EndlessScore_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::OGIFJNCAHJK>* LJKBNIGOENI; // 0x28
		::System::UInt32 _LevelID_k__BackingField; // 0x30
		::RPG::Client::ActivityBangboo::BangbooSettlementKind _Kind_k__BackingField; // 0x34
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_GET_LEVELID_OFFSET))(this);
		}

		::RPG::Client::ActivityBangboo::BangbooSettlementKind get_Kind()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooSettlementKind(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_GET_KIND_OFFSET))(this);
		}

		::System::Void set_Kind(::RPG::Client::ActivityBangboo::BangbooSettlementKind a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooSettlementKind))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_SET_KIND_OFFSET))(this, a1);
		}

		::DGFIMNCPCDK* get_EndlessScore()
		{
			return ((::DGFIMNCPCDK*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_GET_ENDLESSSCORE_OFFSET))(this);
		}

		::System::Void set_EndlessScore(::DGFIMNCPCDK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DGFIMNCPCDK*))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_SET_ENDLESSSCORE_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OGIFJNCAHJK>* IKPIFPPPPIH()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OGIFJNCAHJK>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_IKPIFPPPPIH_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::ItemData*>* DDGFLOICNIA()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::ItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_DDGFLOICNIA_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::PONMNLAJMFA>* NLJMOCMEOJK()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::PONMNLAJMFA>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_NLJMOCMEOJK_OFFSET))(this);
		}

		::System::Boolean NLJIJGKAMHK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_NLJIJGKAMHK_OFFSET))(this);
		}

		::System::Boolean BHGGKIJMGHE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_BHGGKIJMGHE_OFFSET))(this);
		}

		::System::Boolean NFKNOOFJGJJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_NFKNOOFJGJJ_OFFSET))(this);
		}

		::System::Boolean DBHGCCNPHNG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_DBHGCCNPHNG_OFFSET))(this);
		}

		::System::Boolean FMLAABGBDGP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_FMLAABGBDGP_OFFSET))(this);
		}

		::System::Boolean OMHPKCEKELE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_OMHPKCEKELE_OFFSET))(this);
		}

		::System::Void FNNEGPIOOFP(::System::Collections::Generic::IEnumerable_1<::OGIFJNCAHJK>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::OGIFJNCAHJK>*))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_FNNEGPIOOFP_OFFSET))(this, a1);
		}

		::System::Void PFCDPGJDOLO(::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::ItemData*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::ItemData*>*))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_PFCDPGJDOLO_OFFSET))(this, a1);
		}

		::System::Void IPDMBGFFCEL(::System::Collections::Generic::IEnumerable_1<::PONMNLAJMFA>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::PONMNLAJMFA>*))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_IPDMBGFFCEL_OFFSET))(this, a1);
		}

		::System::Void KPPOFJBLKAC(::DGFIMNCPCDK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DGFIMNCPCDK*))((::PBYTE)hIl2Cpp + BOOAEPIPJHK_KPPOFJBLKAC_OFFSET))(this, a1);
		}

	};
