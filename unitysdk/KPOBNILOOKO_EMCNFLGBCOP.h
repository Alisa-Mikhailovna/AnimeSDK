#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class BaseShaderPropertyTransition; }
namespace RPG::GameCore { class GameEntity; }

#define KPOBNILOOKO_EMCNFLGBCOP_CLEAR_OFFSET UNITYSDK_OFFSET(0xC593300)
#define KPOBNILOOKO_EMCNFLGBCOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC593360)

inline static constexpr unsigned int KPOBNILOOKO_EMCNFLGBCOP_TypeDefinitionIndex = 76691;

	class KPOBNILOOKO_EMCNFLGBCOP : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::RPG::Client::BaseShaderPropertyTransition* LGNNAOLPNIP; // 0x18
		::System::Int32 DOPGIAJMFFO; // 0x20
		::System::Single IEHPFADHJFD; // 0x24
		::System::Int32 OJIPAAEFANF; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPOBNILOOKO_EMCNFLGBCOP_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPOBNILOOKO_EMCNFLGBCOP_CLEAR_OFFSET))(this);
		}

	};
