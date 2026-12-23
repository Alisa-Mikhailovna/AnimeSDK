#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GFLBEJNDJFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAD6480)

inline static constexpr unsigned int GFLBEJNDJFM_TypeDefinitionIndex = 45465;

	class GFLBEJNDJFM : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFLBEJNDJFM_CTOR_OFFSET))(this);
		}

	};
