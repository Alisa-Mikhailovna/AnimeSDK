#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define IRI_STRUTUREPRESERVEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xBF40940)

inline static constexpr unsigned int IRI_StruturePreserveManager_TypeDefinitionIndex = 49433;

	class IRI_StruturePreserveManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IRI_STRUTUREPRESERVEMANAGER_CTOR_OFFSET))(this);
		}

	};
