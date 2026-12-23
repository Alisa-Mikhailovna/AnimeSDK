#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFACHPPOANI.h"
namespace RPG::Client { class LuaUIController; }
namespace RPG::Client { class UIController; }
namespace RPG::Client::Promises { class Promise; }

#define KMIEIOCJBKE_CTOR_OFFSET UNITYSDK_OFFSET(0xC4AAAD0)
#define KMIEIOCJBKE_ONENTERBEGIN_OFFSET UNITYSDK_OFFSET(0xC4AACF0)
#define KMIEIOCJBKE_ONEXITBEGIN_OFFSET UNITYSDK_OFFSET(0xC4AAB80)
#define KMIEIOCJBKE__ONEXITBEGIN_B__1_0_OFFSET UNITYSDK_OFFSET(0xC4AAD40)

inline static constexpr unsigned int KMIEIOCJBKE_TypeDefinitionIndex = 67336;

	class KMIEIOCJBKE : public ::HFACHPPOANI
	{
	public:
		::RPG::Client::Promises::Promise* DBIFFNIBBDL; // 0x10
		::RPG::Client::LuaUIController* BBELBMLHHBG; // 0x18
		::RPG::Client::UIController* HKJLKMCDMGB; // 0x20
		::RPG::Client::UIController* IBLBKLNHKLL; // 0x28
		::System::Void _ctor(::RPG::Client::UIController* a1, ::RPG::Client::UIController* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIController*, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + KMIEIOCJBKE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnExitBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMIEIOCJBKE_ONEXITBEGIN_OFFSET))(this);
		}

		::System::Void OnEnterBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMIEIOCJBKE_ONENTERBEGIN_OFFSET))(this);
		}

		::System::Void _OnExitBegin_b__1_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMIEIOCJBKE__ONEXITBEGIN_B__1_0_OFFSET))(this);
		}

	};
