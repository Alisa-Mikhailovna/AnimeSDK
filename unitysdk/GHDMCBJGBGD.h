#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ElationTimeAtmosphereType.h"
#include "unitysdk/System/Object.h"
class PFCHNCGHGNI;

#define GHDMCBJGBGD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x174A3280)
#define GHDMCBJGBGD_CCTOR_OFFSET UNITYSDK_OFFSET(0x174A3450)
#define GHDMCBJGBGD_CTOR_OFFSET UNITYSDK_OFFSET(0x174A3440)

inline static constexpr unsigned int GHDMCBJGBGD_TypeDefinitionIndex = 75467;

	class GHDMCBJGBGD : public ::System::Object
	{
	public:
		static ::PFCHNCGHGNI** StaticGet_BOPJNOPBFML()
		{
			return (::PFCHNCGHGNI**)UnitySDK::FromName("", "GHDMCBJGBGD")->GetStaticField(0x60C10);
		}

		static ::PFCHNCGHGNI** StaticGet_JPJKKKEEFPC()
		{
			return (::PFCHNCGHGNI**)UnitySDK::FromName("", "GHDMCBJGBGD")->GetStaticField(0x60C18);
		}

		static ::PFCHNCGHGNI** StaticGet_GANLOPFKMDI()
		{
			return (::PFCHNCGHGNI**)UnitySDK::FromName("", "GHDMCBJGBGD")->GetStaticField(0x60C20);
		}

		static ::PFCHNCGHGNI** StaticGet_LNIOLIKGECB()
		{
			return (::PFCHNCGHGNI**)UnitySDK::FromName("", "GHDMCBJGBGD")->GetStaticField(0x60C28);
		}

		static ::PFCHNCGHGNI** StaticGet_OCHPPINOHHE()
		{
			return (::PFCHNCGHGNI**)UnitySDK::FromName("", "GHDMCBJGBGD")->GetStaticField(0x60C30);
		}

		static ::PFCHNCGHGNI** StaticGet_KCCCPAGCPKM()
		{
			return (::PFCHNCGHGNI**)UnitySDK::FromName("", "GHDMCBJGBGD")->GetStaticField(0x60C38);
		}

		static ::PFCHNCGHGNI** StaticGet_HMENNBINILA()
		{
			return (::PFCHNCGHGNI**)UnitySDK::FromName("", "GHDMCBJGBGD")->GetStaticField(0x60C40);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDMCBJGBGD_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHDMCBJGBGD_CCTOR_OFFSET))();
		}

		static ::PFCHNCGHGNI* BPLPBPMEODA(::RPG::GameCore::ElationTimeAtmosphereType a1)
		{
			return ((::PFCHNCGHGNI*(*)(::RPG::GameCore::ElationTimeAtmosphereType))((::PBYTE)hIl2Cpp + GHDMCBJGBGD_BPLPBPMEODA_OFFSET))(a1);
		}

	};
