#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FiveDimLightningStateType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/KLNKLOMDIIC.h"
#include "unitysdk/UnityEngine/Vector3.h"
class HIOEAKHGILF;
class NDDFLGNNMDK;
class ODHPCINKFKK;
class PEEDLCHFAFL;
namespace Entitas { class IComponent; }
namespace Entitas { template <typename T> class ICollector_1; }
namespace Entitas { template <typename T> class IGroup_1; }
namespace RPG::GameCore { class FiveDimLightningConfig; }
namespace System { class String; }
namespace UnityEngine { class Collider; }

#define DNDAAMPFNJG_AAOIBEJFGAO_OFFSET UNITYSDK_OFFSET(0x137E72D0)
#define DNDAAMPFNJG_ACBBECJNHEK_OFFSET UNITYSDK_OFFSET(0x137E9010)
#define DNDAAMPFNJG_AJCANAHCEML_OFFSET UNITYSDK_OFFSET(0x137E6F60)
#define DNDAAMPFNJG_AKBIKOKKBFI_OFFSET UNITYSDK_OFFSET(0x137E6510)
#define DNDAAMPFNJG_BNLPMEMODPH_OFFSET UNITYSDK_OFFSET(0x137E6290)
#define DNDAAMPFNJG_CCTOR_OFFSET UNITYSDK_OFFSET(0x137E9600)
#define DNDAAMPFNJG_CTOR_OFFSET UNITYSDK_OFFSET(0x137E57D0)
#define DNDAAMPFNJG_DCDODFFMPJJ_OFFSET UNITYSDK_OFFSET(0x137E6580)
#define DNDAAMPFNJG_EJJOBKDOHAJ_OFFSET UNITYSDK_OFFSET(0x137E7930)
#define DNDAAMPFNJG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x137E59A0)
#define DNDAAMPFNJG_GCCMKLLPFJE_OFFSET UNITYSDK_OFFSET(0x137E6080)
#define DNDAAMPFNJG_GMLKMFDNNFP_OFFSET UNITYSDK_OFFSET(0x137E90A0)
#define DNDAAMPFNJG_HAPFLBLBMGP_OFFSET UNITYSDK_OFFSET(0x137E92C0)
#define DNDAAMPFNJG_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x137E5FF0)
#define DNDAAMPFNJG_JNFGADJJBMD_OFFSET UNITYSDK_OFFSET(0x137E59F0)
#define DNDAAMPFNJG_KMJCDAFGCJI_OFFSET UNITYSDK_OFFSET(0x137E7A50)
#define DNDAAMPFNJG_KOBAAHNDPCA_OFFSET UNITYSDK_OFFSET(0x137E5C50)
#define DNDAAMPFNJG_LATEEXECUTE_OFFSET UNITYSDK_OFFSET(0x137E5D90)
#define DNDAAMPFNJG_LBJIANLEMLM_OFFSET UNITYSDK_OFFSET(0x137E6750)
#define DNDAAMPFNJG_LJBLJIBAOHP_OFFSET UNITYSDK_OFFSET(0x137E9490)
#define DNDAAMPFNJG_MOHOCLFPNMK_OFFSET UNITYSDK_OFFSET(0x137E8300)
#define DNDAAMPFNJG_NGGHLBDENKP_OFFSET UNITYSDK_OFFSET(0x137E5DE0)
#define DNDAAMPFNJG_NLFIJMPLLMI_OFFSET UNITYSDK_OFFSET(0x137E6DD0)
#define DNDAAMPFNJG_POOLDMKLJLJ_OFFSET UNITYSDK_OFFSET(0x137E9300)
#define DNDAAMPFNJG_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x137E6300)

inline static constexpr unsigned int DNDAAMPFNJG_TypeDefinitionIndex = 80708;

	class DNDAAMPFNJG : public ::System::Object
	{
	public:
		::Entitas::ICollector_1<::HIOEAKHGILF*>* LDBOPAHKHJL; // 0x10
		::Entitas::IGroup_1<::HIOEAKHGILF*>* JJJAKENOACB; // 0x18
		::NDDFLGNNMDK* FKINCGODJEP; // 0x20
		::PEEDLCHFAFL* PDENFEFCAGN; // 0x28
		::System::Boolean ABKMPGNDAHO; // 0x30
		static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_KIPGEBIACHF()
		{
			return (::Il2CppArray<::UnityEngine::RaycastHit>**)UnitySDK::FromName("", "DNDAAMPFNJG")->GetStaticField(0x57540);
		}

		static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_MCNHCAPBMDG()
		{
			return (::Il2CppArray<::UnityEngine::Collider*>**)UnitySDK::FromName("", "DNDAAMPFNJG")->GetStaticField(0x57548);
		}

		static ::System::Int32* StaticGet_OKABKDMPCEA()
		{
			return (::System::Int32*)UnitySDK::FromName("", "DNDAAMPFNJG")->GetStaticField(0x12D50);
		}

		// static const ::System::Object BBLNFACHMEF; // 0x0
		// static const ::System::Object BNAJPMDCNBL; // 0x0
		// static const ::System::Object HEFBEOLEHCP; // 0x0
		::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNDAAMPFNJG_CCTOR_OFFSET))();
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_EXECUTE_OFFSET))(this);
		}

		::System::Void LateExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_LATEEXECUTE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_INITIALIZE_OFFSET))(this);
		}

		::System::Void TearDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_TEARDOWN_OFFSET))(this);
		}

		::System::Void BNLPMEMODPH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_BNLPMEMODPH_OFFSET))(this);
		}

		::System::Void AKBIKOKKBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_AKBIKOKKBFI_OFFSET))(this);
		}

		::System::Void JNFGADJJBMD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_JNFGADJJBMD_OFFSET))(this);
		}

		::System::Void GCCMKLLPFJE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_GCCMKLLPFJE_OFFSET))(this);
		}

		::System::Void DCDODFFMPJJ(::HIOEAKHGILF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIOEAKHGILF*))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_DCDODFFMPJJ_OFFSET))(this, a1);
		}

		::System::Void KOBAAHNDPCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_KOBAAHNDPCA_OFFSET))(this);
		}

		::KLNKLOMDIIC NLFIJMPLLMI(::HIOEAKHGILF* a1)
		{
			return ((::KLNKLOMDIIC(*)(::PVOID, ::HIOEAKHGILF*))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_NLFIJMPLLMI_OFFSET))(this, a1);
		}

		::System::Boolean AJCANAHCEML(::HIOEAKHGILF* a1, ::ODHPCINKFKK* a2, ::UnityEngine::Vector3 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::HIOEAKHGILF*, ::ODHPCINKFKK*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_AJCANAHCEML_OFFSET))(this, a1, a2, a3);
		}

		::UnityEngine::Vector3 AAOIBEJFGAO(::HIOEAKHGILF* a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::FiveDimLightningConfig* a3)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::HIOEAKHGILF*, ::UnityEngine::Vector3, ::RPG::GameCore::FiveDimLightningConfig*))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_AAOIBEJFGAO_OFFSET))(this, a1, a2, a3);
		}

		::System::Void LBJIANLEMLM(::HIOEAKHGILF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIOEAKHGILF*))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_LBJIANLEMLM_OFFSET))(this, a1);
		}

		::System::Void EJJOBKDOHAJ(::HIOEAKHGILF* a1, ::RPG::GameCore::FiveDimLightningStateType a2)
		{
			return ((::System::Void(*)(::PVOID, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimLightningStateType))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_EJJOBKDOHAJ_OFFSET))(this, a1, a2);
		}

		::System::Void MOHOCLFPNMK(::HIOEAKHGILF* a1, ::RPG::GameCore::FiveDimLightningStateType a2)
		{
			return ((::System::Void(*)(::PVOID, ::HIOEAKHGILF*, ::RPG::GameCore::FiveDimLightningStateType))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_MOHOCLFPNMK_OFFSET))(this, a1, a2);
		}

		::System::Void GMLKMFDNNFP(::HIOEAKHGILF* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::String* a5)
		{
			return ((::System::Void(*)(::PVOID, ::HIOEAKHGILF*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_GMLKMFDNNFP_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void ACBBECJNHEK(::HIOEAKHGILF* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::HIOEAKHGILF*, ::System::String*))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_ACBBECJNHEK_OFFSET))(this, a1, a2);
		}

		::System::Void KMJCDAFGCJI(::HIOEAKHGILF* a1, ::ODHPCINKFKK* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4)
		{
			return ((::System::Void(*)(::PVOID, ::HIOEAKHGILF*, ::ODHPCINKFKK*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_KMJCDAFGCJI_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void HAPFLBLBMGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_HAPFLBLBMGP_OFFSET))(this);
		}

		::System::Void POOLDMKLJLJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_POOLDMKLJLJ_OFFSET))(this);
		}

		::System::Void NGGHLBDENKP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_NGGHLBDENKP_OFFSET))(this);
		}

		::System::Void LJBLJIBAOHP(::Entitas::IGroup_1<::HIOEAKHGILF*>* a1, ::HIOEAKHGILF* a2, ::System::Int32 a3, ::Entitas::IComponent* a4)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IGroup_1<::HIOEAKHGILF*>*, ::HIOEAKHGILF*, ::System::Int32, ::Entitas::IComponent*))((::PBYTE)hIl2Cpp + DNDAAMPFNJG_LJBLJIBAOHP_OFFSET))(this, a1, a2, a3, a4);
		}

	};
