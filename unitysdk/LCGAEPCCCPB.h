#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LCGAEPCCCPB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8F8540)

inline static constexpr unsigned int LCGAEPCCCPB_TypeDefinitionIndex = 43770;

	class LCGAEPCCCPB : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGAEPCCCPB_CTOR_OFFSET))(this);
		}

	};
