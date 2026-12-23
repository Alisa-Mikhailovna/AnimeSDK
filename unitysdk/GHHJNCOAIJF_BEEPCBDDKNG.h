#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GHHJNCOAIJF_BEEPCBDDKNG;
class GHHJNCOAIJF_OIDBMCFBDND;

#define GHHJNCOAIJF_BEEPCBDDKNG_CCTOR_OFFSET UNITYSDK_OFFSET(0x174AF9A0)
#define GHHJNCOAIJF_BEEPCBDDKNG_CTOR_OFFSET UNITYSDK_OFFSET(0x174AF990)
#define GHHJNCOAIJF_BEEPCBDDKNG_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x174AEE80)

inline static constexpr unsigned int GHHJNCOAIJF_BEEPCBDDKNG_TypeDefinitionIndex = 72511;

	class GHHJNCOAIJF_BEEPCBDDKNG : public ::System::Object
	{
	public:
		::GHHJNCOAIJF_OIDBMCFBDND* IPHGFAPNOOO; // 0x10
		::System::Boolean NDMNPNAOCIO; // 0x18
		static ::GHHJNCOAIJF_BEEPCBDDKNG** StaticGet_HGLIFJGHADE()
		{
			return (::GHHJNCOAIJF_BEEPCBDDKNG**)UnitySDK::FromName("", "BEEPCBDDKNG")->GetStaticField(0x83E0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHJNCOAIJF_BEEPCBDDKNG_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHHJNCOAIJF_BEEPCBDDKNG_CCTOR_OFFSET))();
		}

		::GHHJNCOAIJF_BEEPCBDDKNG* NBHCPBBGAKA()
		{
			return ((::GHHJNCOAIJF_BEEPCBDDKNG*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHJNCOAIJF_BEEPCBDDKNG_NBHCPBBGAKA_OFFSET))(this);
		}

	};
