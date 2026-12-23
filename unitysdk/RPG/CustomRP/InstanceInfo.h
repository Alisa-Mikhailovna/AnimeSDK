#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class Renderer; }

#define RPG_CUSTOMRP_INSTANCEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC430B0)

namespace RPG::CustomRP
{
	inline static constexpr unsigned int InstanceInfo_TypeDefinitionIndex = 39167;

	class InstanceInfo : public ::System::Object
	{
	public:
		::UnityEngine::Renderer* renderer; // 0x10
		::System::Int32 depth; // 0x18
		::System::Int32 id; // 0x1C
		::System::Int32 y; // 0x20
		::System::Boolean isInFrustum; // 0x24
		::System::Byte _padding0[0x3];
		::System::Int32 x; // 0x28
		::System::Int32 depth01; // 0x2C
		::System::Double nearDepth; // 0x30
		::System::Double nearDepth01; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_INSTANCEINFO_CTOR_OFFSET))(this);
		}

	};
}
