#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class String; }

#define RPG_CLIENT_MUSICRHYTHMBUBBLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED16B20)

namespace RPG::Client
{
	inline static constexpr unsigned int MusicRhythmBubbleInfo_TypeDefinitionIndex = 62609;

	class MusicRhythmBubbleInfo : public ::System::Object
	{
	public:
		::System::String* Text; // 0x10
		::System::String* PeppyText; // 0x18
		::System::Single Duration; // 0x20
		::System::UInt32 TextId; // 0x24
		::UnityEngine::Vector3 Position; // 0x28
		::System::UInt32 RuntimeId; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MUSICRHYTHMBUBBLEINFO_CTOR_OFFSET))(this);
		}

	};
}
