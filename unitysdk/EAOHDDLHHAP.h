#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class Mesh; }

#define EAOHDDLHHAP_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x14B1CBE0)
#define EAOHDDLHHAP_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x14B1CE00)

inline static constexpr unsigned int EAOHDDLHHAP_TypeDefinitionIndex = 50928;

	class EAOHDDLHHAP : public ::System::Object
	{
	public:
		static ::UnityEngine::Mesh** StaticGet_JOLBNAJKDEJ()
		{
			return (::UnityEngine::Mesh**)UnitySDK::FromName("", "EAOHDDLHHAP")->GetStaticField(0x692D0);
		}

		static ::System::Boolean* StaticGet_DLIMEMCMFHJ()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "EAOHDDLHHAP")->GetStaticField(0x15110);
		}

		static ::UnityEngine::Mesh* ACMKLFOMPFC()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + EAOHDDLHHAP_ACMKLFOMPFC_OFFSET))();
		}

		static ::System::Void BJMNKLGEMPM()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EAOHDDLHHAP_BJMNKLGEMPM_OFFSET))();
		}

	};
