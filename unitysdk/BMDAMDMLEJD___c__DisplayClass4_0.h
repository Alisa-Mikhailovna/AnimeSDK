#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }

#define BMDAMDMLEJD___C__DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCAFA390)
#define BMDAMDMLEJD___C__DISPLAYCLASS4_0__FINISHNODEASYNC_G__CLOSEBATTLEONCE_0_OFFSET UNITYSDK_OFFSET(0xCAFA3A0)

inline static constexpr unsigned int BMDAMDMLEJD___c__DisplayClass4_0_TypeDefinitionIndex = 86044;

	class BMDAMDMLEJD___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::System::Action* finishBattle; // 0x10
		::System::Boolean battleClosed; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDAMDMLEJD___C__DISPLAYCLASS4_0_CTOR_OFFSET))(this);
		}

		::System::Void _FinishNodeAsync_g__CloseBattleOnce_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMDAMDMLEJD___C__DISPLAYCLASS4_0__FINISHNODEASYNC_G__CLOSEBATTLEONCE_0_OFFSET))(this);
		}

	};
