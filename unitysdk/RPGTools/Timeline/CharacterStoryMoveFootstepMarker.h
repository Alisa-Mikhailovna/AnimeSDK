#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/Marker.h"
namespace RPGTools::Timeline { class CharacterStoryMoveClip; }

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEFOOTSTEPMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7EC60)

namespace RPGTools::Timeline
{
	inline static constexpr unsigned int CharacterStoryMoveFootstepMarker_TypeDefinitionIndex = 49888;

	class CharacterStoryMoveFootstepMarker : public ::UnityEngine::Timeline::Marker
	{
	public:
		::RPGTools::Timeline::CharacterStoryMoveClip* ClipAsset; // 0x28
		::System::Int32 KeyframeIndex; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVEFOOTSTEPMARKER_CTOR_OFFSET))(this);
		}

	};
}
