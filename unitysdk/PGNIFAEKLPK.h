#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"

#define PGNIFAEKLPK_CTOR_OFFSET UNITYSDK_OFFSET(0xD369190)

inline static constexpr unsigned int PGNIFAEKLPK_TypeDefinitionIndex = 77373;

	class PGNIFAEKLPK
	{
	public:
		::System::Void _ctor(::UnityEngine::LayerMask a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + PGNIFAEKLPK_CTOR_OFFSET))(this, a1);
		}

	};
