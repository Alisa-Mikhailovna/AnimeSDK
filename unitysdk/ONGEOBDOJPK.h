#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBAMBIMMJKB.h"
namespace RPG::Client { class PrefabLoadMeta; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define ONGEOBDOJPK_CTOR_OFFSET UNITYSDK_OFFSET(0xD053610)
#define ONGEOBDOJPK_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xD0534C0)
#define ONGEOBDOJPK_JCKGONAAIPB_OFFSET UNITYSDK_OFFSET(0xD053530)

inline static constexpr unsigned int ONGEOBDOJPK_TypeDefinitionIndex = 74607;

	class ONGEOBDOJPK : public ::LBAMBIMMJKB
	{
	public:
		::UnityEngine::Animation* NEPCECJCCDA; // 0x18
		::UnityEngine::Transform* OJLKGKMFDLG; // 0x20
		::UnityEngine::UI::Text* JBGAMFPGDLI; // 0x28
		::RPG::Client::PrefabLoadMeta* DLIACBDHHLH; // 0x30
		::UnityEngine::Transform* BIEGCFNPGAF; // 0x38
		::UnityEngine::Transform* AOAKLBFLHDP; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGEOBDOJPK_CTOR_OFFSET))(this);
		}

		::System::String* IAMCNOAAALI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGEOBDOJPK_IAMCNOAAALI_OFFSET))(this);
		}

		::System::Void JCKGONAAIPB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGEOBDOJPK_JCKGONAAIPB_OFFSET))(this);
		}

	};
