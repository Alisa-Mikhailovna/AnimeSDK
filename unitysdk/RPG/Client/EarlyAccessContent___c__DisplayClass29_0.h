#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PBNOGIFIKBC;

#define RPG_CLIENT_EARLYACCESSCONTENT___C__DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE05EA10)
#define RPG_CLIENT_EARLYACCESSCONTENT___C__DISPLAYCLASS29_0__CONTAINSDIMENSION_B__0_OFFSET UNITYSDK_OFFSET(0xE0609F0)

namespace RPG::Client
{
	inline static constexpr unsigned int EarlyAccessContent___c__DisplayClass29_0_TypeDefinitionIndex = 66270;

	class EarlyAccessContent___c__DisplayClass29_0 : public ::System::Object
	{
	public:
		::System::UInt32 dimensionID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSCONTENT___C__DISPLAYCLASS29_0_CTOR_OFFSET))(this);
		}

		::System::Boolean _ContainsDimension_b__0(::PBNOGIFIKBC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::PBNOGIFIKBC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_EARLYACCESSCONTENT___C__DISPLAYCLASS29_0__CONTAINSDIMENSION_B__0_OFFSET))(this, a1);
		}

	};
}
