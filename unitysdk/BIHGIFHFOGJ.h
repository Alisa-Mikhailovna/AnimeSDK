#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define BIHGIFHFOGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E889BA0)

inline static constexpr unsigned int BIHGIFHFOGJ_TypeDefinitionIndex = 44884;

	class BIHGIFHFOGJ : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIHGIFHFOGJ_CTOR_OFFSET))(this);
		}

	};
