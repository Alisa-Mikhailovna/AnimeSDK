#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class AGDCEOLGJIK;
class GDFNADFEMLH;

#define GDFNADFEMLH___C__DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1741F6B0)
#define GDFNADFEMLH___C__DISPLAYCLASS30_0___BUILDCATALOG_B__0_OFFSET UNITYSDK_OFFSET(0x17420CC0)
#define GDFNADFEMLH___C__DISPLAYCLASS30_0___BUILDCATALOG_B__1_OFFSET UNITYSDK_OFFSET(0x17420D00)

inline static constexpr unsigned int GDFNADFEMLH___c__DisplayClass30_0_TypeDefinitionIndex = 87944;

	class GDFNADFEMLH___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::GDFNADFEMLH* __4__this; // 0x10
		::AGDCEOLGJIK* content; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFNADFEMLH___C__DISPLAYCLASS30_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __BuildCatalog_b__0(::R3::Unit a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + GDFNADFEMLH___C__DISPLAYCLASS30_0___BUILDCATALOG_B__0_OFFSET))(this, a1);
		}

		::System::Boolean __BuildCatalog_b__1(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GDFNADFEMLH___C__DISPLAYCLASS30_0___BUILDCATALOG_B__1_OFFSET))(this, a1);
		}

	};
