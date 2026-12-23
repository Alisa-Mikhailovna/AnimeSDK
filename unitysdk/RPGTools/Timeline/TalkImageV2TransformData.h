#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define RPGTOOLS_TIMELINE_TALKIMAGEV2TRANSFORMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3D870)

namespace RPGTools::Timeline
{
	inline static constexpr unsigned int TalkImageV2TransformData_TypeDefinitionIndex = 50294;

	class TalkImageV2TransformData : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 Position; // 0x10
		::UnityEngine::Vector3 Rotation; // 0x1C
		::UnityEngine::Vector3 Scale; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_TALKIMAGEV2TRANSFORMDATA_CTOR_OFFSET))(this);
		}

	};
}
