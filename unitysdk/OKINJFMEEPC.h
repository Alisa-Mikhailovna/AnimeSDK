#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OKINJFMEEPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BAF30)

inline static constexpr unsigned int OKINJFMEEPC_TypeDefinitionIndex = 45428;

	class OKINJFMEEPC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKINJFMEEPC_CTOR_OFFSET))(this);
		}

	};
