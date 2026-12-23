#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Cinemachine { class CinemachineBrain; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class RawImage; }

#define CINEMACHINE_CINEMACHINESTORYBOARD_CANVASINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x17DDF420)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineStoryboard_CanvasInfo_TypeDefinitionIndex = 41344;

	class CinemachineStoryboard_CanvasInfo : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* mViewport; // 0x10
		::UnityEngine::UI::RawImage* mRawImage; // 0x18
		::Cinemachine::CinemachineBrain* mCanvasParent; // 0x20
		::UnityEngine::GameObject* mCanvas; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINESTORYBOARD_CANVASINFO_CTOR_OFFSET))(this);
		}

	};
}
