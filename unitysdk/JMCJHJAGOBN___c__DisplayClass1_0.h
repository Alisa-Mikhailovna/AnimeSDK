#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;

#define JMCJHJAGOBN___C__DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC179D20)
#define JMCJHJAGOBN___C__DISPLAYCLASS1_0__RESOLVE_B__0_OFFSET UNITYSDK_OFFSET(0xC179D30)

inline static constexpr unsigned int JMCJHJAGOBN___c__DisplayClass1_0_TypeDefinitionIndex = 86164;

	class JMCJHJAGOBN___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::UInt32 playerConfigID; // 0x10
		::System::UInt32 enemyConfigID; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMCJHJAGOBN___C__DISPLAYCLASS1_0_CTOR_OFFSET))(this);
		}

		::System::Void _Resolve_b__0(::OKIBCDEFAAM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + JMCJHJAGOBN___C__DISPLAYCLASS1_0__RESOLVE_B__0_OFFSET))(this, a1);
		}

	};
