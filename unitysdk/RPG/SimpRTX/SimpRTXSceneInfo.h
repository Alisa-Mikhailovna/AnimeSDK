#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define RPG_SIMPRTX_SIMPRTXSCENEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFD20420)

namespace RPG::SimpRTX
{
	inline static constexpr unsigned int SimpRTXSceneInfo_TypeDefinitionIndex = 53970;

	class SimpRTXSceneInfo : public ::System::Object
	{
	public:
		::System::String* id; // 0x10
		::System::String* sceneName; // 0x18
		::System::Int32 instanceCount; // 0x20
		::System::Int32 geometryCount; // 0x24
		::System::Boolean isReflection; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSCENEINFO_CTOR_OFFSET))(this);
		}

	};
}
