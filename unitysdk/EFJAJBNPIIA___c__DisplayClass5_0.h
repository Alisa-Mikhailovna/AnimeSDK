#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::Promises { class Promise; }

#define EFJAJBNPIIA___C__DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x162E8E80)
#define EFJAJBNPIIA___C__DISPLAYCLASS5_0___SHOWROGUENOUSNEWMAINSTORYPAGE_B__0_OFFSET UNITYSDK_OFFSET(0x162E92F0)

inline static constexpr unsigned int EFJAJBNPIIA___c__DisplayClass5_0_TypeDefinitionIndex = 70628;

	class EFJAJBNPIIA___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::RPG::Client::Promises::Promise* promise; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJAJBNPIIA___C__DISPLAYCLASS5_0_CTOR_OFFSET))(this);
		}

		::System::Void __ShowRogueNousNewMainStoryPage_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJAJBNPIIA___C__DISPLAYCLASS5_0___SHOWROGUENOUSNEWMAINSTORYPAGE_B__0_OFFSET))(this);
		}

	};
