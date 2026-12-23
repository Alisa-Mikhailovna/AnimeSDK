#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LFKMIIJDPNL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E909BE0)

inline static constexpr unsigned int LFKMIIJDPNL_TypeDefinitionIndex = 45456;

	class LFKMIIJDPNL : public ::System::Object
	{
	public:
		::System::Int32 HCDEOKNIGKG; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKMIIJDPNL_CTOR_OFFSET))(this);
		}

	};
