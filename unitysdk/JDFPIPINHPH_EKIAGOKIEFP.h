#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBAMBIMMJKB.h"
namespace RPG::Client { class LocalizedText; }
namespace System { class String; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }

#define JDFPIPINHPH_EKIAGOKIEFP_CTOR_OFFSET UNITYSDK_OFFSET(0xBFEC0F0)
#define JDFPIPINHPH_EKIAGOKIEFP_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xBFEC460)
#define JDFPIPINHPH_EKIAGOKIEFP_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xBFEC4B0)

inline static constexpr unsigned int JDFPIPINHPH_EKIAGOKIEFP_TypeDefinitionIndex = 76106;

	class JDFPIPINHPH_EKIAGOKIEFP : public ::LBAMBIMMJKB
	{
	public:
		::UnityEngine::CanvasGroup* LHFEMKIHPLH; // 0x18
		::RPG::Client::LocalizedText* IEOMBELGGFD; // 0x20
		::UnityEngine::Transform* JCEEJLHEGIG; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFPIPINHPH_EKIAGOKIEFP_CTOR_OFFSET))(this);
		}

		::System::String* IAMCNOAAALI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFPIPINHPH_EKIAGOKIEFP_IAMCNOAAALI_OFFSET))(this);
		}

		::System::Void JCKGONAAIPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDFPIPINHPH_EKIAGOKIEFP_JCKGONAAIPB_OFFSET))(this);
		}

	};
