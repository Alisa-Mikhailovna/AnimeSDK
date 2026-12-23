#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APCCFELCPKH_CKKPPDFKIAN.h"
class APCCFELCPKH_EFNHMODEGHL;
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define APCCFELCPKH_PMHJDAAMFDP_CTOR_OFFSET UNITYSDK_OFFSET(0x1767A4D0)
#define APCCFELCPKH_PMHJDAAMFDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1767A5E0)
#define APCCFELCPKH_PMHJDAAMFDP_EDMMDOLNANO_OFFSET UNITYSDK_OFFSET(0x1767A630)
#define APCCFELCPKH_PMHJDAAMFDP_GET_OVERLAYEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x1767A4C0)
#define APCCFELCPKH_PMHJDAAMFDP_IBDILDIDDCI_OFFSET UNITYSDK_OFFSET(0x1767A4B0)

inline static constexpr unsigned int APCCFELCPKH_PMHJDAAMFDP_TypeDefinitionIndex = 62680;

	class APCCFELCPKH_PMHJDAAMFDP : public ::APCCFELCPKH_CKKPPDFKIAN
	{
	public:
		::System::String* _OverlayEffectPath_k__BackingField; // 0x20
		::APCCFELCPKH_EFNHMODEGHL* HBKCICMELMM; // 0x28
		::System::Void _ctor(::APCCFELCPKH_EFNHMODEGHL* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::APCCFELCPKH_EFNHMODEGHL*, ::System::Boolean))((::PBYTE)hIl2Cpp + APCCFELCPKH_PMHJDAAMFDP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean IBDILDIDDCI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_PMHJDAAMFDP_IBDILDIDDCI_OFFSET))(this);
		}

		::System::String* get_OverlayEffectPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_PMHJDAAMFDP_GET_OVERLAYEFFECTPATH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_PMHJDAAMFDP_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::GameObject* EDMMDOLNANO(::System::Int32 a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APCCFELCPKH_PMHJDAAMFDP_EDMMDOLNANO_OFFSET))(this, a1);
		}

	};
