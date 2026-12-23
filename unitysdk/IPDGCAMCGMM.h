#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooBattleHintType.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class IPDGCAMCGMM;

#define IPDGCAMCGMM_CTOR_OFFSET UNITYSDK_OFFSET(0xBF25300)
#define IPDGCAMCGMM_ENJPHAMDJIH_OFFSET UNITYSDK_OFFSET(0xBF25050)
#define IPDGCAMCGMM_GET_DISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0xBF25030)
#define IPDGCAMCGMM_GET_HASDISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0xBF25010)
#define IPDGCAMCGMM_GET_HUGEWAVEORDINAL_OFFSET UNITYSDK_OFFSET(0xBF24FD0)
#define IPDGCAMCGMM_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xBF24FF0)
#define IPDGCAMCGMM_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xBF24FB0)
#define IPDGCAMCGMM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xBF24F90)
#define IPDGCAMCGMM_IAJLMFBHGEP_OFFSET UNITYSDK_OFFSET(0xBF251F0)
#define IPDGCAMCGMM_JAEGOIPIPLC_OFFSET UNITYSDK_OFFSET(0xBF25140)
#define IPDGCAMCGMM_LDJFBLHDAJN_OFFSET UNITYSDK_OFFSET(0xBF250F0)
#define IPDGCAMCGMM_LNKFEKGINDK_OFFSET UNITYSDK_OFFSET(0xBF250A0)
#define IPDGCAMCGMM_SET_DISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0xBF25040)
#define IPDGCAMCGMM_SET_HASDISPLAYDURATION_OFFSET UNITYSDK_OFFSET(0xBF25020)
#define IPDGCAMCGMM_SET_HUGEWAVEORDINAL_OFFSET UNITYSDK_OFFSET(0xBF24FE0)
#define IPDGCAMCGMM_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xBF25000)
#define IPDGCAMCGMM_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xBF24FC0)
#define IPDGCAMCGMM_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xBF24FA0)

inline static constexpr unsigned int IPDGCAMCGMM_TypeDefinitionIndex = 87835;

	class IPDGCAMCGMM : public ::System::Object
	{
	public:
		::System::UInt32 _HugeWaveOrdinal_k__BackingField; // 0x10
		::System::Int32 _Priority_k__BackingField; // 0x14
		::System::Boolean _HasDisplayDuration_k__BackingField; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single _DisplayDuration_k__BackingField; // 0x1C
		::RPG::Client::ActivityBangboo::BangbooBattleHintType _Type_k__BackingField; // 0x20
		::System::Byte _padding1[0x4];
		::RPG::Client::TextID _Text_k__BackingField; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_CTOR_OFFSET))(this);
		}

		::RPG::Client::ActivityBangboo::BangbooBattleHintType get_Type()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooBattleHintType(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Type(::RPG::Client::ActivityBangboo::BangbooBattleHintType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooBattleHintType))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_SET_TYPE_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Text()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_GET_TEXT_OFFSET))(this);
		}

		::System::Void set_Text(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_SET_TEXT_OFFSET))(this, a1);
		}

		::System::UInt32 get_HugeWaveOrdinal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_GET_HUGEWAVEORDINAL_OFFSET))(this);
		}

		::System::Void set_HugeWaveOrdinal(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_SET_HUGEWAVEORDINAL_OFFSET))(this, a1);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void set_Priority(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_SET_PRIORITY_OFFSET))(this, a1);
		}

		::System::Boolean get_HasDisplayDuration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_GET_HASDISPLAYDURATION_OFFSET))(this);
		}

		::System::Void set_HasDisplayDuration(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_SET_HASDISPLAYDURATION_OFFSET))(this, a1);
		}

		::System::Single get_DisplayDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_GET_DISPLAYDURATION_OFFSET))(this);
		}

		::System::Void set_DisplayDuration(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_SET_DISPLAYDURATION_OFFSET))(this, a1);
		}

		::System::Boolean ENJPHAMDJIH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_ENJPHAMDJIH_OFFSET))(this);
		}

		::System::Boolean LNKFEKGINDK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_LNKFEKGINDK_OFFSET))(this);
		}

		::System::Boolean LDJFBLHDAJN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_LDJFBLHDAJN_OFFSET))(this);
		}

		::System::Boolean JAEGOIPIPLC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_JAEGOIPIPLC_OFFSET))(this);
		}

		::System::Boolean IAJLMFBHGEP(::IPDGCAMCGMM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::IPDGCAMCGMM*))((::PBYTE)hIl2Cpp + IPDGCAMCGMM_IAJLMFBHGEP_OFFSET))(this, a1);
		}

	};
