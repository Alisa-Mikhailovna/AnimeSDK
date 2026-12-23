#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingEffectHintKind.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define OJJAPBPEMFK_CTOR_OFFSET UNITYSDK_OFFSET(0x2FB00)
#define OJJAPBPEMFK_GET_HOLDDURATION_OFFSET UNITYSDK_OFFSET(0x1B890)
#define OJJAPBPEMFK_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEE50)
#define OJJAPBPEMFK_GET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET UNITYSDK_OFFSET(0x2B450)
#define OJJAPBPEMFK_GET_OVERLAPVERTICALOFFSET_OFFSET UNITYSDK_OFFSET(0x2B430)
#define OJJAPBPEMFK_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define OJJAPBPEMFK_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0x2A160)
#define OJJAPBPEMFK_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x2020)

inline static constexpr unsigned int OJJAPBPEMFK_TypeDefinitionIndex = 82638;

	struct alignas(4) OJJAPBPEMFK
	{
		::System::Int32 _RuntimeID_k__BackingField; // 0x10
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind _Kind_k__BackingField; // 0x14
		::RPG::Client::TextID _TextID_k__BackingField; // 0x18
		::UnityEngine::Vector3 _WorldPosition_k__BackingField; // 0x28
		::System::Single _HoldDuration_k__BackingField; // 0x34
		::System::Single _OverlapVerticalOffset_k__BackingField; // 0x38
		::System::Single _OverlapHorizontalRandomOffset_k__BackingField; // 0x3C
		::System::Void _ctor(::System::Int32 a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind a2, ::RPG::Client::TextID a3, ::UnityEngine::Vector3 a4, ::System::Single a5, ::System::Single a6, ::System::Single a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind, ::RPG::Client::TextID, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OJJAPBPEMFK_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Int32 get_RuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJAPBPEMFK_GET_RUNTIMEID_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind get_Kind()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEffectHintKind(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJAPBPEMFK_GET_KIND_OFFSET))(this);
		}

		::RPG::Client::TextID get_TextID()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJAPBPEMFK_GET_TEXTID_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_WorldPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJAPBPEMFK_GET_WORLDPOSITION_OFFSET))(this);
		}

		::System::Single get_HoldDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJAPBPEMFK_GET_HOLDDURATION_OFFSET))(this);
		}

		::System::Single get_OverlapVerticalOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJAPBPEMFK_GET_OVERLAPVERTICALOFFSET_OFFSET))(this);
		}

		::System::Single get_OverlapHorizontalRandomOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJAPBPEMFK_GET_OVERLAPHORIZONTALRANDOMOFFSET_OFFSET))(this);
		}

	};
