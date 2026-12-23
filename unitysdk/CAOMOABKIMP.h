#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/IGKFNIEJGLM.h"
class DCGIDEKLGAJ;
namespace RPG::GameCore { class GameEntity; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define CAOMOABKIMP_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xD54AA70)
#define CAOMOABKIMP_CIINDFONDLC_OFFSET UNITYSDK_OFFSET(0xD54AE80)
#define CAOMOABKIMP_CTOR_OFFSET UNITYSDK_OFFSET(0xD54AFC0)
#define CAOMOABKIMP_DEABGAIMGLG_OFFSET UNITYSDK_OFFSET(0xD54AF60)
#define CAOMOABKIMP_DGEGBPMFFAO_OFFSET UNITYSDK_OFFSET(0xD54AEE0)
#define CAOMOABKIMP_EKCHAHDIEFH_OFFSET UNITYSDK_OFFSET(0xD54A9A0)
#define CAOMOABKIMP_FNFBPFAOELN_OFFSET UNITYSDK_OFFSET(0xD54A4B0)
#define CAOMOABKIMP_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xD54A430)
#define CAOMOABKIMP_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xD54A450)
#define CAOMOABKIMP_GNPDMIGGLPF_OFFSET UNITYSDK_OFFSET(0xD54ACA0)
#define CAOMOABKIMP_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xD54AB20)
#define CAOMOABKIMP_KJHDKBJDJFC_OFFSET UNITYSDK_OFFSET(0xD54ACF0)
#define CAOMOABKIMP_KOLBHPFLGHN_OFFSET UNITYSDK_OFFSET(0xD54ADC0)
#define CAOMOABKIMP_LIDKFDENKAP_OFFSET UNITYSDK_OFFSET(0xD54A590)
#define CAOMOABKIMP_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xD54A500)
#define CAOMOABKIMP_ONRETURN_OFFSET UNITYSDK_OFFSET(0xD54A600)
#define CAOMOABKIMP_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xD54A440)
#define CAOMOABKIMP__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xD54A750)
#define CAOMOABKIMP__ONBIND_OFFSET UNITYSDK_OFFSET(0xD54A250)
#define CAOMOABKIMP__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD54AC40)
#define CAOMOABKIMP__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD54A650)
#define CAOMOABKIMP__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD54A790)

inline static constexpr unsigned int CAOMOABKIMP_TypeDefinitionIndex = 74974;

	class CAOMOABKIMP : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Animation* KHONICBMFBP; // 0x68
		::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
		::UnityEngine::Animation* EFKDBJCKBPK; // 0x78
		::DCGIDEKLGAJ* OKHDAMMMMLI; // 0x80
		::UnityEngine::RectTransform* COMKFDLOADC; // 0x88
		::UnityEngine::Color PPLOPNFNEDE; // 0x90
		::System::Boolean AMDJLAFJKFA; // 0xA0
		::System::Byte _padding0[0x3];
		::UnityEngine::Color MKGFHLODOGJ; // 0xA4
		::System::Int32 _Index_k__BackingField; // 0xB4
		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* CBGCGEIAIAH; // 0x0
		// static const ::System::String* BKOOGOBKBBK; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP__ONBIND_OFFSET))(this);
		}

		::System::Int32 get_Index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP_GET_INDEX_OFFSET))(this);
		}

		::System::Void set_Index(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAOMOABKIMP_SET_INDEX_OFFSET))(this, a1);
		}

		::UnityEngine::Transform* get_Trans()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP_GET_TRANS_OFFSET))(this);
		}

		::System::Void FNFBPFAOELN(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAOMOABKIMP_FNFBPFAOELN_OFFSET))(this, a1);
		}

		::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + CAOMOABKIMP_ONACQUIRE_OFFSET))(this, a1);
		}

		::System::Void OnReturn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP_ONRETURN_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + CAOMOABKIMP__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP__INITVARONCE_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CAOMOABKIMP_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP__ONDISPOSE_OFFSET))(this);
		}

		::System::Void BLILDBCEGFH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CAOMOABKIMP_BLILDBCEGFH_OFFSET))(this, a1);
		}

		::System::Void GNPDMIGGLPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP_GNPDMIGGLPF_OFFSET))(this);
		}

		::System::Void KJHDKBJDJFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP_KJHDKBJDJFC_OFFSET))(this);
		}

		::System::Void DGEGBPMFFAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP_DGEGBPMFFAO_OFFSET))(this);
		}

		::System::Void DEABGAIMGLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP_DEABGAIMGLG_OFFSET))(this);
		}

		::System::Void LIDKFDENKAP(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + CAOMOABKIMP_LIDKFDENKAP_OFFSET))(this, a1);
		}

		::System::Void KOLBHPFLGHN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CAOMOABKIMP_KOLBHPFLGHN_OFFSET))(this, a1);
		}

		::System::Void CIINDFONDLC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP_CIINDFONDLC_OFFSET))(this);
		}

		::System::Void EKCHAHDIEFH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOMOABKIMP_EKCHAHDIEFH_OFFSET))(this);
		}

	};
