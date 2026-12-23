#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class AvatarVoiceArchiveEntry; }

#define LJLBLAEMGOA_HHKDBPGNOIA___C__DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC71E1F0)
#define LJLBLAEMGOA_HHKDBPGNOIA___C__DISPLAYCLASS2_0___TRYFINDUNLOCKEDVOICEARCHIVEENTRY_B__0_OFFSET UNITYSDK_OFFSET(0xC71E250)

inline static constexpr unsigned int LJLBLAEMGOA_HHKDBPGNOIA___c__DisplayClass2_0_TypeDefinitionIndex = 71262;

	class LJLBLAEMGOA_HHKDBPGNOIA___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::UInt32 targetVoiceID; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLBLAEMGOA_HHKDBPGNOIA___C__DISPLAYCLASS2_0_CTOR_OFFSET))(this);
		}

		::System::Boolean __TryFindUnlockedVoiceArchiveEntry_b__0(::RPG::Client::AvatarVoiceArchiveEntry* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::AvatarVoiceArchiveEntry*))((::PBYTE)hIl2Cpp + LJLBLAEMGOA_HHKDBPGNOIA___C__DISPLAYCLASS2_0___TRYFINDUNLOCKEDVOICEARCHIVEENTRY_B__0_OFFSET))(this, a1);
		}

	};
