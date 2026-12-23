#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooBattleDetailKind.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define GDACJIEPOFF_CTOR_OFFSET UNITYSDK_OFFSET(0x274F0)
#define GDACJIEPOFF_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x3078610)
#define GDACJIEPOFF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x30785E0)
#define GDACJIEPOFF_EQUALS_OFFSET UNITYSDK_OFFSET(0x3078570)
#define GDACJIEPOFF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3078560)
#define GDACJIEPOFF_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define GDACJIEPOFF_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define GDACJIEPOFF_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define GDACJIEPOFF_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x3260)
#define GDACJIEPOFF_GET_STAR_OFFSET UNITYSDK_OFFSET(0xEE60)
#define GDACJIEPOFF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1740FFF0)
#define GDACJIEPOFF_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1740FFB0)
#define GDACJIEPOFF_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3078540)
#define GDACJIEPOFF_SET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define GDACJIEPOFF_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define GDACJIEPOFF_SET_KIND_OFFSET UNITYSDK_OFFSET(0xB540)
#define GDACJIEPOFF_SET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define GDACJIEPOFF_SET_STAR_OFFSET UNITYSDK_OFFSET(0x24930)
#define GDACJIEPOFF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3078530)

inline static constexpr unsigned int GDACJIEPOFF_TypeDefinitionIndex = 87830;

	struct alignas(4) GDACJIEPOFF
	{
		::RPG::Client::ActivityBangboo::BangbooBattleDetailKind _Kind_k__BackingField; // 0x10
		::System::UInt32 _BangbooID_k__BackingField; // 0x14
		::System::UInt32 _InstanceID_k__BackingField; // 0x18
		::System::UInt32 _Star_k__BackingField; // 0x1C
		::System::Int32 _ProductID_k__BackingField; // 0x20
		::System::Void _ctor(::RPG::Client::ActivityBangboo::BangbooBattleDetailKind a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooBattleDetailKind, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + GDACJIEPOFF_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::RPG::Client::ActivityBangboo::BangbooBattleDetailKind get_Kind()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooBattleDetailKind(*)(::PVOID))((::PBYTE)hIl2Cpp + GDACJIEPOFF_GET_KIND_OFFSET))(this);
		}

		::System::Void set_Kind(::RPG::Client::ActivityBangboo::BangbooBattleDetailKind a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooBattleDetailKind))((::PBYTE)hIl2Cpp + GDACJIEPOFF_SET_KIND_OFFSET))(this, a1);
		}

		::System::UInt32 get_BangbooID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDACJIEPOFF_GET_BANGBOOID_OFFSET))(this);
		}

		::System::Void set_BangbooID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GDACJIEPOFF_SET_BANGBOOID_OFFSET))(this, a1);
		}

		::System::UInt32 get_InstanceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDACJIEPOFF_GET_INSTANCEID_OFFSET))(this);
		}

		::System::Void set_InstanceID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GDACJIEPOFF_SET_INSTANCEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDACJIEPOFF_GET_STAR_OFFSET))(this);
		}

		::System::Void set_Star(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GDACJIEPOFF_SET_STAR_OFFSET))(this, a1);
		}

		::System::Int32 get_ProductID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDACJIEPOFF_GET_PRODUCTID_OFFSET))(this);
		}

		::System::Void set_ProductID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDACJIEPOFF_SET_PRODUCTID_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDACJIEPOFF_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + GDACJIEPOFF_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::GDACJIEPOFF a1, ::GDACJIEPOFF a2)
		{
			return ((::System::Boolean(*)(::GDACJIEPOFF, ::GDACJIEPOFF))((::PBYTE)hIl2Cpp + GDACJIEPOFF_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::GDACJIEPOFF a1, ::GDACJIEPOFF a2)
		{
			return ((::System::Boolean(*)(::GDACJIEPOFF, ::GDACJIEPOFF))((::PBYTE)hIl2Cpp + GDACJIEPOFF_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDACJIEPOFF_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GDACJIEPOFF_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::GDACJIEPOFF a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::GDACJIEPOFF))((::PBYTE)hIl2Cpp + GDACJIEPOFF_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::RPG::Client::ActivityBangboo::BangbooBattleDetailKind a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooBattleDetailKind, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + GDACJIEPOFF_DECONSTRUCT_OFFSET))(this, a1, a2, a3, a4, a5);
		}

	};
