#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BPLOHGHJBDF;
class CAIHLOPFFLD;
class EMCFJMDEADI;

#define OEGKHPCNFNC_CTOR_OFFSET UNITYSDK_OFFSET(0xCF029E0)
#define OEGKHPCNFNC_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCF029F0)

inline static constexpr unsigned int OEGKHPCNFNC_TypeDefinitionIndex = 82791;

	class OEGKHPCNFNC : public ::System::Object
	{
	public:
		::EMCFJMDEADI* PCJEGGIJOGE; // 0x10
		::BPLOHGHJBDF* KOIKHPOJMGA; // 0x18
		::CAIHLOPFFLD* LHKJODAIEAJ; // 0x20
		::System::Void _ctor(::EMCFJMDEADI* a1, ::BPLOHGHJBDF* a2, ::CAIHLOPFFLD* a3)
		{
			return ((::System::Void(*)(::PVOID, ::EMCFJMDEADI*, ::BPLOHGHJBDF*, ::CAIHLOPFFLD*))((::PBYTE)hIl2Cpp + OEGKHPCNFNC_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEGKHPCNFNC_EXECUTE_OFFSET))(this);
		}

	};
