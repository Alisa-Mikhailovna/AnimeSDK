#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class String; }
namespace UnityEngine { class Object; }

#define PEOAGGPDDGP_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF11B0)
#define PEOAGGPDDGP_GET_COMPONENT_OFFSET UNITYSDK_OFFSET(0x1D40)
#define PEOAGGPDDGP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D30)

inline static constexpr unsigned int PEOAGGPDDGP_TypeDefinitionIndex = 46009;

	struct alignas(8) PEOAGGPDDGP
	{
		::System::String* _Name_k__BackingField; // 0x10
		::UnityEngine::Object* _Component_k__BackingField; // 0x18
		::System::Void _ctor(::System::String* a1, ::UnityEngine::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + PEOAGGPDDGP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEOAGGPDDGP_GET_NAME_OFFSET))(this);
		}

		::UnityEngine::Object* get_Component()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEOAGGPDDGP_GET_COMPONENT_OFFSET))(this);
		}

	};
