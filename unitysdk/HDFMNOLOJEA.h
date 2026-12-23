#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }

#define HDFMNOLOJEA_CTOR_OFFSET UNITYSDK_OFFSET(0x176E32A0)
#define HDFMNOLOJEA_IBFEDCIACJP_OFFSET UNITYSDK_OFFSET(0x176E2D30)
#define HDFMNOLOJEA_IILIABMPCNB_OFFSET UNITYSDK_OFFSET(0x176E31F0)
#define HDFMNOLOJEA_JDNAABGAHNK_OFFSET UNITYSDK_OFFSET(0x176E2DA0)
#define HDFMNOLOJEA_JEJGCKJCFPO_OFFSET UNITYSDK_OFFSET(0x176E2E00)
#define HDFMNOLOJEA_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0x176E3250)
#define HDFMNOLOJEA_JNGAKJANHKA_OFFSET UNITYSDK_OFFSET(0x176E2CD0)
#define HDFMNOLOJEA_LPAAKPBFHJF_OFFSET UNITYSDK_OFFSET(0x176E2C70)
#define HDFMNOLOJEA__ONBIND_OFFSET UNITYSDK_OFFSET(0x176E2E60)
#define HDFMNOLOJEA__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x176E3170)

inline static constexpr unsigned int HDFMNOLOJEA_TypeDefinitionIndex = 74836;

	class HDFMNOLOJEA : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::Transform* BEINMJOCHIL; // 0x68
		::UnityEngine::ParticleSystem* BJGCAMLMHON; // 0x70
		::UnityEngine::Transform* PPCNBKDKEKA; // 0x78
		::UnityEngine::ParticleSystem* JEDDHPEJCMN; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFMNOLOJEA_CTOR_OFFSET))(this);
		}

		::System::Void LPAAKPBFHJF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFMNOLOJEA_LPAAKPBFHJF_OFFSET))(this);
		}

		::System::Void JNGAKJANHKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFMNOLOJEA_JNGAKJANHKA_OFFSET))(this);
		}

		::System::Void IBFEDCIACJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFMNOLOJEA_IBFEDCIACJP_OFFSET))(this);
		}

		::System::Void JDNAABGAHNK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFMNOLOJEA_JDNAABGAHNK_OFFSET))(this);
		}

		::System::Void JEJGCKJCFPO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFMNOLOJEA_JEJGCKJCFPO_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFMNOLOJEA__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFMNOLOJEA__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HDFMNOLOJEA_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void IILIABMPCNB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFMNOLOJEA_IILIABMPCNB_OFFSET))(this);
		}

	};
