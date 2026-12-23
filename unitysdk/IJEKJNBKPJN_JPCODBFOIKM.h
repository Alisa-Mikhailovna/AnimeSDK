#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class EntityLodDetail; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class SkinnedMeshRenderer; }

#define IJEKJNBKPJN_JPCODBFOIKM_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xBDF60D0)
#define IJEKJNBKPJN_JPCODBFOIKM_CTOR_OFFSET UNITYSDK_OFFSET(0xBDF7EC0)
#define IJEKJNBKPJN_JPCODBFOIKM_GPIEBCBBEJJ_OFFSET UNITYSDK_OFFSET(0xBDF8A20)
#define IJEKJNBKPJN_JPCODBFOIKM_KCPLMOPGCIN_OFFSET UNITYSDK_OFFSET(0xBDF8E00)
#define IJEKJNBKPJN_JPCODBFOIKM_KFLFMKLBEKL_OFFSET UNITYSDK_OFFSET(0xBDF88F0)
#define IJEKJNBKPJN_JPCODBFOIKM_LNOBKLDNDIB_OFFSET UNITYSDK_OFFSET(0xBDF84C0)
#define IJEKJNBKPJN_JPCODBFOIKM_MNHMLCKKGIP_OFFSET UNITYSDK_OFFSET(0xBDF8990)

inline static constexpr unsigned int IJEKJNBKPJN_JPCODBFOIKM_TypeDefinitionIndex = 59508;

	class IJEKJNBKPJN_JPCODBFOIKM : public ::System::Object
	{
	public:
		::UnityEngine::SkinnedMeshRenderer* JFHOEPIHNIO; // 0x10
		::UnityEngine::Mesh* CPNJMKDCAJI; // 0x18
		::System::Action_1<::UnityEngine::Mesh*>* PCPCKNGGMKD; // 0x20
		::System::String* HMJEPBGJMMO; // 0x28
		::System::Action_1<::UnityEngine::Material*>* ACDCPCEJALF; // 0x30
		::System::Action_1<::UnityEngine::Mesh*>* ENENBMJGLKM; // 0x38
		::Il2CppArray<::System::String*>* PDPEPGJPNCA; // 0x40
		::System::Int32 AJNEPIPLOFJ; // 0x48
		::System::Int32 JGGELKCKKKM; // 0x4C
		::System::Boolean IMIBEPFNFLD; // 0x50
		::System::Boolean NEPADOGCPCA; // 0x51
		::System::Void _ctor(::UnityEngine::SkinnedMeshRenderer* a1, ::System::String* a2, ::System::String* a3, ::System::Action_1<::UnityEngine::Mesh*>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*, ::System::String*, ::System::String*, ::System::Action_1<::UnityEngine::Mesh*>*))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_JPCODBFOIKM_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void BJMNKLGEMPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_JPCODBFOIKM_BJMNKLGEMPM_OFFSET))(this);
		}

		::System::Boolean KFLFMKLBEKL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_JPCODBFOIKM_KFLFMKLBEKL_OFFSET))(this);
		}

		::System::Void LNOBKLDNDIB(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_JPCODBFOIKM_LNOBKLDNDIB_OFFSET))(this, a1);
		}

		::System::Void GPIEBCBBEJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_JPCODBFOIKM_GPIEBCBBEJJ_OFFSET))(this);
		}

		::System::Void MNHMLCKKGIP(::RPG::GameCore::EntityLodDetail* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::EntityLodDetail*))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_JPCODBFOIKM_MNHMLCKKGIP_OFFSET))(this, a1);
		}

		::System::Void KCPLMOPGCIN(::UnityEngine::Mesh* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + IJEKJNBKPJN_JPCODBFOIKM_KCPLMOPGCIN_OFFSET))(this, a1);
		}

	};
