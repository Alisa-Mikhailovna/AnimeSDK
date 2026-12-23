#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NCIFCPFKJGI;

#define JCNEPFDDNDP___C__DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBFCA220)
#define JCNEPFDDNDP___C__DISPLAYCLASS2_0__GETLEVEL_B__0_OFFSET UNITYSDK_OFFSET(0xBFCA370)

inline static constexpr unsigned int JCNEPFDDNDP___c__DisplayClass2_0_TypeDefinitionIndex = 85960;

	class JCNEPFDDNDP___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::UInt32 levelID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNEPFDDNDP___C__DISPLAYCLASS2_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetLevel_b__0(::NCIFCPFKJGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NCIFCPFKJGI*))((::PBYTE)hIl2Cpp + JCNEPFDDNDP___C__DISPLAYCLASS2_0__GETLEVEL_B__0_OFFSET))(this, a1);
		}

	};
