#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JGEMDNLIJMK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBD3A40)

inline static constexpr unsigned int JGEMDNLIJMK_TypeDefinitionIndex = 45320;

	class JGEMDNLIJMK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEMDNLIJMK_CTOR_OFFSET))(this);
		}

	};
