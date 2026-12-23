#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

#define HMINHEAEFCL_CTOR_OFFSET UNITYSDK_OFFSET(0x1785E7A0)

inline static constexpr unsigned int HMINHEAEFCL_TypeDefinitionIndex = 63810;

	class HMINHEAEFCL : public ::System::Exception
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMINHEAEFCL_CTOR_OFFSET))(this);
		}

	};
