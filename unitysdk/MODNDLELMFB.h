#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class String; }

#define MODNDLELMFB_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EF0BC0)
#define MODNDLELMFB_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define MODNDLELMFB_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x20E27990)
#define MODNDLELMFB_EMPAMNAKAMB_OFFSET UNITYSDK_OFFSET(0x20DF0F50)
#define MODNDLELMFB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3EF0CA0)
#define MODNDLELMFB_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF0C30)
#define MODNDLELMFB_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x20DF0630)
#define MODNDLELMFB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF0CB0)
#define MODNDLELMFB_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xEC20)
#define MODNDLELMFB_KCAOGOABEFN_OFFSET UNITYSDK_OFFSET(0x20E27A30)
#define MODNDLELMFB_KOHLLMMHBJA_OFFSET UNITYSDK_OFFSET(0x20E27A80)
#define MODNDLELMFB_PPOCGDIELHP_OFFSET UNITYSDK_OFFSET(0x20E279E0)
#define MODNDLELMFB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF0D10)

inline static constexpr unsigned int MODNDLELMFB_TypeDefinitionIndex = 46149;

	struct alignas(4) MODNDLELMFB
	{
		::System::Int32 _Order_k__BackingField; // 0x10
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MODNDLELMFB_CTOR_OFFSET))(this, a1);
		}

		::System::Int32 get_Order()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODNDLELMFB_GET_ORDER_OFFSET))(this);
		}

		/*
		::System::Int32 CompareTo(::MODNDLELMFB a1)
		{
			return ((::System::Int32(*)(::PVOID, ::MODNDLELMFB))((::PBYTE)hIl2Cpp + MODNDLELMFB_COMPARETO_OFFSET))(this, a1);
		}
		*/

		/*
		::System::Boolean Equals(::MODNDLELMFB a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MODNDLELMFB))((::PBYTE)hIl2Cpp + MODNDLELMFB_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MODNDLELMFB_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MODNDLELMFB_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean FEIIDFFOICL(::MODNDLELMFB a1, ::MODNDLELMFB a2)
		{
			return ((::System::Boolean(*)(::MODNDLELMFB, ::MODNDLELMFB))((::PBYTE)hIl2Cpp + MODNDLELMFB_FEIIDFFOICL_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean DLDBLNNPHKE(::MODNDLELMFB a1, ::MODNDLELMFB a2)
		{
			return ((::System::Boolean(*)(::MODNDLELMFB, ::MODNDLELMFB))((::PBYTE)hIl2Cpp + MODNDLELMFB_DLDBLNNPHKE_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean PPOCGDIELHP(::MODNDLELMFB a1, ::MODNDLELMFB a2)
		{
			return ((::System::Boolean(*)(::MODNDLELMFB, ::MODNDLELMFB))((::PBYTE)hIl2Cpp + MODNDLELMFB_PPOCGDIELHP_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean EMPAMNAKAMB(::MODNDLELMFB a1, ::MODNDLELMFB a2)
		{
			return ((::System::Boolean(*)(::MODNDLELMFB, ::MODNDLELMFB))((::PBYTE)hIl2Cpp + MODNDLELMFB_EMPAMNAKAMB_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean KCAOGOABEFN(::MODNDLELMFB a1, ::MODNDLELMFB a2)
		{
			return ((::System::Boolean(*)(::MODNDLELMFB, ::MODNDLELMFB))((::PBYTE)hIl2Cpp + MODNDLELMFB_KCAOGOABEFN_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean KOHLLMMHBJA(::MODNDLELMFB a1, ::MODNDLELMFB a2)
		{
			return ((::System::Boolean(*)(::MODNDLELMFB, ::MODNDLELMFB))((::PBYTE)hIl2Cpp + MODNDLELMFB_KOHLLMMHBJA_OFFSET))(a1, a2);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MODNDLELMFB_TOSTRING_OFFSET))(this);
		}

	};
