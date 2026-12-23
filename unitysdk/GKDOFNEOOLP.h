#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define GKDOFNEOOLP_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define GKDOFNEOOLP_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x100000)
#define GKDOFNEOOLP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x307B490)
#define GKDOFNEOOLP_EQUALS_OFFSET UNITYSDK_OFFSET(0x307B420)
#define GKDOFNEOOLP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x307B410)
#define GKDOFNEOOLP_GET_REQUESTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define GKDOFNEOOLP_GET_REQUESTID_OFFSET UNITYSDK_OFFSET(0x1D40)
#define GKDOFNEOOLP_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x175302B0)
#define GKDOFNEOOLP_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x17530280)
#define GKDOFNEOOLP_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x307B3F0)
#define GKDOFNEOOLP_SET_REQUESTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xB540)
#define GKDOFNEOOLP_SET_REQUESTID_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define GKDOFNEOOLP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x307B3E0)

inline static constexpr unsigned int GKDOFNEOOLP_TypeDefinitionIndex = 82502;

	struct alignas(8) GKDOFNEOOLP
	{
		::System::Int32 _RequesterRuntimeID_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _RequestID_k__BackingField; // 0x18
		::System::Void _ctor(::System::Int32 a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + GKDOFNEOOLP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_RequesterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDOFNEOOLP_GET_REQUESTERRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_RequesterRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKDOFNEOOLP_SET_REQUESTERRUNTIMEID_OFFSET))(this, a1);
		}

		::System::String* get_RequestID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDOFNEOOLP_GET_REQUESTID_OFFSET))(this);
		}

		::System::Void set_RequestID(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GKDOFNEOOLP_SET_REQUESTID_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDOFNEOOLP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + GKDOFNEOOLP_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::GKDOFNEOOLP a1, ::GKDOFNEOOLP a2)
		{
			return ((::System::Boolean(*)(::GKDOFNEOOLP, ::GKDOFNEOOLP))((::PBYTE)hIl2Cpp + GKDOFNEOOLP_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::GKDOFNEOOLP a1, ::GKDOFNEOOLP a2)
		{
			return ((::System::Boolean(*)(::GKDOFNEOOLP, ::GKDOFNEOOLP))((::PBYTE)hIl2Cpp + GKDOFNEOOLP_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDOFNEOOLP_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GKDOFNEOOLP_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::GKDOFNEOOLP a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GKDOFNEOOLP))((::PBYTE)hIl2Cpp + GKDOFNEOOLP_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::System::Int32 a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + GKDOFNEOOLP_DECONSTRUCT_OFFSET))(this, a1, a2);
		}

	};
