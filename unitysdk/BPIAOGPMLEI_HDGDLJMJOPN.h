#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }

#define BPIAOGPMLEI_HDGDLJMJOPN_CTOR_OFFSET UNITYSDK_OFFSET(0xD15C410)

inline static constexpr unsigned int BPIAOGPMLEI_HDGDLJMJOPN_TypeDefinitionIndex = 75019;

	class BPIAOGPMLEI_HDGDLJMJOPN : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::System::Boolean NKELNPKIIHF; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIAOGPMLEI_HDGDLJMJOPN_CTOR_OFFSET))(this);
		}

	};
