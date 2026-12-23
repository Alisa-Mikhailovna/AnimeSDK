#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TABehaviorBase.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/KLPGPGDOCCA_EMCCGHKPPDD.h"
class KLPGPGDOCCA_AnimatedItem;
namespace RPG::Client { class GPUParticleTransformLoopAnim; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }

#define KLPGPGDOCCA_CAEEDOFEEBH_OFFSET UNITYSDK_OFFSET(0xC487C00)
#define KLPGPGDOCCA_CCTOR_OFFSET UNITYSDK_OFFSET(0xC488EB0)
#define KLPGPGDOCCA_CTOR_OFFSET UNITYSDK_OFFSET(0xC488E80)
#define KLPGPGDOCCA_HAOBJNHJFGM_OFFSET UNITYSDK_OFFSET(0xC486F60)
#define KLPGPGDOCCA_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC485080)
#define KLPGPGDOCCA_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0xC486730)
#define KLPGPGDOCCA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC484CF0)
#define KLPGPGDOCCA_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xC484F40)
#define KLPGPGDOCCA_OHHEKEMJLOB_OFFSET UNITYSDK_OFFSET(0xC488CA0)
#define KLPGPGDOCCA_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xC488B20)
#define KLPGPGDOCCA_OKKLJMBPFOG_OFFSET UNITYSDK_OFFSET(0xC486D40)
#define KLPGPGDOCCA_OLMFHCLLBNN_OFFSET UNITYSDK_OFFSET(0xC488DC0)
#define KLPGPGDOCCA_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xC484D80)
#define KLPGPGDOCCA_PNIEFOONFOP_OFFSET UNITYSDK_OFFSET(0xC484EC0)
#define KLPGPGDOCCA_TICK_OFFSET UNITYSDK_OFFSET(0xC4854C0)

inline static constexpr unsigned int KLPGPGDOCCA_TypeDefinitionIndex = 73498;

	class KLPGPGDOCCA : public ::RPG::Client::TABehaviorBase
	{
	public:
		::UnityEngine::ComputeBuffer* DBHNOCDGANH; // 0x38
		::System::Single DADEEMLDLNC; // 0x40
		::UnityEngine::Vector3 BCJIIOELICG; // 0x44
		::System::Boolean GFGGJHIEPMN; // 0x50
		::System::Byte _padding0[0x3];
		::UnityEngine::Quaternion AIIALNAMCLJ; // 0x54
		::System::Single JBJNJAIMFGD; // 0x64
		::System::Single HDHPNOOMAGE; // 0x68
		static ::System::Int32* StaticGet_OAIDAOIMMBG()
		{
			return (::System::Int32*)UnitySDK::FromName("", "KLPGPGDOCCA")->GetStaticField(0xF6B0);
		}

		static ::System::Int32* StaticGet_EDNMPHPDKDB()
		{
			return (::System::Int32*)UnitySDK::FromName("", "KLPGPGDOCCA")->GetStaticField(0xF6B4);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLPGPGDOCCA_CCTOR_OFFSET))();
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_TICK_OFFSET))(this, a1);
		}

		::System::Void JDAGFHEPMHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_JDAGFHEPMHF_OFFSET))(this);
		}

		::System::Void OHMHJFANEIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_OHMHJFANEIF_OFFSET))(this);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_HFKFNFKIEON_OFFSET))(this);
		}

		::System::Void OKKLJMBPFOG(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_OKKLJMBPFOG_OFFSET))(this, a1);
		}

		::System::Void HAOBJNHJFGM(::KLPGPGDOCCA_AnimatedItem* a1, ::System::Int32 a2, ::KLPGPGDOCCA_EMCCGHKPPDD a3)
		{
			return ((::System::Void(*)(::PVOID, ::KLPGPGDOCCA_AnimatedItem*, ::System::Int32, ::KLPGPGDOCCA_EMCCGHKPPDD))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_HAOBJNHJFGM_OFFSET))(this, a1, a2, a3);
		}

		::System::Void OLMFHCLLBNN(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_OLMFHCLLBNN_OFFSET))(this, a1);
		}

		::System::Void CAEEDOFEEBH(::KLPGPGDOCCA_AnimatedItem* a1, ::System::Collections::Generic::List_1<::System::Object*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::KLPGPGDOCCA_AnimatedItem*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_CAEEDOFEEBH_OFFSET))(this, a1, a2);
		}

		::System::Void OHHEKEMJLOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_OHHEKEMJLOB_OFFSET))(this);
		}

		::RPG::Client::GPUParticleTransformLoopAnim* PNIEFOONFOP()
		{
			return ((::RPG::Client::GPUParticleTransformLoopAnim*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPGPGDOCCA_PNIEFOONFOP_OFFSET))(this);
		}

	};
