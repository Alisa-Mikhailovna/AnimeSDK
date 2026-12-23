#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::Client { class LoopSceneMoveObject; }
namespace RPG::GameCore { class SetLoopMoveObjectSpeed; }
namespace RPG::GameCore { class TaskContext; }
namespace UnityEngine { class AnimationCurve; }

#define EMILEBLKAOD_CTOR_OFFSET UNITYSDK_OFFSET(0x16F4CF20)
#define EMILEBLKAOD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F4CF30)
#define EMILEBLKAOD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F4CF70)
#define EMILEBLKAOD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F4D1C0)
#define EMILEBLKAOD_TICK_OFFSET UNITYSDK_OFFSET(0x16F4D210)

inline static constexpr unsigned int EMILEBLKAOD_TypeDefinitionIndex = 60954;

	class EMILEBLKAOD : public ::GELIALJDFBL
	{
	public:
		::UnityEngine::AnimationCurve* BKHPEABMAOE; // 0x18
		::RPG::GameCore::SetLoopMoveObjectSpeed* OFKGLJOAMLD; // 0x20
		::RPG::Client::LoopSceneMoveObject* HGDAENIAFKC; // 0x28
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
		::System::Single PGMIOKKLHIE; // 0x38
		::System::Single BOBKPMMHHAM; // 0x3C
		::System::Boolean DLNNFPKMHLO; // 0x40
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetLoopMoveObjectSpeed* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetLoopMoveObjectSpeed*))((::PBYTE)hIl2Cpp + EMILEBLKAOD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILEBLKAOD_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILEBLKAOD_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMILEBLKAOD_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EMILEBLKAOD_TICK_OFFSET))(this, a1);
		}

	};
