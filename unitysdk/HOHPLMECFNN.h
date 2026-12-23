#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooUnlockMethod.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AFEIDFNDFAK.h"
class MIAELNEJDNJ;

#define HOHPLMECFNN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1789CFE0)
#define HOHPLMECFNN_CTOR_OFFSET UNITYSDK_OFFSET(0x1789D0A0)

inline static constexpr unsigned int HOHPLMECFNN_TypeDefinitionIndex = 87668;

	class HOHPLMECFNN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHPLMECFNN_CTOR_OFFSET))(this);
		}

		::AFEIDFNDFAK BPLPBPMEODA(::System::UInt32 a1, ::MIAELNEJDNJ* a2, ::RPG::Client::ActivityBangboo::BangbooUnlockMethod a3, ::System::UInt32 a4)
		{
			return ((::AFEIDFNDFAK(*)(::PVOID, ::System::UInt32, ::MIAELNEJDNJ*, ::RPG::Client::ActivityBangboo::BangbooUnlockMethod, ::System::UInt32))((::PBYTE)hIl2Cpp + HOHPLMECFNN_BPLPBPMEODA_OFFSET))(this, a1, a2, a3, a4);
		}

	};
