#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define PREFABREPLACINGTOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xD500A60)

inline static constexpr unsigned int PrefabReplacingTool_TypeDefinitionIndex = 49434;

	class PrefabReplacingTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PREFABREPLACINGTOOL_CTOR_OFFSET))(this);
		}

	};
