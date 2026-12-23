#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define CLCKKOJBAFO_LHNCFNPLBFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED49000)

inline static constexpr unsigned int CLCKKOJBAFO_LHNCFNPLBFO_TypeDefinitionIndex = 75001;

	class CLCKKOJBAFO_LHNCFNPLBFO : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCKKOJBAFO_LHNCFNPLBFO_CTOR_OFFSET))(this);
		}

	};
