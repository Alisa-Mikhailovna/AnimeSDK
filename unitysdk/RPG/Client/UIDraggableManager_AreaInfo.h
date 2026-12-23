#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/UIDraggableManager_AreaFlag.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF8067E0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_GET_CANDRAG_OFFSET UNITYSDK_OFFSET(0xF804B10)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_GET_CANHOVER_OFFSET UNITYSDK_OFFSET(0xF806990)

namespace RPG::Client
{
	inline static constexpr unsigned int UIDraggableManager_AreaInfo_TypeDefinitionIndex = 72249;

	class UIDraggableManager_AreaInfo : public ::System::Object
	{
	public:
		::System::Object* UserObjectData; // 0x10
		::RPG::Client::UIDraggableManager_AreaFlag Flags; // 0x18
		::System::Int32 InstanceID; // 0x1C
		::System::Boolean IsEntered; // 0x20
		::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::Object* a2, ::RPG::Client::UIDraggableManager_AreaFlag a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Object*, ::RPG::Client::UIDraggableManager_AreaFlag))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean get_CanDrag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_GET_CANDRAG_OFFSET))(this);
		}

		::System::Boolean get_CanHover()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIDRAGGABLEMANAGER_AREAINFO_GET_CANHOVER_OFFSET))(this);
		}

	};
}
