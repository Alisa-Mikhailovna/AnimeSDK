#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define HHPKNCPMPOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17797D80)

inline static constexpr unsigned int HHPKNCPMPOJ_TypeDefinitionIndex = 83340;

	class HHPKNCPMPOJ : public ::System::Object
	{
	public:
		::System::UInt32 BFLIFKBEOPJ; // 0x10
		::UnityEngine::Vector3 PECPBEOHOJC; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPKNCPMPOJ_CTOR_OFFSET))(this);
		}

	};
