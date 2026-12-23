#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class FiveDimRenderingPanel;

#define CMGNAKKNDIB_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xED7A580)
#define CMGNAKKNDIB_BHCADJLOGPN_OFFSET UNITYSDK_OFFSET(0xEFD0CB0)
#define CMGNAKKNDIB_CLEAR_OFFSET UNITYSDK_OFFSET(0xED7A450)
#define CMGNAKKNDIB_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD1300)
#define CMGNAKKNDIB_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xED7A520)
#define CMGNAKKNDIB_JNDJHMOJIHF_OFFSET UNITYSDK_OFFSET(0xEFD0DE0)
#define CMGNAKKNDIB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xED7A3F0)
#define CMGNAKKNDIB_KPLKLDMAFBF_OFFSET UNITYSDK_OFFSET(0xEFD1050)
#define CMGNAKKNDIB_MLJBMDAKFHO_OFFSET UNITYSDK_OFFSET(0xEFD0D10)
#define CMGNAKKNDIB_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xED7A4A0)
#define CMGNAKKNDIB_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xEFD0950)

inline static constexpr unsigned int CMGNAKKNDIB_TypeDefinitionIndex = 80483;

	class CMGNAKKNDIB : public ::System::Object
	{
	public:
		::FiveDimRenderingPanel* OLMBFAMHDON; // 0x10
		::UnityEngine::Vector3 GLANMCFEDKN; // 0x18
		::System::Boolean IMFHEKNMCON; // 0x24
		::System::Boolean IDBHEIBEGBA; // 0x25
		::System::Boolean DGAOJAMHJNF; // 0x26
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 MKKBLHLFCDG; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGNAKKNDIB_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::FiveDimRenderingPanel* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FiveDimRenderingPanel*))((::PBYTE)hIl2Cpp + CMGNAKKNDIB_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGNAKKNDIB_CLEAR_OFFSET))(this);
		}

		::System::Void MOKNCFJICIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGNAKKNDIB_MOKNCFJICIC_OFFSET))(this);
		}

		::System::Void DHFBDMHFNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGNAKKNDIB_DHFBDMHFNIK_OFFSET))(this);
		}

		::System::Boolean BBLMMNLCMGM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGNAKKNDIB_BBLMMNLCMGM_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGNAKKNDIB_PAGKOAEOLKA_OFFSET))(this);
		}

		::System::Void JNDJHMOJIHF(::UnityEngine::Vector3 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + CMGNAKKNDIB_JNDJHMOJIHF_OFFSET))(this, a1, a2);
		}

		::System::Void KPLKLDMAFBF(::UnityEngine::Vector3 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + CMGNAKKNDIB_KPLKLDMAFBF_OFFSET))(this, a1, a2);
		}

		::System::Boolean MLJBMDAKFHO(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CMGNAKKNDIB_MLJBMDAKFHO_OFFSET))(this, a1, a2);
		}

		::System::Boolean BHCADJLOGPN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGNAKKNDIB_BHCADJLOGPN_OFFSET))(this);
		}

	};
