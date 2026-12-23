#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MiniMapLayer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define RPG_CLIENT_UIADVENTUREMINIMAP_INSTANCEDLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7DD8E0)

namespace RPG::Client
{
	inline static constexpr unsigned int UIAdventureMinimap_InstancedLayer_TypeDefinitionIndex = 72220;

	class UIAdventureMinimap_InstancedLayer : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* InstancedZoneIDs; // 0x10
		::RPG::Client::MiniMapLayer* Layer; // 0x18
		::UnityEngine::RectTransform* LayerTransform; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* InstancedZones; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIADVENTUREMINIMAP_INSTANCEDLAYER_CTOR_OFFSET))(this);
		}

	};
}
