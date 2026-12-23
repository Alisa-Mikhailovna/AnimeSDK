#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GGECEHHDGMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1748F160)

inline static constexpr unsigned int GGECEHHDGMA_TypeDefinitionIndex = 51635;

	class GGECEHHDGMA : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGECEHHDGMA_CTOR_OFFSET))(this);
		}

	};
