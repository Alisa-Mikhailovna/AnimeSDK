#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MBLEHDIHIBG;

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL___C__DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA6DCA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL___C__DISPLAYCLASS12_0___BIND_B__0_OFFSET UNITYSDK_OFFSET(0xEA6DFA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL___C__DISPLAYCLASS12_0___BIND_B__1_OFFSET UNITYSDK_OFFSET(0xEA6E0F0)

namespace RPG::Client::MechCraft::View
{
	inline static constexpr unsigned int MechCraftReportControl___c__DisplayClass12_0_TypeDefinitionIndex = 84710;

	class MechCraftReportControl___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::MBLEHDIHIBG* vm; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL___C__DISPLAYCLASS12_0_CTOR_OFFSET))(this);
		}

		::System::Void __Bind_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL___C__DISPLAYCLASS12_0___BIND_B__0_OFFSET))(this);
		}

		::System::Void __Bind_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCONTROL___C__DISPLAYCLASS12_0___BIND_B__1_OFFSET))(this);
		}

	};
}
