#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class LevelTriggerInfo; }
namespace RPG::GameCore { class PropButtonConfig; }
namespace System { class String; }

#define KGIBAGMFENA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8BA5F0)

inline static constexpr unsigned int KGIBAGMFENA_TypeDefinitionIndex = 44840;

	class KGIBAGMFENA : public ::System::Object
	{
	public:
		::System::String* BOJDIGAHJPL; // 0x10
		::RPG::GameCore::PropButtonConfig* MMGFJOCJGDE; // 0x18
		::RPG::GameCore::LevelTriggerInfo* BIBDONOMAHG; // 0x20
		::System::UInt32 IGFOEDHAHNM; // 0x28
		::System::Boolean HHOGEGIGHPM; // 0x2C
		::System::Boolean POHEIGDPBBO; // 0x2D
		::System::Boolean CKECINOEDKI; // 0x2E
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGIBAGMFENA_CTOR_OFFSET))(this);
		}

	};
