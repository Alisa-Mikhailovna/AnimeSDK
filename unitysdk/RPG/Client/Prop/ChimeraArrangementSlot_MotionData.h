#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client::Prop { class ChimeraArrangementModelInstance_MotionConfig; }

#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_MOTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF09D390)

namespace RPG::Client::Prop
{
	inline static constexpr unsigned int ChimeraArrangementSlot_MotionData_TypeDefinitionIndex = 83105;

	class ChimeraArrangementSlot_MotionData : public ::System::Object
	{
	public:
		::RPG::Client::Prop::ChimeraArrangementModelInstance_MotionConfig* Config; // 0x10
		::UnityEngine::Vector3 SourcePosition; // 0x18
		::UnityEngine::Quaternion SourceQuaternion; // 0x24
		::System::Single Time; // 0x34
		::System::Boolean IsActive; // 0x38
		::System::Byte _padding0[0x3];
		::UnityEngine::Quaternion TargetQuaternion; // 0x3C
		::UnityEngine::Vector3 TargetPosition; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_MOTIONDATA_CTOR_OFFSET))(this);
		}

	};
}
