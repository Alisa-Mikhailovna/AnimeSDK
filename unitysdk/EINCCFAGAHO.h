#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/EGameDevPhasePage.h"
#include "unitysdk/System/Object.h"

#define EINCCFAGAHO_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED1400)

inline static constexpr unsigned int EINCCFAGAHO_TypeDefinitionIndex = 63665;

	class EINCCFAGAHO : public ::System::Object
	{
	public:
		::RPG::Client::EGameDevPhasePage PMKNJAIGKPJ; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EINCCFAGAHO_CTOR_OFFSET))(this);
		}

	};
