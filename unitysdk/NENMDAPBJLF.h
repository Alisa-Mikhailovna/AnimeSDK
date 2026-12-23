#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NENMDAPBJLF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E96A230)

inline static constexpr unsigned int NENMDAPBJLF_TypeDefinitionIndex = 43967;

	class NENMDAPBJLF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NENMDAPBJLF_CTOR_OFFSET))(this);
		}

	};
