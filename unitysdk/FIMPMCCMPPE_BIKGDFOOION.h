#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class RPGAnimationEvent; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define FIMPMCCMPPE_BIKGDFOOION_APGHPEDFPIL_OFFSET UNITYSDK_OFFSET(0x172011B0)
#define FIMPMCCMPPE_BIKGDFOOION_CTOR_OFFSET UNITYSDK_OFFSET(0x17200AE0)
#define FIMPMCCMPPE_BIKGDFOOION_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17201150)
#define FIMPMCCMPPE_BIKGDFOOION_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17201110)
#define FIMPMCCMPPE_BIKGDFOOION_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17200F80)
#define FIMPMCCMPPE_BIKGDFOOION_LKINLAMMGID_OFFSET UNITYSDK_OFFSET(0x172010D0)

inline static constexpr unsigned int FIMPMCCMPPE_BIKGDFOOION_TypeDefinitionIndex = 61347;

	class FIMPMCCMPPE_BIKGDFOOION : public ::System::Object
	{
	public:
		::RPG::Client::RPGAnimationEvent* NAAEEHNDPCJ; // 0x10
		::System::Boolean INJJGMIGFFD; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_BIKGDFOOION_CTOR_OFFSET))(this);
		}

		::System::Boolean KPJGDHLENIP(::UnityEngine::Transform* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_BIKGDFOOION_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Boolean LKINLAMMGID()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_BIKGDFOOION_LKINLAMMGID_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_BIKGDFOOION_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_BIKGDFOOION_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void APGHPEDFPIL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_BIKGDFOOION_APGHPEDFPIL_OFFSET))(this);
		}

	};
