#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class LuaUIController; }
namespace System { class Action; }

#define MIJALCCDKPK_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xC99DAE0)
#define MIJALCCDKPK_CTOR_OFFSET UNITYSDK_OFFSET(0xC99D880)
#define MIJALCCDKPK_LNJCPGMMLHP_OFFSET UNITYSDK_OFFSET(0xC99D960)
#define MIJALCCDKPK_ODGLALOENOO_OFFSET UNITYSDK_OFFSET(0xC99D900)
#define MIJALCCDKPK_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0xC99DA00)

inline static constexpr unsigned int MIJALCCDKPK_TypeDefinitionIndex = 80920;

	class MIJALCCDKPK : public ::System::Object
	{
	public:
		::RPG::Client::LuaUIController* CPIIOIPAAKK; // 0x10
		::System::Void _ctor(::RPG::Client::LuaUIController* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LuaUIController*))((::PBYTE)hIl2Cpp + MIJALCCDKPK_CTOR_OFFSET))(this, a1);
		}

		::System::Void ODGLALOENOO(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIJALCCDKPK_ODGLALOENOO_OFFSET))(this, a1);
		}

		::System::Void LNJCPGMMLHP(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIJALCCDKPK_LNJCPGMMLHP_OFFSET))(this, a1);
		}

		::System::Void PDKLDMNAJBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJALCCDKPK_PDKLDMNAJBO_OFFSET))(this);
		}

		::System::Void BJMNKLGEMPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJALCCDKPK_BJMNKLGEMPM_OFFSET))(this);
		}

	};
