#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
namespace RPG::Client::Timeline { class ManaVideoClip; }
namespace RPG::Client::Timeline { class ManaVideoMixerBehaviour; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR__PROCESSFRAMEONSEEKING_D__26_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1057A0)
#define RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR__PROCESSFRAMEONSEEKING_D__26_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x17170)

namespace RPG::Client::Timeline
{
	inline static constexpr unsigned int ManaVideoMixerBehaviour__ProcessFrameOnSeeking_d__26_TypeDefinitionIndex = 76703;

	struct alignas(8) ManaVideoMixerBehaviour__ProcessFrameOnSeeking_d__26
	{
		::System::Runtime::CompilerServices::TaskAwaiter __u__1; // 0x10
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder; // 0x18
		::RPG::Client::Timeline::ManaVideoMixerBehaviour* __4__this; // 0x38
		::RPG::Client::Timeline::ManaVideoClip* clip; // 0x40
		::UnityEngine::Timeline::TimelineClip* activeClip; // 0x48
		::System::Int32 __1__state; // 0x50
		::System::Boolean _movieInfoReplaced_5__2; // 0x54
		::System::Byte _padding0[0x3];
		::System::Double frameTime; // 0x58
		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR__PROCESSFRAMEONSEEKING_D__26_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TIMELINE_MANAVIDEOMIXERBEHAVIOUR__PROCESSFRAMEONSEEKING_D__26_SETSTATEMACHINE_OFFSET))(this, a1);
		}

	};
}
