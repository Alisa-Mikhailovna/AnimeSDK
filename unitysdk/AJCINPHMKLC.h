#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AJCINPHMKLC_FEEKKEIPJMF;
class CMHBBAKMJLI;
class IDIOHPHCEGC;
namespace Entitas { class IContext; }

#define AJCINPHMKLC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E853DB0)
#define AJCINPHMKLC_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E853B60)
#define AJCINPHMKLC_CTOR_1_OFFSET UNITYSDK_OFFSET(0x1E853350)
#define AJCINPHMKLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E853240)
#define AJCINPHMKLC_ELPPOCHIIML_OFFSET UNITYSDK_OFFSET(0x1E853A70)
#define AJCINPHMKLC_GET_ALLCONTEXTS_OFFSET UNITYSDK_OFFSET(0x1E853D50)
#define AJCINPHMKLC_GET_ENTITYHIERARCHY_OFFSET UNITYSDK_OFFSET(0x1E853D30)
#define AJCINPHMKLC_JMEHMHDPEAI_OFFSET UNITYSDK_OFFSET(0x1E8534D0)
#define AJCINPHMKLC_JOGNFDBDENC_OFFSET UNITYSDK_OFFSET(0x1E853360)
#define AJCINPHMKLC_MHECCEOCAJB_OFFSET UNITYSDK_OFFSET(0x1E853D70)
#define AJCINPHMKLC_SET_ALLCONTEXTS_OFFSET UNITYSDK_OFFSET(0x1E853D60)
#define AJCINPHMKLC_SET_ENTITYHIERARCHY_OFFSET UNITYSDK_OFFSET(0x1E853D40)

inline static constexpr unsigned int AJCINPHMKLC_TypeDefinitionIndex = 45323;

	class AJCINPHMKLC : public ::System::Object
	{
	public:
		::Il2CppArray<::Entitas::IContext*>* _allContexts_k__BackingField; // 0x10
		::AJCINPHMKLC_FEEKKEIPJMF* BLMHNJPHEAF; // 0x18
		::CMHBBAKMJLI* _EntityHierarchy_k__BackingField; // 0x20
		::IDIOHPHCEGC* KIOEJPOFHPH; // 0x28
		::Il2CppArray<::Entitas::IContext*>* EEJBAMJJJNK; // 0x30
		static ::Il2CppArray<::Entitas::IContext*>** StaticGet_BHIFBBDIJKF()
		{
			return (::Il2CppArray<::Entitas::IContext*>**)UnitySDK::FromName("", "AJCINPHMKLC")->GetStaticField(0x57D50);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCINPHMKLC_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::AJCINPHMKLC_FEEKKEIPJMF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AJCINPHMKLC_FEEKKEIPJMF*))((::PBYTE)hIl2Cpp + AJCINPHMKLC_CTOR_1_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJCINPHMKLC_CCTOR_OFFSET))();
		}

		::AJCINPHMKLC_FEEKKEIPJMF* JMEHMHDPEAI()
		{
			return ((::AJCINPHMKLC_FEEKKEIPJMF*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCINPHMKLC_JMEHMHDPEAI_OFFSET))(this);
		}

		::System::Void ELPPOCHIIML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCINPHMKLC_ELPPOCHIIML_OFFSET))(this);
		}

		::System::Void JOGNFDBDENC(::AJCINPHMKLC_FEEKKEIPJMF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AJCINPHMKLC_FEEKKEIPJMF*))((::PBYTE)hIl2Cpp + AJCINPHMKLC_JOGNFDBDENC_OFFSET))(this, a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCINPHMKLC_CLEAR_OFFSET))(this);
		}

		::CMHBBAKMJLI* get_EntityHierarchy()
		{
			return ((::CMHBBAKMJLI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCINPHMKLC_GET_ENTITYHIERARCHY_OFFSET))(this);
		}

		::System::Void set_EntityHierarchy(::CMHBBAKMJLI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CMHBBAKMJLI*))((::PBYTE)hIl2Cpp + AJCINPHMKLC_SET_ENTITYHIERARCHY_OFFSET))(this, a1);
		}

		::Il2CppArray<::Entitas::IContext*>* get_allContexts()
		{
			return ((::Il2CppArray<::Entitas::IContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCINPHMKLC_GET_ALLCONTEXTS_OFFSET))(this);
		}

		::System::Void set_allContexts(::Il2CppArray<::Entitas::IContext*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Entitas::IContext*>*))((::PBYTE)hIl2Cpp + AJCINPHMKLC_SET_ALLCONTEXTS_OFFSET))(this, a1);
		}

		::AJCINPHMKLC_FEEKKEIPJMF* MHECCEOCAJB()
		{
			return ((::AJCINPHMKLC_FEEKKEIPJMF*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJCINPHMKLC_MHECCEOCAJB_OFFSET))(this);
		}

	};
