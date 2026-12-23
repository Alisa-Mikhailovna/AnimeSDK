#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MODNDLELMFB.h"
#include "unitysdk/System/Object.h"

#define CBBMMKBLHID_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DF4400)
#define CBBMMKBLHID_NDKJPHKDGDP_OFFSET UNITYSDK_OFFSET(0x20DF4240)

inline static constexpr unsigned int CBBMMKBLHID_TypeDefinitionIndex = 46150;

	class CBBMMKBLHID : public ::System::Object
	{
	public:
		static ::MODNDLELMFB* StaticGet_DICDJJOJKGF()
		{
			return (::MODNDLELMFB*)UnitySDK::FromName("", "CBBMMKBLHID")->GetStaticField(0x8060);
		}

		static ::MODNDLELMFB* StaticGet_MEPFOEEGBEA()
		{
			return (::MODNDLELMFB*)UnitySDK::FromName("", "CBBMMKBLHID")->GetStaticField(0x8064);
		}

		static ::MODNDLELMFB* StaticGet_IOBJFEJFLJP()
		{
			return (::MODNDLELMFB*)UnitySDK::FromName("", "CBBMMKBLHID")->GetStaticField(0x8068);
		}

		static ::MODNDLELMFB* StaticGet_ONKBPKPOHEC()
		{
			return (::MODNDLELMFB*)UnitySDK::FromName("", "CBBMMKBLHID")->GetStaticField(0x806C);
		}

		static ::MODNDLELMFB* StaticGet_KBEPAIAFLHL()
		{
			return (::MODNDLELMFB*)UnitySDK::FromName("", "CBBMMKBLHID")->GetStaticField(0x8070);
		}

		static ::MODNDLELMFB* StaticGet_MPOKNINOFLO()
		{
			return (::MODNDLELMFB*)UnitySDK::FromName("", "CBBMMKBLHID")->GetStaticField(0x8074);
		}

		static ::MODNDLELMFB* StaticGet_FAHLGFCIDMN()
		{
			return (::MODNDLELMFB*)UnitySDK::FromName("", "CBBMMKBLHID")->GetStaticField(0x8078);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBBMMKBLHID_CCTOR_OFFSET))();
		}

		static ::MODNDLELMFB NDKJPHKDGDP()
		{
			return ((::MODNDLELMFB(*)())((::PBYTE)hIl2Cpp + CBBMMKBLHID_NDKJPHKDGDP_OFFSET))();
		}

	};
