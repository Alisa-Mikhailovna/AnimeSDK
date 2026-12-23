#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DGBLFOAPHPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5C310)

inline static constexpr unsigned int DGBLFOAPHPO_TypeDefinitionIndex = 45564;

	class DGBLFOAPHPO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGBLFOAPHPO_CTOR_OFFSET))(this);
		}

	};
