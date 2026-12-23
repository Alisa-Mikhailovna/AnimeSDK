#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NJAKEDOMAHA.h"
#include "unitysdk/R3/Unit.h"
class CBBGDCKIKKM;
class DPKGIFLKKJM;

#define CBBGDCKIKKM___C__DISPLAYCLASS251_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD7BBDC0)
#define CBBGDCKIKKM___C__DISPLAYCLASS251_0__ATTACH_B__0_OFFSET UNITYSDK_OFFSET(0xD7BD7A0)
#define CBBGDCKIKKM___C__DISPLAYCLASS251_0__ATTACH_B__1_OFFSET UNITYSDK_OFFSET(0xD7BD820)

inline static constexpr unsigned int CBBGDCKIKKM___c__DisplayClass251_0_TypeDefinitionIndex = 87774;

	class CBBGDCKIKKM___c__DisplayClass251_0 : public ::System::Object
	{
	public:
		::CBBGDCKIKKM* __4__this; // 0x10
		::DPKGIFLKKJM* gameInstance; // 0x18
		::System::UInt32 runtimeSessionID; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM___C__DISPLAYCLASS251_0_CTOR_OFFSET))(this);
		}

		::System::Void _Attach_b__0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + CBBGDCKIKKM___C__DISPLAYCLASS251_0__ATTACH_B__0_OFFSET))(this, a1);
		}

		::System::Void _Attach_b__1(::NJAKEDOMAHA a1)
		{
			return ((::System::Void(*)(::PVOID, ::NJAKEDOMAHA))((::PBYTE)hIl2Cpp + CBBGDCKIKKM___C__DISPLAYCLASS251_0__ATTACH_B__1_OFFSET))(this, a1);
		}

	};
