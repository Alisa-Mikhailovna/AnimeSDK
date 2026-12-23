#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CRIWARE_CRIMANACONFIG_PCH264PLAYBACKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E6A090)

namespace CriWare
{
	inline static constexpr unsigned int CriManaConfig_PCH264PlaybackConfig_TypeDefinitionIndex = 41803;

	class CriManaConfig_PCH264PlaybackConfig : public ::System::Object
	{
	public:
		::System::Boolean useH264Playback; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIMANACONFIG_PCH264PLAYBACKCONFIG_CTOR_OFFSET))(this);
		}

	};
}
