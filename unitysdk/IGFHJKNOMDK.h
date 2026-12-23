#pragma once
#include "unitysdk/unitysdk.h"
class NKGBCJLMIMA;

#define IGFHJKNOMDK_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define IGFHJKNOMDK_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1D30)

inline static constexpr unsigned int IGFHJKNOMDK_TypeDefinitionIndex = 82641;

	struct alignas(8) IGFHJKNOMDK
	{
		::NKGBCJLMIMA* _State_k__BackingField; // 0x10
		::System::Void _ctor(::NKGBCJLMIMA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKGBCJLMIMA*))((::PBYTE)hIl2Cpp + IGFHJKNOMDK_CTOR_OFFSET))(this, a1);
		}

		::NKGBCJLMIMA* get_State()
		{
			return ((::NKGBCJLMIMA*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGFHJKNOMDK_GET_STATE_OFFSET))(this);
		}

	};
