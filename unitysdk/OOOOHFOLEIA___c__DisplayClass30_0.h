#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OOOOHFOLEIA;
namespace RPG::GameCore { class LevelGraphComponent; }

#define OOOOHFOLEIA___C__DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD09CA70)
#define OOOOHFOLEIA___C__DISPLAYCLASS30_0__TRYPLAYPERFORMANCE_B__0_OFFSET UNITYSDK_OFFSET(0xD09E0E0)

inline static constexpr unsigned int OOOOHFOLEIA___c__DisplayClass30_0_TypeDefinitionIndex = 87809;

	class OOOOHFOLEIA___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::OOOOHFOLEIA* __4__this; // 0x10
		::RPG::GameCore::LevelGraphComponent* levelGraph; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOOHFOLEIA___C__DISPLAYCLASS30_0_CTOR_OFFSET))(this);
		}

		::System::Void _TryPlayPerformance_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOOHFOLEIA___C__DISPLAYCLASS30_0__TRYPLAYPERFORMANCE_B__0_OFFSET))(this);
		}

	};
