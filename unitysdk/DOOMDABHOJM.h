#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define DOOMDABHOJM_CTOR_OFFSET UNITYSDK_OFFSET(0x144B7940)

inline static constexpr unsigned int DOOMDABHOJM_TypeDefinitionIndex = 73529;

	class DOOMDABHOJM : public ::System::Object
	{
	public:
		::System::Boolean MOKNCFJICIC; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 LPOKHIBICEO; // 0x14
		::UnityEngine::Vector3 MKDDBBMPIAL; // 0x20
		::UnityEngine::Vector3 DAPHJOGNFIM; // 0x2C
		::UnityEngine::Vector3 BFDDNMDHAAE; // 0x38
		::System::Single EPIMEPDEIPF; // 0x44
		::System::Single MAFHOMBELKM; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOMDABHOJM_CTOR_OFFSET))(this);
		}

	};
