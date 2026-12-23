#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class VirtualCursorRaycastNodeFilter; }
namespace UnityEngine { class Transform; }

#define EFAKLKLGJGO___C__DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x162DC550)
#define EFAKLKLGJGO___C__DISPLAYCLASS4_0__ATTACHVIRTUALCURSORFILTER_B__0_OFFSET UNITYSDK_OFFSET(0x162DC600)

inline static constexpr unsigned int EFAKLKLGJGO___c__DisplayClass4_0_TypeDefinitionIndex = 87883;

	class EFAKLKLGJGO___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::RPG::Client::VirtualCursorRaycastNodeFilter* filter; // 0x10
		::UnityEngine::Transform* cellRoot; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAKLKLGJGO___C__DISPLAYCLASS4_0_CTOR_OFFSET))(this);
		}

		::System::Void _AttachVirtualCursorFilter_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFAKLKLGJGO___C__DISPLAYCLASS4_0__ATTACHVIRTUALCURSORFILTER_B__0_OFFSET))(this);
		}

	};
