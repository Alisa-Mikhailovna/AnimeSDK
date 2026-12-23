#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHBNFGAAMJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA38930)

inline static constexpr unsigned int CHBNFGAAMJB_TypeDefinitionIndex = 44595;

	class CHBNFGAAMJB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBNFGAAMJB_CTOR_OFFSET))(this);
		}

	};
