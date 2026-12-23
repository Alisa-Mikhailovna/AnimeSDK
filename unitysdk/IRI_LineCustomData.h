#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define IRI_LINECUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF408A0)

inline static constexpr unsigned int IRI_LineCustomData_TypeDefinitionIndex = 49053;

	class IRI_LineCustomData : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IRI_LINECUSTOMDATA_CTOR_OFFSET))(this);
		}

	};
