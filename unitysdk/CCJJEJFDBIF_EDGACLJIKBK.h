#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GPPAJJILOHB_EBIACCNIJBO;
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }

#define CCJJEJFDBIF_EDGACLJIKBK_CTOR_OFFSET UNITYSDK_OFFSET(0xDAC64B0)
#define CCJJEJFDBIF_EDGACLJIKBK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDACA7A0)
#define CCJJEJFDBIF_EDGACLJIKBK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xDACA830)
#define CCJJEJFDBIF_EDGACLJIKBK_NECEALBHFAB_OFFSET UNITYSDK_OFFSET(0xDACA820)
#define CCJJEJFDBIF_EDGACLJIKBK_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xDAC7370)

inline static constexpr unsigned int CCJJEJFDBIF_EDGACLJIKBK_TypeDefinitionIndex = 62738;

	class CCJJEJFDBIF_EDGACLJIKBK : public ::System::Object
	{
	public:
		::GPPAJJILOHB_EBIACCNIJBO* GCJINNEANCH; // 0x10
		::UnityEngine::Material* IMOHCDHKBAJ; // 0x18
		::System::Boolean DIMECBLLOGB; // 0x20
		// static const ::System::String* IJIFHOEEBHJ; // 0x0
		// static const ::System::String* OPHJPKFPKBN; // 0x0
		::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + CCJJEJFDBIF_EDGACLJIKBK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJJEJFDBIF_EDGACLJIKBK_DISPOSE_OFFSET))(this);
		}

		::System::Boolean NECEALBHFAB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJJEJFDBIF_EDGACLJIKBK_NECEALBHFAB_OFFSET))(this);
		}

		::System::Void NHPDCPKMNAM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CCJJEJFDBIF_EDGACLJIKBK_NHPDCPKMNAM_OFFSET))(this, a1);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CCJJEJFDBIF_EDGACLJIKBK_JLANKNHFKCN_OFFSET))(this, a1);
		}

	};
