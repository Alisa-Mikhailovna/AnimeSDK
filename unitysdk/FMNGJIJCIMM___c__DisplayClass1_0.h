#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;
namespace System { template <typename T> class Action_1; }

#define FMNGJIJCIMM___C__DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172CA430)
#define FMNGJIJCIMM___C__DISPLAYCLASS1_0__FOREACHCHARACTER_B__0_OFFSET UNITYSDK_OFFSET(0x172CAE00)

inline static constexpr unsigned int FMNGJIJCIMM___c__DisplayClass1_0_TypeDefinitionIndex = 86154;

	class FMNGJIJCIMM___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::OKIBCDEFAAM*>* visitor; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNGJIJCIMM___C__DISPLAYCLASS1_0_CTOR_OFFSET))(this);
		}

		::System::Void _ForEachCharacter_b__0(::OKIBCDEFAAM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + FMNGJIJCIMM___C__DISPLAYCLASS1_0__FOREACHCHARACTER_B__0_OFFSET))(this, a1);
		}

	};
