#pragma once
#include "unitysdk/unitysdk.h"
class DEIPGFGBEMG;
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define BKNJBEDLFAC_CTOR_OFFSET UNITYSDK_OFFSET(0x27530)
#define BKNJBEDLFAC_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x276C0)
#define BKNJBEDLFAC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x27690)
#define BKNJBEDLFAC_EQUALS_OFFSET UNITYSDK_OFFSET(0x27620)
#define BKNJBEDLFAC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x27610)
#define BKNJBEDLFAC_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCACB120)
#define BKNJBEDLFAC_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCACB0E0)
#define BKNJBEDLFAC_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x275F0)
#define BKNJBEDLFAC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x275E0)

inline static constexpr unsigned int BKNJBEDLFAC_TypeDefinitionIndex = 51705;

	struct alignas(8) BKNJBEDLFAC
	{
		::DEIPGFGBEMG* DPGGHOHAEMJ; // 0x10
		::System::Boolean DKMLNKGGCOO; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single CEBDDNPHJFB; // 0x1C
		::System::Boolean HBLGIBHMEDL; // 0x20
		::System::Byte _padding1[0x7];
		::System::String* KDHPKOFLNFM; // 0x28
		::System::Void _ctor(::DEIPGFGBEMG* a1, ::System::Boolean a2, ::System::Single a3, ::System::Boolean a4, ::System::String* a5)
		{
			return ((::System::Void(*)(::PVOID, ::DEIPGFGBEMG*, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + BKNJBEDLFAC_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKNJBEDLFAC_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + BKNJBEDLFAC_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::BKNJBEDLFAC a1, ::BKNJBEDLFAC a2)
		{
			return ((::System::Boolean(*)(::BKNJBEDLFAC, ::BKNJBEDLFAC))((::PBYTE)hIl2Cpp + BKNJBEDLFAC_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::BKNJBEDLFAC a1, ::BKNJBEDLFAC a2)
		{
			return ((::System::Boolean(*)(::BKNJBEDLFAC, ::BKNJBEDLFAC))((::PBYTE)hIl2Cpp + BKNJBEDLFAC_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKNJBEDLFAC_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BKNJBEDLFAC_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::BKNJBEDLFAC a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BKNJBEDLFAC))((::PBYTE)hIl2Cpp + BKNJBEDLFAC_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::DEIPGFGBEMG* a1, ::System::Boolean a2, ::System::Single a3, ::System::Boolean a4, ::System::String* a5)
		{
			return ((::System::Void(*)(::PVOID, ::DEIPGFGBEMG*, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + BKNJBEDLFAC_DECONSTRUCT_OFFSET))(this, a1, a2, a3, a4, a5);
		}

	};
