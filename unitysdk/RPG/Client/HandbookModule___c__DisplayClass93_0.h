#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_HANDBOOKMODULE___C__DISPLAYCLASS93_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DB180)
#define RPG_CLIENT_HANDBOOKMODULE___C__DISPLAYCLASS93_0__GOTOTOGUIDEROGUE_B__0_OFFSET UNITYSDK_OFFSET(0xE6DB190)

namespace RPG::Client
{
	inline static constexpr unsigned int HandbookModule___c__DisplayClass93_0_TypeDefinitionIndex = 68754;

	class HandbookModule___c__DisplayClass93_0 : public ::System::Object
	{
	public:
		::System::Boolean autoShow; // 0x10
		::System::Boolean useCustomizedAreaID; // 0x11
		::System::Byte _padding0[0x2];
		::System::UInt32 customizedAreaID; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HANDBOOKMODULE___C__DISPLAYCLASS93_0_CTOR_OFFSET))(this);
		}

		::System::Void _GotoToGuideRogue_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_HANDBOOKMODULE___C__DISPLAYCLASS93_0__GOTOTOGUIDEROGUE_B__0_OFFSET))(this);
		}

	};
}
