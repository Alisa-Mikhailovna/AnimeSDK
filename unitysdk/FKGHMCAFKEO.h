#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TABehaviorBase.h"

#define FKGHMCAFKEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1724EB30)

inline static constexpr unsigned int FKGHMCAFKEO_TypeDefinitionIndex = 76930;

	class FKGHMCAFKEO : public ::RPG::Client::TABehaviorBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKGHMCAFKEO_CTOR_OFFSET))(this);
		}

	};
