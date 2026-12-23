#pragma once
#include "unitysdk/unitysdk.h"
class ANPEBOCGLFC;

#define RPG_CLIENT_COMMONFILTERWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDE5E170)

namespace RPG::Client
{
	inline static constexpr unsigned int CommonFilterWindow_TypeDefinitionIndex = 62538;

	class CommonFilterWindow
	{
	public:
		::System::Void _ctor(::ANPEBOCGLFC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ANPEBOCGLFC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_COMMONFILTERWINDOW_CTOR_OFFSET))(this, a1);
		}

	};
}
