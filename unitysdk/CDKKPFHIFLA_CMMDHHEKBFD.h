#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define CDKKPFHIFLA_CMMDHHEKBFD_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF42B0)

inline static constexpr unsigned int CDKKPFHIFLA_CMMDHHEKBFD_TypeDefinitionIndex = 75268;

	class CDKKPFHIFLA_CMMDHHEKBFD : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::System::Boolean PKLFLANJCDG; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDKKPFHIFLA_CMMDHHEKBFD_CTOR_OFFSET))(this);
		}

	};
