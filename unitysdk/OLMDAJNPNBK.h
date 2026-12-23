#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OLMDAJNPNBK_CTOR_OFFSET UNITYSDK_OFFSET(0xD00A930)

inline static constexpr unsigned int OLMDAJNPNBK_TypeDefinitionIndex = 86701;

	class OLMDAJNPNBK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMDAJNPNBK_CTOR_OFFSET))(this);
		}

	};
