#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define DDBOKLCFEEA_CTOR_OFFSET UNITYSDK_OFFSET(0xFB5CAF0)

inline static constexpr unsigned int DDBOKLCFEEA_TypeDefinitionIndex = 63193;

	class DDBOKLCFEEA : public ::System::Object
	{
	public:
		::System::Boolean KKKIONIDKFA; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 OEDHCKPOGDO; // 0x14
		::System::Single HFLPNAIAOMG; // 0x20
		::UnityEngine::Vector3 OHGBCOIOALP; // 0x24
		::System::Single AFMIFEGNCIJ; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBOKLCFEEA_CTOR_OFFSET))(this);
		}

	};
