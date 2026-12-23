#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIIKADDJLGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC99D4E0)

inline static constexpr unsigned int MIIKADDJLGJ_TypeDefinitionIndex = 59409;

	class MIIKADDJLGJ : public ::System::Object
	{
	public:
		::System::Single EBPMNLLMGAE; // 0x10
		::UnityEngine::Vector3 JLDDGFKGHPA; // 0x14
		::System::Single BFJJPCCEIPB; // 0x20
		::UnityEngine::Vector3 JJFMHMPFOKM; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIIKADDJLGJ_CTOR_OFFSET))(this);
		}

	};
