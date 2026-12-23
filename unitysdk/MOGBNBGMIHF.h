#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEEEMFAEDLN.h"
class MOGBNBGMIHF;
namespace UnityEngine { class Component; }
namespace UnityEngine { class Transform; }

#define MOGBNBGMIHF_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xCA81670)
#define MOGBNBGMIHF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA81AF0)
#define MOGBNBGMIHF_GGGJDBCCADM_OFFSET UNITYSDK_OFFSET(0xCA81A60)
#define MOGBNBGMIHF_ISDONE_OFFSET UNITYSDK_OFFSET(0xCA81870)
#define MOGBNBGMIHF_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCA81820)
#define MOGBNBGMIHF_NDPIBCMCJCM_OFFSET UNITYSDK_OFFSET(0xCA81560)
#define MOGBNBGMIHF_OALHOEELNIA_OFFSET UNITYSDK_OFFSET(0xCA81550)
#define MOGBNBGMIHF_OJKBPPHNOIP_OFFSET UNITYSDK_OFFSET(0xCA819D0)
#define MOGBNBGMIHF_PINNFKNBBEL_OFFSET UNITYSDK_OFFSET(0xCA81540)
#define MOGBNBGMIHF_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xCA815D0)
#define MOGBNBGMIHF_STEP_OFFSET UNITYSDK_OFFSET(0xCA818C0)

inline static constexpr unsigned int MOGBNBGMIHF_TypeDefinitionIndex = 76888;

	class MOGBNBGMIHF : public ::LEEEMFAEDLN
	{
	public:
		::System::Single BFOKLNJOFAI; // 0x30
		::System::Boolean KJPAPBHCGIN; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBNBGMIHF_CTOR_OFFSET))(this);
		}

		::System::Single PINNFKNBBEL()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBNBGMIHF_PINNFKNBBEL_OFFSET))(this);
		}

		::System::Boolean OALHOEELNIA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBNBGMIHF_OALHOEELNIA_OFFSET))(this);
		}

		::System::Boolean NDPIBCMCJCM(::System::Single a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOGBNBGMIHF_NDPIBCMCJCM_OFFSET))(this, a1);
		}

		::System::Void StartWithTarget(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOGBNBGMIHF_STARTWITHTARGET_OFFSET))(this, a1);
		}

		::System::Void CIHFGJDCHIA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBNBGMIHF_CIHFGJDCHIA_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBNBGMIHF_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Boolean IsDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOGBNBGMIHF_ISDONE_OFFSET))(this);
		}

		::System::Void Step(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOGBNBGMIHF_STEP_OFFSET))(this, a1);
		}

		::MOGBNBGMIHF* OJKBPPHNOIP(::UnityEngine::Component* a1)
		{
			return ((::MOGBNBGMIHF*(*)(::PVOID, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + MOGBNBGMIHF_OJKBPPHNOIP_OFFSET))(this, a1);
		}

		::MOGBNBGMIHF* GGGJDBCCADM(::UnityEngine::Transform* a1)
		{
			return ((::MOGBNBGMIHF*(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOGBNBGMIHF_GGGJDBCCADM_OFFSET))(this, a1);
		}

	};
