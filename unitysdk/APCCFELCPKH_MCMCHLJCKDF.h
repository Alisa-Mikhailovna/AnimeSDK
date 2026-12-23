#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APCCFELCPKH_CKKPPDFKIAN.h"
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define APCCFELCPKH_MCMCHLJCKDF_CTOR_OFFSET UNITYSDK_OFFSET(0x1767A370)
#define APCCFELCPKH_MCMCHLJCKDF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1767A310)
#define APCCFELCPKH_MCMCHLJCKDF_EDMMDOLNANO_OFFSET UNITYSDK_OFFSET(0x1767A460)
#define APCCFELCPKH_MCMCHLJCKDF_GET_OVERLAYEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x1767A360)

inline static constexpr unsigned int APCCFELCPKH_MCMCHLJCKDF_TypeDefinitionIndex = 62682;

	class APCCFELCPKH_MCMCHLJCKDF : public ::APCCFELCPKH_CKKPPDFKIAN
	{
	public:
		::System::String* _OverlayEffectPath_k__BackingField; // 0x20
		::UnityEngine::GameObject* GKNBCPMJHMN; // 0x28
		::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + APCCFELCPKH_MCMCHLJCKDF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* get_OverlayEffectPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_MCMCHLJCKDF_GET_OVERLAYEFFECTPATH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_MCMCHLJCKDF_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::GameObject* EDMMDOLNANO(::System::Int32 a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APCCFELCPKH_MCMCHLJCKDF_EDMMDOLNANO_OFFSET))(this, a1);
		}

	};
