#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class AspectRatioFitter; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_MONOPERFORMANCEBGIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5DD90)

namespace RPG::Client
{
	inline static constexpr unsigned int MonoPerformanceBgImage_TypeDefinitionIndex = 75884;

	class MonoPerformanceBgImage : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Image* Image0; // 0x18
		::UnityEngine::UI::Image* Image1; // 0x20
		::UnityEngine::UI::Image* BlackBgImage; // 0x28
		::UnityEngine::UI::AspectRatioFitter* Image0RatioFitter; // 0x30
		::UnityEngine::UI::AspectRatioFitter* Image1RatioFitter; // 0x38
		::UnityEngine::RectTransform* ContentRoot; // 0x40
		::UnityEngine::Animation* AnimationComponent; // 0x48
		::System::String* SwitchImageClipName; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOPERFORMANCEBGIMAGE_CTOR_OFFSET))(this);
		}

	};
}
