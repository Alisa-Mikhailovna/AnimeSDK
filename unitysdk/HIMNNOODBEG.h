#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/Client/BattleTargetStatus.h"
namespace UnityEngine { class Transform; }

#define HIMNNOODBEG_CTOR_OFFSET UNITYSDK_OFFSET(0x177C4310)
#define HIMNNOODBEG_EDIAINOHBOG_OFFSET UNITYSDK_OFFSET(0x177C42A0)
#define HIMNNOODBEG_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x177C4100)
#define HIMNNOODBEG__INITVARONCE_OFFSET UNITYSDK_OFFSET(0x177C40C0)
#define HIMNNOODBEG__ONBIND_OFFSET UNITYSDK_OFFSET(0x177C3FA0)

inline static constexpr unsigned int HIMNNOODBEG_TypeDefinitionIndex = 75078;

	class HIMNNOODBEG : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* OPNILHIOKLG; // 0x68
		::UnityEngine::Transform* HNALEMBOBFE; // 0x70
		::RPG::Client::BattleTargetStatus LODNGAGNLCB; // 0x78
		// static const ::System::String* DJCBDJMACFH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIMNNOODBEG_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIMNNOODBEG__ONBIND_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIMNNOODBEG__INITVARONCE_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::RPG::Client::BattleTargetStatus a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::BattleTargetStatus))((::PBYTE)hIl2Cpp + HIMNNOODBEG_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void EDIAINOHBOG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIMNNOODBEG_EDIAINOHBOG_OFFSET))(this);
		}

	};
