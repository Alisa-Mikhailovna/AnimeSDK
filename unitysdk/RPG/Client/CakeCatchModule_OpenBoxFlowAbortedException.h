#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

#define RPG_CLIENT_CAKECATCHMODULE_OPENBOXFLOWABORTEDEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xDB85AC0)

namespace RPG::Client
{
	inline static constexpr unsigned int CakeCatchModule_OpenBoxFlowAbortedException_TypeDefinitionIndex = 65583;

	class CakeCatchModule_OpenBoxFlowAbortedException : public ::System::Exception
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHMODULE_OPENBOXFLOWABORTEDEXCEPTION_CTOR_OFFSET))(this);
		}

	};
}
