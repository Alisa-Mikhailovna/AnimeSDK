#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OBHLNIJOPDH;
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }

#define KADDGDOKLEF_OOMGBBLOECJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F2990)

inline static constexpr unsigned int KADDGDOKLEF_OOMGBBLOECJ_TypeDefinitionIndex = 74743;

	class KADDGDOKLEF_OOMGBBLOECJ : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
		::System::String* BBKOHGGOOOD; // 0x18
		::OBHLNIJOPDH* BELJCFGIDMI; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KADDGDOKLEF_OOMGBBLOECJ_CTOR_OFFSET))(this);
		}

	};
