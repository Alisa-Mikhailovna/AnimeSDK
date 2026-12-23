#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EnviromentSystem/BlockEnvDataStmState.h"
#include "unitysdk/RPG/Client/OpenWorld/StreamingBlockType.h"
#include "unitysdk/RPG/Client/OpenWorld/StreamingLightEnum.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class KLEFGGIHGMI;
class NEOCEOCDEAF;
class PFJNGFLBJFO;
namespace EnviromentSystem { class EnviroLocalLightGroupProperty; }
namespace System { class String; }
namespace UnityEngine { class Light; }

#define BNIEAMHOKJE_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCE4B490)
#define BNIEAMHOKJE_ADDPHKJOOMD_OFFSET UNITYSDK_OFFSET(0xCE4AA20)
#define BNIEAMHOKJE_BDEJBBALMHE_OFFSET UNITYSDK_OFFSET(0xCE4B520)
#define BNIEAMHOKJE_BIBPADDAOPP_OFFSET UNITYSDK_OFFSET(0xCE4ACC0)
#define BNIEAMHOKJE_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE4B800)
#define BNIEAMHOKJE_CEHOBKMKHAN_OFFSET UNITYSDK_OFFSET(0xCE4B5F0)
#define BNIEAMHOKJE_CTOR_OFFSET UNITYSDK_OFFSET(0xCE4B7F0)
#define BNIEAMHOKJE_DJJKFEMOBFM_OFFSET UNITYSDK_OFFSET(0xCE4AA80)
#define BNIEAMHOKJE_FCCGDJLPHBN_OFFSET UNITYSDK_OFFSET(0xCE4AAE0)
#define BNIEAMHOKJE_GCICAABIGKP_OFFSET UNITYSDK_OFFSET(0xCE4B4E0)
#define BNIEAMHOKJE_GDJEIGJGFHK_OFFSET UNITYSDK_OFFSET(0xCE4B730)
#define BNIEAMHOKJE_GHHOOCLEENA_OFFSET UNITYSDK_OFFSET(0xCE4AB30)
#define BNIEAMHOKJE_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xCE4B450)
#define BNIEAMHOKJE_KDCBKBJKGOP_OFFSET UNITYSDK_OFFSET(0xCE4B6B0)
#define BNIEAMHOKJE_KLIDCDLOBEH_OFFSET UNITYSDK_OFFSET(0xCE4AEE0)
#define BNIEAMHOKJE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCE4B400)
#define BNIEAMHOKJE_MFJHFCKDKBO_1_OFFSET UNITYSDK_OFFSET(0xCE4AD60)
#define BNIEAMHOKJE_MFJHFCKDKBO_OFFSET UNITYSDK_OFFSET(0xCE4AB40)
#define BNIEAMHOKJE_OIEFNJAFDLK_OFFSET UNITYSDK_OFFSET(0xCE4B6F0)
#define BNIEAMHOKJE_OJCHKAEEKDO_OFFSET UNITYSDK_OFFSET(0xCE4B650)
#define BNIEAMHOKJE_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCE4B5A0)
#define BNIEAMHOKJE_PBJMDPEDKPI_OFFSET UNITYSDK_OFFSET(0xCE4B560)
#define BNIEAMHOKJE_PLGMDMJENBH_OFFSET UNITYSDK_OFFSET(0xCE4B790)
#define BNIEAMHOKJE_PPOGJCDIGPC_OFFSET UNITYSDK_OFFSET(0xCE4AA70)

inline static constexpr unsigned int BNIEAMHOKJE_TypeDefinitionIndex = 51502;

	class BNIEAMHOKJE : public ::System::Object
	{
	public:
		::System::String* DAHENCMPLOD; // 0x10
		::System::String* FFHJENBPOAI; // 0x18
		::System::String* DJNKMHHLKHM; // 0x20
		::KLEFGGIHGMI* CPPILCGEAKC; // 0x28
		::NEOCEOCDEAF* KJAHGCMAKNA; // 0x30
		::System::String* DIEGNJFBPHN; // 0x38
		::System::Int32 CGDPPGNJFGC; // 0x40
		::RPG::Client::OpenWorld::StreamingBlockType CFGEJHAOKED; // 0x44
		::EnviromentSystem::BlockEnvDataStmState KOEKPKHCLCM; // 0x48
		::System::Single IAJFEFLCEDB; // 0x4C
		::System::Boolean ELMDIMHMCKA; // 0x50
		::System::Boolean FIEJAHOMJHM; // 0x51
		::System::Boolean FEEFLJBILJN; // 0x52
		::System::Byte _padding0[0x1];
		::System::Int32 IJNDNFMBNGC; // 0x54
		::System::Single EJNNCAFADFL; // 0x58
		static ::System::Boolean* StaticGet_HOAEJJBJLLN()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "BNIEAMHOKJE")->GetStaticField(0x11C10);
		}

		static ::System::Boolean* StaticGet_LCDCHEKNEFK()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "BNIEAMHOKJE")->GetStaticField(0x11C11);
		}

		static ::System::Boolean* StaticGet_NMNPEILBNHG()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "BNIEAMHOKJE")->GetStaticField(0x11C12);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNIEAMHOKJE_CCTOR_OFFSET))();
		}

		::System::Void ADDPHKJOOMD(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_ADDPHKJOOMD_OFFSET))(this, a1);
		}

		::System::Boolean PPOGJCDIGPC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_PPOGJCDIGPC_OFFSET))(this);
		}

		static ::System::Void DJJKFEMOBFM(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_DJJKFEMOBFM_OFFSET))(a1);
		}

		::System::Void FCCGDJLPHBN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_FCCGDJLPHBN_OFFSET))(this, a1);
		}

		::System::Boolean GHHOOCLEENA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_GHHOOCLEENA_OFFSET))(this);
		}

		::System::Void MFJHFCKDKBO(::EnviromentSystem::EnviroLocalLightGroupProperty* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EnviromentSystem::EnviroLocalLightGroupProperty*))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_MFJHFCKDKBO_OFFSET))(this, a1);
		}

		static ::System::Void BIBPADDAOPP(::System::Boolean a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::StreamingLightEnum a3, ::System::Boolean a4, ::RPG::Client::OpenWorld::StreamingLightEnum a5)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingLightEnum, ::System::Boolean, ::RPG::Client::OpenWorld::StreamingLightEnum))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_BIBPADDAOPP_OFFSET))(a1, a2, a3, a4, a5);
		}

		::System::Void MFJHFCKDKBO_1(::PFJNGFLBJFO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PFJNGFLBJFO*))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_MFJHFCKDKBO_1_OFFSET))(this, a1);
		}

		static ::System::String* KLIDCDLOBEH(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_KLIDCDLOBEH_OFFSET))(a1);
		}

		::System::Void KPJGDHLENIP(::RPG::Client::OpenWorld::StreamingLightEnum a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::OpenWorld::StreamingLightEnum))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void JKCPLEJCBML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_JKCPLEJCBML_OFFSET))(this);
		}

		::System::Void ABKBOGIGAEH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_ABKBOGIGAEH_OFFSET))(this, a1);
		}

		::System::Void GCICAABIGKP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_GCICAABIGKP_OFFSET))(this);
		}

		::System::Void BDEJBBALMHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_BDEJBBALMHE_OFFSET))(this);
		}

		::System::Void PBJMDPEDKPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_PBJMDPEDKPI_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA(::RPG::Client::OpenWorld::StreamingLightEnum a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::OpenWorld::StreamingLightEnum))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_PAGKOAEOLKA_OFFSET))(this, a1);
		}

		::UnityEngine::Light* CEHOBKMKHAN(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::Light*(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_CEHOBKMKHAN_OFFSET))(this, a1);
		}

		::UnityEngine::Light* OJCHKAEEKDO(::UnityEngine::Vector3 a1)
		{
			return ((::UnityEngine::Light*(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_OJCHKAEEKDO_OFFSET))(this, a1);
		}

		::System::Void KDCBKBJKGOP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_KDCBKBJKGOP_OFFSET))(this);
		}

		::System::Void OIEFNJAFDLK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_OIEFNJAFDLK_OFFSET))(this);
		}

		::System::Void GDJEIGJGFHK(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_GDJEIGJGFHK_OFFSET))(this, a1);
		}

		::System::Void PLGMDMJENBH(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BNIEAMHOKJE_PLGMDMJENBH_OFFSET))(this, a1);
		}

	};
