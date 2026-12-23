#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client::LittleGame::BangbooVsChenling { class BangbooVsChenlingUnitView; }
namespace UnityEngine { class GameObject; }

#define AFAJNBEALGP_HFFJLDPLBPG_CTOR_OFFSET UNITYSDK_OFFSET(0x29100)
#define AFAJNBEALGP_HFFJLDPLBPG_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D30)
#define AFAJNBEALGP_HFFJLDPLBPG_GET_PREFABSCALE_OFFSET UNITYSDK_OFFSET(0x1B860)
#define AFAJNBEALGP_HFFJLDPLBPG_GET_UNITVIEW_OFFSET UNITYSDK_OFFSET(0x9AF0)

inline static constexpr unsigned int AFAJNBEALGP_HFFJLDPLBPG_TypeDefinitionIndex = 82762;

	struct alignas(8) AFAJNBEALGP_HFFJLDPLBPG
	{
		::UnityEngine::GameObject* _GameObject_k__BackingField; // 0x10
		::UnityEngine::Vector3 _PrefabScale_k__BackingField; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* _UnitView_k__BackingField; // 0x28
		::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*))((::PBYTE)hIl2Cpp + AFAJNBEALGP_HFFJLDPLBPG_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::GameObject* get_GameObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAJNBEALGP_HFFJLDPLBPG_GET_GAMEOBJECT_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_PrefabScale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAJNBEALGP_HFFJLDPLBPG_GET_PREFABSCALE_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* get_UnitView()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAJNBEALGP_HFFJLDPLBPG_GET_UNITVIEW_OFFSET))(this);
		}

	};
