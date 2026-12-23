#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightEquipReturnPackEvent; }
namespace RPG::Client { class GridFightRole; }

#define BJPKBDFIHKF___C__DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC8119F0)
#define BJPKBDFIHKF___C__DISPLAYCLASS23_0___ENQUEUEROLETAKEOFF_B__0_OFFSET UNITYSDK_OFFSET(0xC811E80)

inline static constexpr unsigned int BJPKBDFIHKF___c__DisplayClass23_0_TypeDefinitionIndex = 67730;

	class BJPKBDFIHKF___c__DisplayClass23_0 : public ::System::Object
	{
	public:
		::RPG::Client::GridFightRole* role; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJPKBDFIHKF___C__DISPLAYCLASS23_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __EnqueueRoleTakeOff_b__0(::RPG::Client::GridFightEquipReturnPackEvent* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::GridFightEquipReturnPackEvent*))((::PBYTE)hIl2Cpp + BJPKBDFIHKF___C__DISPLAYCLASS23_0___ENQUEUEROLETAKEOFF_B__0_OFFSET))(this, a1);
		}

	};
