#pragma once
#include "unitysdk/unitysdk.h"
class BBJEGNKOGDK_JGDILHAMLOM;
namespace System { class IDisposable; }

#define BBJEGNKOGDK_CMEPGOFNDOG_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define BBJEGNKOGDK_CMEPGOFNDOG_GET_CONTROLREGISTRATION_OFFSET UNITYSDK_OFFSET(0x1D40)
#define BBJEGNKOGDK_CMEPGOFNDOG_GET_NODE_OFFSET UNITYSDK_OFFSET(0x1D30)

inline static constexpr unsigned int BBJEGNKOGDK_CMEPGOFNDOG_TypeDefinitionIndex = 46036;

	struct alignas(8) BBJEGNKOGDK_CMEPGOFNDOG
	{
		::BBJEGNKOGDK_JGDILHAMLOM* _Node_k__BackingField; // 0x10
		::System::IDisposable* _ControlRegistration_k__BackingField; // 0x18
		::System::Void _ctor(::BBJEGNKOGDK_JGDILHAMLOM* a1, ::System::IDisposable* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BBJEGNKOGDK_JGDILHAMLOM*, ::System::IDisposable*))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_CMEPGOFNDOG_CTOR_OFFSET))(this, a1, a2);
		}

		::BBJEGNKOGDK_JGDILHAMLOM* get_Node()
		{
			return ((::BBJEGNKOGDK_JGDILHAMLOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_CMEPGOFNDOG_GET_NODE_OFFSET))(this);
		}

		::System::IDisposable* get_ControlRegistration()
		{
			return ((::System::IDisposable*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBJEGNKOGDK_CMEPGOFNDOG_GET_CONTROLREGISTRATION_OFFSET))(this);
		}

	};
