#pragma once
#include "unitysdk/unitysdk.h"
class OEIKFPLBOMH;
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define DAKCNNBAHEP_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define DAKCNNBAHEP_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x21FC0)
#define DAKCNNBAHEP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3EEFA30)
#define DAKCNNBAHEP_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EEF9C0)
#define DAKCNNBAHEP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEF9B0)
#define DAKCNNBAHEP_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20DF6E20)
#define DAKCNNBAHEP_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20DF6DF0)
#define DAKCNNBAHEP_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3EEF820)
#define DAKCNNBAHEP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEF810)

inline static constexpr unsigned int DAKCNNBAHEP_TypeDefinitionIndex = 46056;

	struct alignas(8) DAKCNNBAHEP
	{
		::OEIKFPLBOMH* EJCMGGCECEI; // 0x10
		::System::String* ELEPDOMDAGA; // 0x18
		::System::Void _ctor(::OEIKFPLBOMH* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::OEIKFPLBOMH*, ::System::String*))((::PBYTE)hIl2Cpp + DAKCNNBAHEP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAKCNNBAHEP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + DAKCNNBAHEP_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::DAKCNNBAHEP a1, ::DAKCNNBAHEP a2)
		{
			return ((::System::Boolean(*)(::DAKCNNBAHEP, ::DAKCNNBAHEP))((::PBYTE)hIl2Cpp + DAKCNNBAHEP_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::DAKCNNBAHEP a1, ::DAKCNNBAHEP a2)
		{
			return ((::System::Boolean(*)(::DAKCNNBAHEP, ::DAKCNNBAHEP))((::PBYTE)hIl2Cpp + DAKCNNBAHEP_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAKCNNBAHEP_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DAKCNNBAHEP_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::DAKCNNBAHEP a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::DAKCNNBAHEP))((::PBYTE)hIl2Cpp + DAKCNNBAHEP_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::OEIKFPLBOMH* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::OEIKFPLBOMH*, ::System::String*))((::PBYTE)hIl2Cpp + DAKCNNBAHEP_DECONSTRUCT_OFFSET))(this, a1, a2);
		}

	};
