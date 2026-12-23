#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/NewsTicker_MoveDirectionType.h"
#include "unitysdk/System/Object.h"
class ADDNEJFFFJB;
class JAABBDCGHFF;
class JHBKDMFDFHF;
class MKMLDELEKJC;
class MLNIAHKIEJH;

#define GBDFBAFGGJD_AGNHJBPONJM_OFFSET UNITYSDK_OFFSET(0x1737FB50)
#define GBDFBAFGGJD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1737FCF0)

inline static constexpr unsigned int GBDFBAFGGJD_TypeDefinitionIndex = 72144;

	class GBDFBAFGGJD : public ::System::Object
	{
	public:
		static ::JHBKDMFDFHF** StaticGet_PDHNPBBMKGD()
		{
			return (::JHBKDMFDFHF**)UnitySDK::FromName("", "GBDFBAFGGJD")->GetStaticField(0x4F650);
		}

		static ::JAABBDCGHFF** StaticGet_HGLFLENHMBB()
		{
			return (::JAABBDCGHFF**)UnitySDK::FromName("", "GBDFBAFGGJD")->GetStaticField(0x4F658);
		}

		static ::MLNIAHKIEJH** StaticGet_JLALCNPLAPK()
		{
			return (::MLNIAHKIEJH**)UnitySDK::FromName("", "GBDFBAFGGJD")->GetStaticField(0x4F660);
		}

		static ::MKMLDELEKJC** StaticGet_NLJKLODIOJF()
		{
			return (::MKMLDELEKJC**)UnitySDK::FromName("", "GBDFBAFGGJD")->GetStaticField(0x4F668);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBDFBAFGGJD_CCTOR_OFFSET))();
		}

		static ::ADDNEJFFFJB* AGNHJBPONJM(::RPG::Client::NewsTicker_MoveDirectionType a1)
		{
			return ((::ADDNEJFFFJB*(*)(::RPG::Client::NewsTicker_MoveDirectionType))((::PBYTE)hIl2Cpp + GBDFBAFGGJD_AGNHJBPONJM_OFFSET))(a1);
		}

	};
