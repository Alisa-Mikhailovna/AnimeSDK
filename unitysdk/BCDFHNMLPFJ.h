#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/LittleGameAbilityAttributeModifierType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"

#define BCDFHNMLPFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E87E5D0)

inline static constexpr unsigned int BCDFHNMLPFJ_TypeDefinitionIndex = 43620;

	class BCDFHNMLPFJ : public ::System::Object
	{
	public:
		::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x10
		::System::Int32 EHDGNHHPNMK; // 0x18
		::RPG::Client::LittleGame::LittleGameAbilityAttributeModifierType JMNJLFACCLM; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDFHNMLPFJ_CTOR_OFFSET))(this);
		}

	};
