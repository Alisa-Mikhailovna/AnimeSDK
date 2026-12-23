#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define HLOHDPOEMDK_KEHKBMPOFDL_CTOR_OFFSET UNITYSDK_OFFSET(0x173B0)
#define HLOHDPOEMDK_KEHKBMPOFDL_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x307EDB0)
#define HLOHDPOEMDK_KEHKBMPOFDL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x307EDA0)
#define HLOHDPOEMDK_KEHKBMPOFDL_EQUALS_OFFSET UNITYSDK_OFFSET(0x307ED40)
#define HLOHDPOEMDK_KEHKBMPOFDL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x307ED30)
#define HLOHDPOEMDK_KEHKBMPOFDL_GET_ISSTACKABLE_OFFSET UNITYSDK_OFFSET(0x173A0)
#define HLOHDPOEMDK_KEHKBMPOFDL_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define HLOHDPOEMDK_KEHKBMPOFDL_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1784DFF0)
#define HLOHDPOEMDK_KEHKBMPOFDL_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1784DFD0)
#define HLOHDPOEMDK_KEHKBMPOFDL_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x307ED10)
#define HLOHDPOEMDK_KEHKBMPOFDL_SET_ISSTACKABLE_OFFSET UNITYSDK_OFFSET(0x1C4F0)
#define HLOHDPOEMDK_KEHKBMPOFDL_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xB540)
#define HLOHDPOEMDK_KEHKBMPOFDL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x307ED00)

inline static constexpr unsigned int HLOHDPOEMDK_KEHKBMPOFDL_TypeDefinitionIndex = 85809;

	struct alignas(4) HLOHDPOEMDK_KEHKBMPOFDL
	{
		::System::UInt32 _Value_k__BackingField; // 0x10
		::System::Boolean _IsStackable_k__BackingField; // 0x14
		::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_KEHKBMPOFDL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_Value()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_KEHKBMPOFDL_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_KEHKBMPOFDL_SET_VALUE_OFFSET))(this, a1);
		}

		::System::Boolean get_IsStackable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_KEHKBMPOFDL_GET_ISSTACKABLE_OFFSET))(this);
		}

		::System::Void set_IsStackable(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_KEHKBMPOFDL_SET_ISSTACKABLE_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_KEHKBMPOFDL_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_KEHKBMPOFDL_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::HLOHDPOEMDK_KEHKBMPOFDL a1, ::HLOHDPOEMDK_KEHKBMPOFDL a2)
		{
			return ((::System::Boolean(*)(::HLOHDPOEMDK_KEHKBMPOFDL, ::HLOHDPOEMDK_KEHKBMPOFDL))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_KEHKBMPOFDL_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::HLOHDPOEMDK_KEHKBMPOFDL a1, ::HLOHDPOEMDK_KEHKBMPOFDL a2)
		{
			return ((::System::Boolean(*)(::HLOHDPOEMDK_KEHKBMPOFDL, ::HLOHDPOEMDK_KEHKBMPOFDL))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_KEHKBMPOFDL_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_KEHKBMPOFDL_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_KEHKBMPOFDL_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::HLOHDPOEMDK_KEHKBMPOFDL a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::HLOHDPOEMDK_KEHKBMPOFDL))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_KEHKBMPOFDL_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + HLOHDPOEMDK_KEHKBMPOFDL_DECONSTRUCT_OFFSET))(this, a1, a2);
		}

	};
