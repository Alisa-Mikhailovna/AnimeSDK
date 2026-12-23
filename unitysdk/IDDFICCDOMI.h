#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
class EPMNMBHHEGL;
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIValueChangeAnimation; }
namespace UnityEngine::UI { class Image; }

#define IDDFICCDOMI_CTOR_OFFSET UNITYSDK_OFFSET(0x179A9520)
#define IDDFICCDOMI_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x179A90B0)
#define IDDFICCDOMI_MDOFPEBJCKA_OFFSET UNITYSDK_OFFSET(0x179A9430)
#define IDDFICCDOMI_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x179A91A0)
#define IDDFICCDOMI__ONBIND_OFFSET UNITYSDK_OFFSET(0x179A8EC0)

inline static constexpr unsigned int IDDFICCDOMI_TypeDefinitionIndex = 74798;

	class IDDFICCDOMI : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::UI::Image* JLHDCKNHDJH; // 0x68
		::RPG::Client::UIValueChangeAnimation* CGJKPIEFBKB; // 0x70
		::RPG::Client::LocalizedText* EEOBJAOPJIM; // 0x78
		::System::Boolean IDBEBIDMHME; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDFICCDOMI_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDFICCDOMI__ONBIND_OFFSET))(this);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDDFICCDOMI_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::EPMNMBHHEGL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EPMNMBHHEGL*))((::PBYTE)hIl2Cpp + IDDFICCDOMI_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void MDOFPEBJCKA(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IDDFICCDOMI_MDOFPEBJCKA_OFFSET))(this, a1);
		}

	};
