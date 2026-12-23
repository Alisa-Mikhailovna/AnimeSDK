#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
class IRI_ModuleCustomData;

#define IRI_REFCUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF40900)

inline static constexpr unsigned int IRI_RefCustomData_TypeDefinitionIndex = 49056;

	class IRI_RefCustomData : public ::UnityEngine::MonoBehaviour
	{
	public:
		::IRI_ModuleCustomData* SrcData; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IRI_REFCUSTOMDATA_CTOR_OFFSET))(this);
		}

	};
