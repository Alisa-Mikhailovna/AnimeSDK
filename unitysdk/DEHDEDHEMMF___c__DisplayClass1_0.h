#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DEHDEDHEMMF;
namespace System::Threading { class CancellationTokenSource; }

#define DEHDEDHEMMF___C__DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFB9BEB0)
#define DEHDEDHEMMF___C__DISPLAYCLASS1_0__REFRESHBOTHASYNC_B__0_OFFSET UNITYSDK_OFFSET(0xFB9CB60)

inline static constexpr unsigned int DEHDEDHEMMF___c__DisplayClass1_0_TypeDefinitionIndex = 86195;

	class DEHDEDHEMMF___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Threading::CancellationTokenSource* query; // 0x10
		::DEHDEDHEMMF* __4__this; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHDEDHEMMF___C__DISPLAYCLASS1_0_CTOR_OFFSET))(this);
		}

		::System::Void _RefreshBothAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHDEDHEMMF___C__DISPLAYCLASS1_0__REFRESHBOTHASYNC_B__0_OFFSET))(this);
		}

	};
