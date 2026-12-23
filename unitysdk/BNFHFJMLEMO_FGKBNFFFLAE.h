#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BNFHFJMLEMO;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Object; }

#define BNFHFJMLEMO_FGKBNFFFLAE_CTOR_OFFSET UNITYSDK_OFFSET(0xCE3BCB0)
#define BNFHFJMLEMO_FGKBNFFFLAE_DCOLLBEIGPL_OFFSET UNITYSDK_OFFSET(0xCE3BFE0)
#define BNFHFJMLEMO_FGKBNFFFLAE_FCIMEFBNPIF_OFFSET UNITYSDK_OFFSET(0xCE3BEB0)
#define BNFHFJMLEMO_FGKBNFFFLAE_FDHFIHDPHGD_OFFSET UNITYSDK_OFFSET(0xCE3C290)
#define BNFHFJMLEMO_FGKBNFFFLAE_HBJEKNJOOHC_OFFSET UNITYSDK_OFFSET(0xCE3B0E0)
#define BNFHFJMLEMO_FGKBNFFFLAE_IDPFIMKAMDN_OFFSET UNITYSDK_OFFSET(0xCE3C2D0)
#define BNFHFJMLEMO_FGKBNFFFLAE_JIJEOJIJEBA_OFFSET UNITYSDK_OFFSET(0xCE3BF00)
#define BNFHFJMLEMO_FGKBNFFFLAE_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xCE3B4C0)
#define BNFHFJMLEMO_FGKBNFFFLAE_OIBKPJEGPOK_OFFSET UNITYSDK_OFFSET(0xCE3BFF0)
#define BNFHFJMLEMO_FGKBNFFFLAE_PLPCJPMFELI_OFFSET UNITYSDK_OFFSET(0xCE3BE60)

inline static constexpr unsigned int BNFHFJMLEMO_FGKBNFFFLAE_TypeDefinitionIndex = 51199;

	class BNFHFJMLEMO_FGKBNFFFLAE : public ::System::Object
	{
	public:
		::UnityEngine::Object* LKIMACFHCAE; // 0x10
		::BNFHFJMLEMO* ECPJEBHMMHC; // 0x18
		::System::String* IGDPHOBJENH; // 0x20
		::System::Collections::Generic::List_1<::System::Action_1<::UnityEngine::Object*>*>* EBPEECFACIG; // 0x28
		::System::Boolean JJGABAMOFCI; // 0x30
		::System::Void _ctor(::BNFHFJMLEMO* a1, ::System::String* a2, ::System::Action_1<::UnityEngine::Object*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::BNFHFJMLEMO*, ::System::String*, ::System::Action_1<::UnityEngine::Object*>*))((::PBYTE)hIl2Cpp + BNFHFJMLEMO_FGKBNFFFLAE_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Int32 PLPCJPMFELI()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNFHFJMLEMO_FGKBNFFFLAE_PLPCJPMFELI_OFFSET))(this);
		}

		::System::Void FCIMEFBNPIF(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + BNFHFJMLEMO_FGKBNFFFLAE_FCIMEFBNPIF_OFFSET))(this, a1);
		}

		::System::Void JIJEOJIJEBA(::System::Action_1<::UnityEngine::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::Object*>*))((::PBYTE)hIl2Cpp + BNFHFJMLEMO_FGKBNFFFLAE_JIJEOJIJEBA_OFFSET))(this, a1);
		}

		::System::Int32 HBJEKNJOOHC(::System::Action_1<::UnityEngine::Object*>* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Action_1<::UnityEngine::Object*>*))((::PBYTE)hIl2Cpp + BNFHFJMLEMO_FGKBNFFFLAE_HBJEKNJOOHC_OFFSET))(this, a1);
		}

		::System::Boolean DCOLLBEIGPL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNFHFJMLEMO_FGKBNFFFLAE_DCOLLBEIGPL_OFFSET))(this);
		}

		::System::Void OIBKPJEGPOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNFHFJMLEMO_FGKBNFFFLAE_OIBKPJEGPOK_OFFSET))(this);
		}

		::System::Boolean FDHFIHDPHGD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNFHFJMLEMO_FGKBNFFFLAE_FDHFIHDPHGD_OFFSET))(this);
		}

		::System::Void KAOLPGACCID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNFHFJMLEMO_FGKBNFFFLAE_KAOLPGACCID_OFFSET))(this);
		}

		::System::Single IDPFIMKAMDN()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BNFHFJMLEMO_FGKBNFFFLAE_IDPFIMKAMDN_OFFSET))(this);
		}

	};
