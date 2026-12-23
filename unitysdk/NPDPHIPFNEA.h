#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/IdleLiveAvatarPropertyType.h"
#include "unitysdk/System/Object.h"
class GGELFBGMBGK;

#define NPDPHIPFNEA_CCTOR_OFFSET UNITYSDK_OFFSET(0xCDAABE0)
#define NPDPHIPFNEA_ECCPIPCGAMI_OFFSET UNITYSDK_OFFSET(0xCD9FB60)

inline static constexpr unsigned int NPDPHIPFNEA_TypeDefinitionIndex = 78695;

	class NPDPHIPFNEA : public ::System::Object
	{
	public:
		static ::GGELFBGMBGK** StaticGet_OHDPKELHKPH()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49BF0);
		}

		static ::GGELFBGMBGK** StaticGet_LBBNEDHCGBC()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49BF8);
		}

		static ::GGELFBGMBGK** StaticGet_MGDLBECFODO()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C00);
		}

		static ::GGELFBGMBGK** StaticGet_LFONNGONOPP()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C08);
		}

		static ::GGELFBGMBGK** StaticGet_FELDBBKJCHO()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C10);
		}

		static ::GGELFBGMBGK** StaticGet_LGNGEDNNIDM()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C18);
		}

		static ::GGELFBGMBGK** StaticGet_AMMPNOLLCIN()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C20);
		}

		static ::GGELFBGMBGK** StaticGet_GPLFCLHIECP()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C28);
		}

		static ::GGELFBGMBGK** StaticGet_HEACMMNNBDI()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C30);
		}

		static ::GGELFBGMBGK** StaticGet_BBADCBEAPKA()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C38);
		}

		static ::GGELFBGMBGK** StaticGet_AACMGCOPAJA()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C40);
		}

		static ::GGELFBGMBGK** StaticGet_BDGHIDAABKJ()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C48);
		}

		static ::GGELFBGMBGK** StaticGet_CMACEDHHFLP()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C50);
		}

		static ::GGELFBGMBGK** StaticGet_ADPGBGPPMNE()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C58);
		}

		static ::GGELFBGMBGK** StaticGet_GGHMIADFJHH()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C60);
		}

		static ::GGELFBGMBGK** StaticGet_OBFPBJPLMGC()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C68);
		}

		static ::GGELFBGMBGK** StaticGet_CHKEFNBCNBF()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C70);
		}

		static ::GGELFBGMBGK** StaticGet_GMCBLOFDELB()
		{
			return (::GGELFBGMBGK**)UnitySDK::FromName("", "NPDPHIPFNEA")->GetStaticField(0x49C78);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPDPHIPFNEA_CCTOR_OFFSET))();
		}

		static ::GGELFBGMBGK* ECCPIPCGAMI(::RPG::GameCore::IdleLiveAvatarPropertyType a1)
		{
			return ((::GGELFBGMBGK*(*)(::RPG::GameCore::IdleLiveAvatarPropertyType))((::PBYTE)hIl2Cpp + NPDPHIPFNEA_ECCPIPCGAMI_OFFSET))(a1);
		}

	};
