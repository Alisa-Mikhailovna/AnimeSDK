#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define NORENAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4A80A0)

inline static constexpr unsigned int NoRename_TypeDefinitionIndex = 5613;

	class NoRename : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NORENAME_CTOR_OFFSET))(this);
		}

	};
