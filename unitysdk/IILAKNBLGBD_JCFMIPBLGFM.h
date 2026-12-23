#pragma once
#include "unitysdk/unitysdk.h"
class IILAKNBLGBD;
namespace System { class String; }
namespace UnityEngine { class Texture; }

#define IILAKNBLGBD_JCFMIPBLGFM_CTOR_OFFSET UNITYSDK_OFFSET(0xBDC5B00)
#define IILAKNBLGBD_JCFMIPBLGFM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBDC6630)
#define IILAKNBLGBD_JCFMIPBLGFM_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xBDC64E0)

inline static constexpr unsigned int IILAKNBLGBD_JCFMIPBLGFM_TypeDefinitionIndex = 51430;

	class IILAKNBLGBD_JCFMIPBLGFM
	{
	public:
		::UnityEngine::Texture* AIAJELFJKIJ; // 0x30
		::System::Void _ctor(::System::Single a1, ::System::String* a2, ::IILAKNBLGBD* a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::String*, ::IILAKNBLGBD*, ::System::Int32))((::PBYTE)hIl2Cpp + IILAKNBLGBD_JCFMIPBLGFM_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::UnityEngine::Texture* MNGGAOFNGIP()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + IILAKNBLGBD_JCFMIPBLGFM_MNGGAOFNGIP_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILAKNBLGBD_JCFMIPBLGFM_KHGIKBFDLFB_OFFSET))(this);
		}

	};
