#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define EFBFKAKOBEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA67150)

inline static constexpr unsigned int EFBFKAKOBEM_TypeDefinitionIndex = 45526;

	class EFBFKAKOBEM : public ::System::Object
	{
	public:
		::System::Int32 KJJEEBJNAAA; // 0x10
		::System::Int32 NDKEGAADDHI; // 0x14
		::UnityEngine::Vector3 AFNNIBFPEHB; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFBFKAKOBEM_CTOR_OFFSET))(this);
		}

	};
