#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/BaseModule.h"

#define BECODHGIKMH_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE5340)
#define BECODHGIKMH_INIT_OFFSET UNITYSDK_OFFSET(0xBEE5270)
#define BECODHGIKMH__ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xBEE5300)
#define BECODHGIKMH__ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xBEE52C0)

inline static constexpr unsigned int BECODHGIKMH_TypeDefinitionIndex = 64597;

	class BECODHGIKMH : public ::RPG::Client::BaseModule
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BECODHGIKMH_CTOR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BECODHGIKMH_INIT_OFFSET))(this);
		}

		::System::Void _AddPacketHandlers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BECODHGIKMH__ADDPACKETHANDLERS_OFFSET))(this);
		}

		::System::Void _AddNotifyHandlers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BECODHGIKMH__ADDNOTIFYHANDLERS_OFFSET))(this);
		}

	};
