#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NCIFCPFKJGI;

#define JCNEPFDDNDP___C__DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBFCA130)
#define JCNEPFDDNDP___C__DISPLAYCLASS1_0__UPDATELEVEL_B__0_OFFSET UNITYSDK_OFFSET(0xBFCA350)

inline static constexpr unsigned int JCNEPFDDNDP___c__DisplayClass1_0_TypeDefinitionIndex = 85959;

	class JCNEPFDDNDP___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::UInt32 levelID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNEPFDDNDP___C__DISPLAYCLASS1_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _UpdateLevel_b__0(::NCIFCPFKJGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NCIFCPFKJGI*))((::PBYTE)hIl2Cpp + JCNEPFDDNDP___C__DISPLAYCLASS1_0__UPDATELEVEL_B__0_OFFSET))(this, a1);
		}

	};
