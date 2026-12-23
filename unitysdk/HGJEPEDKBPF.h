#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

#define HGJEPEDKBPF_CTOR_OFFSET UNITYSDK_OFFSET(0x17761F20)

inline static constexpr unsigned int HGJEPEDKBPF_TypeDefinitionIndex = 63812;

	class HGJEPEDKBPF : public ::System::Exception
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJEPEDKBPF_CTOR_OFFSET))(this);
		}

	};
