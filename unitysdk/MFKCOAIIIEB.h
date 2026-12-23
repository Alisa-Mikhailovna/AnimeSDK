#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define MFKCOAIIIEB_CTOR_OFFSET UNITYSDK_OFFSET(0x24920)
#define MFKCOAIIIEB_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x24A10)
#define MFKCOAIIIEB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x249F0)
#define MFKCOAIIIEB_EQUALS_OFFSET UNITYSDK_OFFSET(0x24980)
#define MFKCOAIIIEB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x24970)
#define MFKCOAIIIEB_GET_AMOUNT_OFFSET UNITYSDK_OFFSET(0xEE60)
#define MFKCOAIIIEB_GET_CELL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define MFKCOAIIIEB_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define MFKCOAIIIEB_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC93A190)
#define MFKCOAIIIEB_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC93A160)
#define MFKCOAIIIEB_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x24950)
#define MFKCOAIIIEB_SET_AMOUNT_OFFSET UNITYSDK_OFFSET(0x24930)
#define MFKCOAIIIEB_SET_CELL_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define MFKCOAIIIEB_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define MFKCOAIIIEB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x24940)

inline static constexpr unsigned int MFKCOAIIIEB_TypeDefinitionIndex = 87877;

	struct alignas(4) MFKCOAIIIEB
	{
		::UnityEngine::Vector2Int _Cell_k__BackingField; // 0x10
		::System::UInt32 _InstanceID_k__BackingField; // 0x18
		::System::UInt32 _Amount_k__BackingField; // 0x1C
		::System::Void _ctor(::UnityEngine::Vector2Int a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::Vector2Int get_Cell()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_GET_CELL_OFFSET))(this);
		}

		::System::Void set_Cell(::UnityEngine::Vector2Int a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_SET_CELL_OFFSET))(this, a1);
		}

		::System::UInt32 get_InstanceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_GET_INSTANCEID_OFFSET))(this);
		}

		::System::Void set_InstanceID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_SET_INSTANCEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_Amount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_GET_AMOUNT_OFFSET))(this);
		}

		::System::Void set_Amount(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_SET_AMOUNT_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::MFKCOAIIIEB a1, ::MFKCOAIIIEB a2)
		{
			return ((::System::Boolean(*)(::MFKCOAIIIEB, ::MFKCOAIIIEB))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::MFKCOAIIIEB a1, ::MFKCOAIIIEB a2)
		{
			return ((::System::Boolean(*)(::MFKCOAIIIEB, ::MFKCOAIIIEB))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::MFKCOAIIIEB a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::MFKCOAIIIEB))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::UnityEngine::Vector2Int a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MFKCOAIIIEB_DECONSTRUCT_OFFSET))(this, a1, a2, a3);
		}

	};
