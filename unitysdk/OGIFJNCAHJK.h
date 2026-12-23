#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooSettlementStatisticKind.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define OGIFJNCAHJK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2E820)
#define OGIFJNCAHJK_EQUALS_OFFSET UNITYSDK_OFFSET(0x2E7B0)
#define OGIFJNCAHJK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2E7A0)
#define OGIFJNCAHJK_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define OGIFJNCAHJK_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x3260)
#define OGIFJNCAHJK_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define OGIFJNCAHJK_IBFKADEBKIH_OFFSET UNITYSDK_OFFSET(0x2E700)
#define OGIFJNCAHJK_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x2E6B0)
#define OGIFJNCAHJK_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCF37840)
#define OGIFJNCAHJK_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCF37800)
#define OGIFJNCAHJK_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x2E780)
#define OGIFJNCAHJK_SET_KIND_OFFSET UNITYSDK_OFFSET(0xB540)
#define OGIFJNCAHJK_SET_ORDER_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define OGIFJNCAHJK_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define OGIFJNCAHJK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2E770)

inline static constexpr unsigned int OGIFJNCAHJK_TypeDefinitionIndex = 87870;

	struct alignas(4) OGIFJNCAHJK
	{
		::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind _Kind_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::Int64 _Value_k__BackingField; // 0x18
		::System::Int32 _Order_k__BackingField; // 0x20
		::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind get_Kind()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind(*)(::PVOID))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_GET_KIND_OFFSET))(this);
		}

		::System::Void set_Kind(::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_SET_KIND_OFFSET))(this, a1);
		}

		::System::Int64 get_Value()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Int64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_SET_VALUE_OFFSET))(this, a1);
		}

		::System::Int32 get_Order()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_GET_ORDER_OFFSET))(this);
		}

		::System::Void set_Order(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_SET_ORDER_OFFSET))(this, a1);
		}

		::System::Boolean LDAMHBBILAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_LDAMHBBILAD_OFFSET))(this);
		}

		/*
		::OGIFJNCAHJK IBFKADEBKIH(::System::Int32 a1)
		{
			return ((::OGIFJNCAHJK(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_IBFKADEBKIH_OFFSET))(this, a1);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::OGIFJNCAHJK a1, ::OGIFJNCAHJK a2)
		{
			return ((::System::Boolean(*)(::OGIFJNCAHJK, ::OGIFJNCAHJK))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::OGIFJNCAHJK a1, ::OGIFJNCAHJK a2)
		{
			return ((::System::Boolean(*)(::OGIFJNCAHJK, ::OGIFJNCAHJK))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::OGIFJNCAHJK a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OGIFJNCAHJK))((::PBYTE)hIl2Cpp + OGIFJNCAHJK_EQUALS_1_OFFSET))(this, a1);
		}
		*/

	};
