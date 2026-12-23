#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingEffectHintKind.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define NNBGLHMGPIC_CTOR_OFFSET UNITYSDK_OFFSET(0x2B3A0)
#define NNBGLHMGPIC_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x2B570)
#define NNBGLHMGPIC_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x2B530)
#define NNBGLHMGPIC_EQUALS_OFFSET UNITYSDK_OFFSET(0x2B4B0)
#define NNBGLHMGPIC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2B4A0)
#define NNBGLHMGPIC_GET_HOLDDURATION_OFFSET UNITYSDK_OFFSET(0x1B890)
#define NNBGLHMGPIC_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define NNBGLHMGPIC_GET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET UNITYSDK_OFFSET(0x2B450)
#define NNBGLHMGPIC_GET_OVERLAPVERTICALOFFSET_OFFSET UNITYSDK_OFFSET(0x2B430)
#define NNBGLHMGPIC_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0x2A160)
#define NNBGLHMGPIC_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x2020)
#define NNBGLHMGPIC_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCD3CC00)
#define NNBGLHMGPIC_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCD3CBA0)
#define NNBGLHMGPIC_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x2B480)
#define NNBGLHMGPIC_SET_HOLDDURATION_OFFSET UNITYSDK_OFFSET(0x2B420)
#define NNBGLHMGPIC_SET_KIND_OFFSET UNITYSDK_OFFSET(0xB540)
#define NNBGLHMGPIC_SET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET UNITYSDK_OFFSET(0x2B460)
#define NNBGLHMGPIC_SET_OVERLAPVERTICALOFFSET_OFFSET UNITYSDK_OFFSET(0x2B440)
#define NNBGLHMGPIC_SET_TEXTID_OFFSET UNITYSDK_OFFSET(0x2B400)
#define NNBGLHMGPIC_SET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x2B410)
#define NNBGLHMGPIC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2B470)

inline static constexpr unsigned int NNBGLHMGPIC_TypeDefinitionIndex = 87721;

	struct alignas(4) NNBGLHMGPIC
	{
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind _Kind_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID _TextID_k__BackingField; // 0x18
		::UnityEngine::Vector3 _WorldPosition_k__BackingField; // 0x28
		::System::Single _HoldDuration_k__BackingField; // 0x34
		::System::Single _OverlapVerticalOffset_k__BackingField; // 0x38
		::System::Single _OverlapHorizontalRandomOffset_k__BackingField; // 0x3C
		::System::Void _ctor(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind a1, ::RPG::Client::TextID a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, ::System::Single a6)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::RPG::Client::TextID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind get_Kind()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_GET_KIND_OFFSET))(this);
		}

		::System::Void set_Kind(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_SET_KIND_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_TextID()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_GET_TEXTID_OFFSET))(this);
		}

		::System::Void set_TextID(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_SET_TEXTID_OFFSET))(this, a1);
		}

		::UnityEngine::Vector3 get_WorldPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_GET_WORLDPOSITION_OFFSET))(this);
		}

		::System::Void set_WorldPosition(::UnityEngine::Vector3 a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_SET_WORLDPOSITION_OFFSET))(this, a1);
		}

		::System::Single get_HoldDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_GET_HOLDDURATION_OFFSET))(this);
		}

		::System::Void set_HoldDuration(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_SET_HOLDDURATION_OFFSET))(this, a1);
		}

		::System::Single get_OverlapVerticalOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_GET_OVERLAPVERTICALOFFSET_OFFSET))(this);
		}

		::System::Void set_OverlapVerticalOffset(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_SET_OVERLAPVERTICALOFFSET_OFFSET))(this, a1);
		}

		::System::Single get_OverlapHorizontalRandomOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_GET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET))(this);
		}

		::System::Void set_OverlapHorizontalRandomOffset(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_SET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::NNBGLHMGPIC a1, ::NNBGLHMGPIC a2)
		{
			return ((::System::Boolean(*)(::NNBGLHMGPIC, ::NNBGLHMGPIC))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::NNBGLHMGPIC a1, ::NNBGLHMGPIC a2)
		{
			return ((::System::Boolean(*)(::NNBGLHMGPIC, ::NNBGLHMGPIC))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::NNBGLHMGPIC a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NNBGLHMGPIC))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind a1, ::RPG::Client::TextID a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, ::System::Single a6)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::RPG::Client::TextID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + NNBGLHMGPIC_DECONSTRUCT_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

	};
