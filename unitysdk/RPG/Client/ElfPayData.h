#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define RPG_CLIENT_ELFPAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE105840)

namespace RPG::Client
{
	inline static constexpr unsigned int ElfPayData_TypeDefinitionIndex = 66375;

	class ElfPayData : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 TargetPosition; // 0x10
		::System::Int32 Value; // 0x1C
		::System::Single LifeTime; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ELFPAYDATA_CTOR_OFFSET))(this);
		}

	};
}
