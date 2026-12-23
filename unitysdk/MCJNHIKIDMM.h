#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBAMBIMMJKB.h"
namespace RPG::Client { class LocalizedTextSDF; }
namespace System { class String; }
namespace UnityEngine::UI { class Image; }

#define MCJNHIKIDMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC8AD060)
#define MCJNHIKIDMM_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xC8ACFA0)
#define MCJNHIKIDMM_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xC8ACFF0)

inline static constexpr unsigned int MCJNHIKIDMM_TypeDefinitionIndex = 76450;

	class MCJNHIKIDMM : public ::LBAMBIMMJKB
	{
	public:
		::UnityEngine::UI::Image* FPADKHELMCF; // 0x18
		::RPG::Client::LocalizedTextSDF* KBEPAIAFLHL; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCJNHIKIDMM_CTOR_OFFSET))(this);
		}

		::System::String* IAMCNOAAALI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCJNHIKIDMM_IAMCNOAAALI_OFFSET))(this);
		}

		::System::Void JCKGONAAIPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCJNHIKIDMM_JCKGONAAIPB_OFFSET))(this);
		}

	};
