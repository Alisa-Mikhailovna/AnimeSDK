#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class EntityLodDetail; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class SkinnedMeshRenderer; }

#define EEMDFPCIKCJ_EADBPEJPOPI_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x162D02C0)
#define EEMDFPCIKCJ_EADBPEJPOPI_BKKDENNICBG_OFFSET UNITYSDK_OFFSET(0x162D18A0)
#define EEMDFPCIKCJ_EADBPEJPOPI_CTOR_OFFSET UNITYSDK_OFFSET(0x162D0E80)
#define EEMDFPCIKCJ_EADBPEJPOPI_GPIEBCBBEJJ_OFFSET UNITYSDK_OFFSET(0x162D2160)
#define EEMDFPCIKCJ_EADBPEJPOPI_KCPLMOPGCIN_OFFSET UNITYSDK_OFFSET(0x162D65B0)
#define EEMDFPCIKCJ_EADBPEJPOPI_KFLFMKLBEKL_OFFSET UNITYSDK_OFFSET(0x162D10A0)
#define EEMDFPCIKCJ_EADBPEJPOPI_PMEFNHLHDMA_OFFSET UNITYSDK_OFFSET(0x162D20D0)

inline static constexpr unsigned int EEMDFPCIKCJ_EADBPEJPOPI_TypeDefinitionIndex = 59705;

	class EEMDFPCIKCJ_EADBPEJPOPI : public ::System::Object
	{
	public:
		::System::Action_2<::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Mesh*>* BHHKENOIOKK; // 0x10
		::Il2CppArray<::System::String*>* BNBDDBKHNLB; // 0x18
		::UnityEngine::SkinnedMeshRenderer* FENKPBGBHGK; // 0x20
		::System::Action_1<::UnityEngine::Mesh*>* NJMPKLNGNFI; // 0x28
		::System::Int32 DHMOIAAGCFK; // 0x30
		::System::Int32 NLFEIPEIAPK; // 0x34
		::System::Boolean EDJNGIIMHIB; // 0x38
		::System::Void _ctor(::UnityEngine::SkinnedMeshRenderer* a1, ::System::String* a2, ::System::Action_2<::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Mesh*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*, ::System::String*, ::System::Action_2<::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Mesh*>*))((::PBYTE)hIl2Cpp + EEMDFPCIKCJ_EADBPEJPOPI_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void BJMNKLGEMPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEMDFPCIKCJ_EADBPEJPOPI_BJMNKLGEMPM_OFFSET))(this);
		}

		::System::Boolean KFLFMKLBEKL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EEMDFPCIKCJ_EADBPEJPOPI_KFLFMKLBEKL_OFFSET))(this);
		}

		::System::Void BKKDENNICBG(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EEMDFPCIKCJ_EADBPEJPOPI_BKKDENNICBG_OFFSET))(this, a1);
		}

		::System::Void GPIEBCBBEJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEMDFPCIKCJ_EADBPEJPOPI_GPIEBCBBEJJ_OFFSET))(this);
		}

		::System::Void PMEFNHLHDMA(::RPG::GameCore::EntityLodDetail* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::EntityLodDetail*))((::PBYTE)hIl2Cpp + EEMDFPCIKCJ_EADBPEJPOPI_PMEFNHLHDMA_OFFSET))(this, a1);
		}

		::System::Void KCPLMOPGCIN(::UnityEngine::Mesh* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + EEMDFPCIKCJ_EADBPEJPOPI_KCPLMOPGCIN_OFFSET))(this, a1);
		}

	};
