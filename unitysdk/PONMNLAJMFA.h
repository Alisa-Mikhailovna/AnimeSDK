#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define PONMNLAJMFA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xEF320)
#define PONMNLAJMFA_EQUALS_OFFSET UNITYSDK_OFFSET(0xEF2B0)
#define PONMNLAJMFA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEF2A0)
#define PONMNLAJMFA_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x3260)
#define PONMNLAJMFA_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define PONMNLAJMFA_MLCFCDMEACG_OFFSET UNITYSDK_OFFSET(0xEF200)
#define PONMNLAJMFA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD4D2CE0)
#define PONMNLAJMFA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD4D2CA0)
#define PONMNLAJMFA_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xEF280)
#define PONMNLAJMFA_SET_ORDER_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define PONMNLAJMFA_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xEF1F0)
#define PONMNLAJMFA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xEF270)

inline static constexpr unsigned int PONMNLAJMFA_TypeDefinitionIndex = 87866;

	struct alignas(4) PONMNLAJMFA
	{
		::RPG::Client::TextID _Text_k__BackingField; // 0x10
		::System::Int32 _Order_k__BackingField; // 0x20
		::RPG::Client::TextID get_Text()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + PONMNLAJMFA_GET_TEXT_OFFSET))(this);
		}

		::System::Void set_Text(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + PONMNLAJMFA_SET_TEXT_OFFSET))(this, a1);
		}

		::System::Int32 get_Order()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PONMNLAJMFA_GET_ORDER_OFFSET))(this);
		}

		::System::Void set_Order(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PONMNLAJMFA_SET_ORDER_OFFSET))(this, a1);
		}

		::System::Boolean MLCFCDMEACG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PONMNLAJMFA_MLCFCDMEACG_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PONMNLAJMFA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + PONMNLAJMFA_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::PONMNLAJMFA a1, ::PONMNLAJMFA a2)
		{
			return ((::System::Boolean(*)(::PONMNLAJMFA, ::PONMNLAJMFA))((::PBYTE)hIl2Cpp + PONMNLAJMFA_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::PONMNLAJMFA a1, ::PONMNLAJMFA a2)
		{
			return ((::System::Boolean(*)(::PONMNLAJMFA, ::PONMNLAJMFA))((::PBYTE)hIl2Cpp + PONMNLAJMFA_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PONMNLAJMFA_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PONMNLAJMFA_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::PONMNLAJMFA a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::PONMNLAJMFA))((::PBYTE)hIl2Cpp + PONMNLAJMFA_EQUALS_1_OFFSET))(this, a1);
		}
		*/

	};
