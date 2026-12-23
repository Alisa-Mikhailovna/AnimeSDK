#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::Client { class UIStateCtrl; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MGOMBDGJODB_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define MGOMBDGJODB_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x21FC0)
#define MGOMBDGJODB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x24D00)
#define MGOMBDGJODB_EQUALS_OFFSET UNITYSDK_OFFSET(0x24C90)
#define MGOMBDGJODB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x24C80)
#define MGOMBDGJODB_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC966CC0)
#define MGOMBDGJODB_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC966C90)
#define MGOMBDGJODB_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x24AF0)
#define MGOMBDGJODB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x24AE0)

inline static constexpr unsigned int MGOMBDGJODB_TypeDefinitionIndex = 51724;

	struct alignas(8) MGOMBDGJODB
	{
		::RPG::Client::UIStateCtrl* IECAACNLBIK; // 0x10
		::System::String* KOIJMPDBMJF; // 0x18
		::System::Void _ctor(::RPG::Client::UIStateCtrl* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIStateCtrl*, ::System::String*))((::PBYTE)hIl2Cpp + MGOMBDGJODB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGOMBDGJODB_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MGOMBDGJODB_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::MGOMBDGJODB a1, ::MGOMBDGJODB a2)
		{
			return ((::System::Boolean(*)(::MGOMBDGJODB, ::MGOMBDGJODB))((::PBYTE)hIl2Cpp + MGOMBDGJODB_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::MGOMBDGJODB a1, ::MGOMBDGJODB a2)
		{
			return ((::System::Boolean(*)(::MGOMBDGJODB, ::MGOMBDGJODB))((::PBYTE)hIl2Cpp + MGOMBDGJODB_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGOMBDGJODB_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MGOMBDGJODB_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::MGOMBDGJODB a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MGOMBDGJODB))((::PBYTE)hIl2Cpp + MGOMBDGJODB_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::RPG::Client::UIStateCtrl* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIStateCtrl*, ::System::String*))((::PBYTE)hIl2Cpp + MGOMBDGJODB_DECONSTRUCT_OFFSET))(this, a1, a2);
		}

	};
