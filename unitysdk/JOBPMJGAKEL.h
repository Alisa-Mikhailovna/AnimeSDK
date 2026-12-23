#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JOBPMJGAKEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A8AF0)

inline static constexpr unsigned int JOBPMJGAKEL_TypeDefinitionIndex = 44598;

	class JOBPMJGAKEL : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBPMJGAKEL_CTOR_OFFSET))(this);
		}

	};
