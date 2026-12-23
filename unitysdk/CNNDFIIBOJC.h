#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IEHGPFIGKOB_HIAMHLFLDPO.h"
class BBDFGMBNDGD;
class IEHGPFIGKOB;
namespace RPG::GameCore { class LevelUIComponent; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::UI { class Image; }

#define CNNDFIIBOJC_ACJKACAOJBN_OFFSET UNITYSDK_OFFSET(0xEFFDE60)
#define CNNDFIIBOJC_AEHLKBPHKOD_OFFSET UNITYSDK_OFFSET(0xEFFD970)
#define CNNDFIIBOJC_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xEFFE850)
#define CNNDFIIBOJC_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xEFFE940)
#define CNNDFIIBOJC_CNCOPPBKEBH_OFFSET UNITYSDK_OFFSET(0xEFFE500)
#define CNNDFIIBOJC_CTOR_OFFSET UNITYSDK_OFFSET(0xEFFEA50)
#define CNNDFIIBOJC_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xEFFE020)
#define CNNDFIIBOJC_FOPDCOJAKKG_OFFSET UNITYSDK_OFFSET(0xEFFE750)
#define CNNDFIIBOJC_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xEFFEA10)
#define CNNDFIIBOJC_HDGDHIPKJJF_OFFSET UNITYSDK_OFFSET(0xEFFDFD0)
#define CNNDFIIBOJC_KPDPAHKJNHM_OFFSET UNITYSDK_OFFSET(0xEFFE630)
#define CNNDFIIBOJC_MCGEPCIAAFC_OFFSET UNITYSDK_OFFSET(0xEFFE180)
#define CNNDFIIBOJC_ODPKLMLFKMN_OFFSET UNITYSDK_OFFSET(0xEFFE350)
#define CNNDFIIBOJC__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xEFFD9D0)
#define CNNDFIIBOJC__ONBIND_OFFSET UNITYSDK_OFFSET(0xEFFD7F0)
#define CNNDFIIBOJC__ONTICK_OFFSET UNITYSDK_OFFSET(0xEFFE6D0)
#define CNNDFIIBOJC__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xEFFDC00)

inline static constexpr unsigned int CNNDFIIBOJC_TypeDefinitionIndex = 75497;

	class CNNDFIIBOJC : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::UI::Image* BPMCHOJLFAG; // 0x68
		::System::String* EDCJDGIIKCM; // 0x70
		::UnityEngine::UI::Image* OEMOPFJKKKK; // 0x78
		::IEHGPFIGKOB* LBOKAKKCMBD; // 0x80
		::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x88
		::System::Boolean JLFOHMHDMHM; // 0x90
		::System::Boolean FNECNBDADDJ; // 0x91
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNDFIIBOJC_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNDFIIBOJC__ONBIND_OFFSET))(this);
		}

		::System::Void AEHLKBPHKOD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CNNDFIIBOJC_AEHLKBPHKOD_OFFSET))(this, a1);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNDFIIBOJC__INITVARONCE_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNDFIIBOJC__SETUPVIEW_OFFSET))(this);
		}

		::System::Void HDGDHIPKJJF(::BBDFGMBNDGD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BBDFGMBNDGD*))((::PBYTE)hIl2Cpp + CNNDFIIBOJC_HDGDHIPKJJF_OFFSET))(this, a1);
		}

		::System::Void ACJKACAOJBN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNDFIIBOJC_ACJKACAOJBN_OFFSET))(this);
		}

		::System::Void ECOHEIAHIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNDFIIBOJC_ECOHEIAHIAO_OFFSET))(this);
		}

		::System::Void MCGEPCIAAFC(::BBDFGMBNDGD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BBDFGMBNDGD*))((::PBYTE)hIl2Cpp + CNNDFIIBOJC_MCGEPCIAAFC_OFFSET))(this, a1);
		}

		::System::Void ODPKLMLFKMN(::IEHGPFIGKOB_HIAMHLFLDPO a1)
		{
			return ((::System::Void(*)(::PVOID, ::IEHGPFIGKOB_HIAMHLFLDPO))((::PBYTE)hIl2Cpp + CNNDFIIBOJC_ODPKLMLFKMN_OFFSET))(this, a1);
		}

		::System::Void KPDPAHKJNHM(::IEHGPFIGKOB_HIAMHLFLDPO a1)
		{
			return ((::System::Void(*)(::PVOID, ::IEHGPFIGKOB_HIAMHLFLDPO))((::PBYTE)hIl2Cpp + CNNDFIIBOJC_KPDPAHKJNHM_OFFSET))(this, a1);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CNNDFIIBOJC__ONTICK_OFFSET))(this, a1);
		}

		::System::Void CNCOPPBKEBH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CNNDFIIBOJC_CNCOPPBKEBH_OFFSET))(this, a1);
		}

		::System::Void FOPDCOJAKKG(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CNNDFIIBOJC_FOPDCOJAKKG_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNDFIIBOJC_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNDFIIBOJC_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNDFIIBOJC_GET_HASTICK_OFFSET))(this);
		}

	};
