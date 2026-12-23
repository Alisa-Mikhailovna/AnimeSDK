#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIMPMCCMPPE_NGGODOLLFEM_WaitingState.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define FIMPMCCMPPE_NGGODOLLFEM_BPPILILFAHI_OFFSET UNITYSDK_OFFSET(0x172016B0)
#define FIMPMCCMPPE_NGGODOLLFEM_CTOR_OFFSET UNITYSDK_OFFSET(0x17200AD0)
#define FIMPMCCMPPE_NGGODOLLFEM_JCNGMJOEDHJ_OFFSET UNITYSDK_OFFSET(0x17201610)
#define FIMPMCCMPPE_NGGODOLLFEM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17201440)
#define FIMPMCCMPPE_NGGODOLLFEM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x172013F0)
#define FIMPMCCMPPE_NGGODOLLFEM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x172011F0)
#define FIMPMCCMPPE_NGGODOLLFEM_LKINLAMMGID_OFFSET UNITYSDK_OFFSET(0x172013A0)

inline static constexpr unsigned int FIMPMCCMPPE_NGGODOLLFEM_TypeDefinitionIndex = 61348;

	class FIMPMCCMPPE_NGGODOLLFEM : public ::System::Object
	{
	public:
		::UnityEngine::Animator* PMNEFFHNIAK; // 0x10
		::UnityEngine::Animation* COPMANIKIIA; // 0x18
		::FIMPMCCMPPE_NGGODOLLFEM_WaitingState DLNIGFGLPLJ; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_NGGODOLLFEM_CTOR_OFFSET))(this);
		}

		::System::Boolean KPJGDHLENIP(::UnityEngine::Transform* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_NGGODOLLFEM_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Boolean LKINLAMMGID()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_NGGODOLLFEM_LKINLAMMGID_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_NGGODOLLFEM_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_NGGODOLLFEM_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Boolean JCNGMJOEDHJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_NGGODOLLFEM_JCNGMJOEDHJ_OFFSET))(this);
		}

		::System::Boolean BPPILILFAHI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMPMCCMPPE_NGGODOLLFEM_BPPILILFAHI_OFFSET))(this);
		}

	};
