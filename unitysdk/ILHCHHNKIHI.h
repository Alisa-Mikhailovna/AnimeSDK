#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ILHCHHNKIHI_CTOR_OFFSET UNITYSDK_OFFSET(0x20DB0B60)

inline static constexpr unsigned int ILHCHHNKIHI_TypeDefinitionIndex = 37001;

	class ILHCHHNKIHI : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHCHHNKIHI_CTOR_OFFSET))(this);
		}

	};
