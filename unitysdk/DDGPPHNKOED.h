#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNIDIOCNBBI.h"
#include "unitysdk/RPG/Client/LittleGame/Match3/OpponentRole.h"
#include "unitysdk/UnityEngine/Vector2.h"
class DDGPPHNKOED;
namespace RPG::Client { class MatchThreeBoard; }

#define DDGPPHNKOED_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xFB62F00)
#define DDGPPHNKOED_CTOR_OFFSET UNITYSDK_OFFSET(0xFB63100)
#define DDGPPHNKOED_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xFB630B0)
#define DDGPPHNKOED_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xFB62F80)
#define DDGPPHNKOED_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xFB62FD0)

inline static constexpr unsigned int DDGPPHNKOED_TypeDefinitionIndex = 68983;

	class DDGPPHNKOED : public ::FNIDIOCNBBI
	{
	public:
		::System::Boolean GBKHPNODEAH; // 0x28
		::System::Byte _padding0[0x3];
		::RPG::Client::LittleGame::Match3::OpponentRole BDPIMPJOJBK; // 0x2C
		::System::UInt32 AOCLHNKNJHM; // 0x30
		::UnityEngine::Vector2 NHEDBJMCEEF; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGPPHNKOED_CTOR_OFFSET))(this);
		}

		static ::DDGPPHNKOED* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1)
		{
			return ((::DDGPPHNKOED*(*)(::RPG::Client::MatchThreeBoard*))((::PBYTE)hIl2Cpp + DDGPPHNKOED_BPLPBPMEODA_OFFSET))(a1);
		}

		::System::Void OnClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGPPHNKOED_ONCLEAR_OFFSET))(this);
		}

		::System::Void OnExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGPPHNKOED_ONEXECUTE_OFFSET))(this);
		}

		::System::Void LGAOOKPFIMF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGPPHNKOED_LGAOOKPFIMF_OFFSET))(this);
		}

	};
