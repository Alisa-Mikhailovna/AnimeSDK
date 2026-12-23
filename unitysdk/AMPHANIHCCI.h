#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AJCINPHMKLC;

#define AMPHANIHCCI_BACNCIDAHIK_OFFSET UNITYSDK_OFFSET(0x170AACC0)
#define AMPHANIHCCI_CTOR_OFFSET UNITYSDK_OFFSET(0x170AAC70)
#define AMPHANIHCCI_EXECUTE_OFFSET UNITYSDK_OFFSET(0x170AAC80)

inline static constexpr unsigned int AMPHANIHCCI_TypeDefinitionIndex = 81102;

	class AMPHANIHCCI : public ::System::Object
	{
	public:
		::System::Void _ctor(::AJCINPHMKLC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AJCINPHMKLC*))((::PBYTE)hIl2Cpp + AMPHANIHCCI_CTOR_OFFSET))(this, a1);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPHANIHCCI_EXECUTE_OFFSET))(this);
		}

		static ::System::Void BACNCIDAHIK(::AJCINPHMKLC* a1)
		{
			return ((::System::Void(*)(::AJCINPHMKLC*))((::PBYTE)hIl2Cpp + AMPHANIHCCI_BACNCIDAHIK_OFFSET))(a1);
		}

	};
