#pragma once
#include "unitysdk/unitysdk.h"

#define EBGFPDCAEHK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5BF540)

inline static constexpr unsigned int EBGFPDCAEHK_TypeDefinitionIndex = 37856;

	struct alignas(4) EBGFPDCAEHK
	{
		::System::Boolean PJONDAHHJGL; // 0x10
		::System::Boolean NJEMAHGDCON; // 0x11
		::System::Boolean CFDPLFIPNFF; // 0x12
		::System::Boolean ILDGNILAJIL; // 0x13
		static ::EBGFPDCAEHK* StaticGet_ACAOCKPIGPL()
		{
			return (::EBGFPDCAEHK*)UnitySDK::FromName("", "EBGFPDCAEHK")->GetStaticField(0x115F0);
		}

		static ::EBGFPDCAEHK* StaticGet_JOINAABKFHM()
		{
			return (::EBGFPDCAEHK*)UnitySDK::FromName("", "EBGFPDCAEHK")->GetStaticField(0x115F4);
		}

		static ::EBGFPDCAEHK* StaticGet_PLFFEGJOADD()
		{
			return (::EBGFPDCAEHK*)UnitySDK::FromName("", "EBGFPDCAEHK")->GetStaticField(0x115F8);
		}

		static ::EBGFPDCAEHK* StaticGet_KOJMNNOAHHN()
		{
			return (::EBGFPDCAEHK*)UnitySDK::FromName("", "EBGFPDCAEHK")->GetStaticField(0x115FC);
		}

		static ::EBGFPDCAEHK* StaticGet_GFGPFNNHNPD()
		{
			return (::EBGFPDCAEHK*)UnitySDK::FromName("", "EBGFPDCAEHK")->GetStaticField(0x11600);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBGFPDCAEHK_CCTOR_OFFSET))();
		}

	};
