#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"

#define RPGTOOLS_TIMELINE_LOCKACTORSTENCILTRACK_CTOR_OFFSET UNITYSDK_OFFSET(0xFDBD290)

namespace RPGTools::Timeline
{
	inline static constexpr unsigned int LockActorStencilTrack_TypeDefinitionIndex = 50079;

	class LockActorStencilTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_LOCKACTORSTENCILTRACK_CTOR_OFFSET))(this);
		}

	};
}
