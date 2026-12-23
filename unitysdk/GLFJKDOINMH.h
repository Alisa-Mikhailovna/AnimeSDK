#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBILPPJLIMK.h"
#include "unitysdk/FMPCODLIOLG.h"
class NAMMEJAABAM;
namespace RPG::Client { class UIStateCtrl; }

#define GLFJKDOINMH_ACLJLDJNBFH_OFFSET UNITYSDK_OFFSET(0x1754F970)
#define GLFJKDOINMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1754FB30)
#define GLFJKDOINMH_EBEHFIGHJAM_OFFSET UNITYSDK_OFFSET(0x1754F930)
#define GLFJKDOINMH_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x1754F7C0)
#define GLFJKDOINMH_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x1754F720)
#define GLFJKDOINMH_PIOGLEMHPJE_OFFSET UNITYSDK_OFFSET(0x1754FAF0)
#define GLFJKDOINMH__ONBIND_OFFSET UNITYSDK_OFFSET(0x1754F650)
#define GLFJKDOINMH__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1754F8E0)

inline static constexpr unsigned int GLFJKDOINMH_TypeDefinitionIndex = 74864;

	class GLFJKDOINMH : public ::FMPCODLIOLG
	{
	public:
		::RPG::Client::UIStateCtrl* JINLLOBAGML; // 0x68
		::NAMMEJAABAM* GMHMFHCIHGC; // 0x70
		::CBILPPJLIMK AIJODBLPFHG; // 0x78
		// static const ::System::String* DAODEKGFLIK; // 0x0
		// static const ::System::String* AAJLIKDONDG; // 0x0
		// static const ::System::String* PNKIHIGMFON; // 0x0
		// static const ::System::String* BPGJMMEFHEH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLFJKDOINMH_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLFJKDOINMH__ONBIND_OFFSET))(this);
		}

		::System::Void NKPPGDENJAE(::CBILPPJLIMK a1)
		{
			return ((::System::Void(*)(::PVOID, ::CBILPPJLIMK))((::PBYTE)hIl2Cpp + GLFJKDOINMH_NKPPGDENJAE_OFFSET))(this, a1);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLFJKDOINMH__SETUPVIEW_OFFSET))(this);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLFJKDOINMH_KANMCJHEFJJ_OFFSET))(this);
		}

		::System::Void ACLJLDJNBFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLFJKDOINMH_ACLJLDJNBFH_OFFSET))(this);
		}

		::System::Boolean PIOGLEMHPJE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLFJKDOINMH_PIOGLEMHPJE_OFFSET))(this);
		}

		::System::Boolean EBEHFIGHJAM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLFJKDOINMH_EBEHFIGHJAM_OFFSET))(this);
		}

	};
