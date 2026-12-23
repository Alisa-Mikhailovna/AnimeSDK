#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/GachaType.h"
#include "unitysdk/System/Object.h"
class GHHJNCOAIJF;
namespace RPG::Client { class ParseUrlCallBack; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Coroutine; }

#define RPG_CLIENT_OPEUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE48A10)
#define RPG_CLIENT_OPEUTIL_CLEARSETDEVICECOROUTINE_OFFSET UNITYSDK_OFFSET(0xEE46BC0)
#define RPG_CLIENT_OPEUTIL_CONVERTENCRYPTURL_OFFSET UNITYSDK_OFFSET(0xEE46E90)
#define RPG_CLIENT_OPEUTIL_CONVERTEVENTURL_OFFSET UNITYSDK_OFFSET(0xEE43D00)
#define RPG_CLIENT_OPEUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0xEE48A00)
#define RPG_CLIENT_OPEUTIL_DEVICEINFOURL_OFFSET UNITYSDK_OFFSET(0xEE46D20)
#define RPG_CLIENT_OPEUTIL_GENERALURLPARAMSTRING_OFFSET UNITYSDK_OFFSET(0xEE43770)
#define RPG_CLIENT_OPEUTIL_GENERALURL_1_OFFSET UNITYSDK_OFFSET(0xEE43A80)
#define RPG_CLIENT_OPEUTIL_GENERALURL_OFFSET UNITYSDK_OFFSET(0xEE439F0)
#define RPG_CLIENT_OPEUTIL_ISGPSINFONEEDED_OFFSET UNITYSDK_OFFSET(0xEE47130)
#define RPG_CLIENT_OPEUTIL_OPENBANAPPEALURL_OFFSET UNITYSDK_OFFSET(0xEE43C90)
#define RPG_CLIENT_OPEUTIL_OPENDISPATCHURL_OFFSET UNITYSDK_OFFSET(0xEE47BC0)
#define RPG_CLIENT_OPEUTIL_OPENGACHADETAILURL_OFFSET UNITYSDK_OFFSET(0xEE47290)
#define RPG_CLIENT_OPEUTIL_OPENGACHAHISTORYURL_OFFSET UNITYSDK_OFFSET(0xEE47760)
#define RPG_CLIENT_OPEUTIL_OPENURLDIRECT_OFFSET UNITYSDK_OFFSET(0xEE44C70)
#define RPG_CLIENT_OPEUTIL_OPENURLINEMBEDDEDBROWSER_OFFSET UNITYSDK_OFFSET(0xEE44BE0)
#define RPG_CLIENT_OPEUTIL_OPENURLINEXTERNALBROWSER_OFFSET UNITYSDK_OFFSET(0xEE43C00)
#define RPG_CLIENT_OPEUTIL_OPENURLWITHLOGINSTATE_OFFSET UNITYSDK_OFFSET(0xEE44D00)
#define RPG_CLIENT_OPEUTIL_PARSEURL_1_OFFSET UNITYSDK_OFFSET(0xEE435D0)
#define RPG_CLIENT_OPEUTIL_PARSEURL_OFFSET UNITYSDK_OFFSET(0xEE42E70)
#define RPG_CLIENT_OPEUTIL_REPEATSENDDEVICEINFO_OFFSET UNITYSDK_OFFSET(0xEE46C80)
#define RPG_CLIENT_OPEUTIL_SENDDEVICEINFO_OFFSET UNITYSDK_OFFSET(0xEE46AC0)
#define RPG_CLIENT_OPEUTIL_SETUPHTTPGAMEPARAMS_OFFSET UNITYSDK_OFFSET(0xEE486A0)
#define RPG_CLIENT_OPEUTIL_SETUPHTTPRISKCONTROLPARAMS_OFFSET UNITYSDK_OFFSET(0xEE47E50)
#define RPG_CLIENT_OPEUTIL_SETUPRESERVEDPARAM_OFFSET UNITYSDK_OFFSET(0xEE45EF0)
#define RPG_CLIENT_OPEUTIL_SWAPSTR_OFFSET UNITYSDK_OFFSET(0xEE468D0)
#define RPG_CLIENT_OPEUTIL_TESTOPENURL_OFFSET UNITYSDK_OFFSET(0xEE43B00)
#define RPG_CLIENT_OPEUTIL__ADDAUTHKEYPARAM_OFFSET UNITYSDK_OFFSET(0xEE45320)
#define RPG_CLIENT_OPEUTIL__ADDCLIIDPARAM_OFFSET UNITYSDK_OFFSET(0xEE45B20)
#define RPG_CLIENT_OPEUTIL__GETCLIID_OFFSET UNITYSDK_OFFSET(0xEE46A40)
#define RPG_CLIENT_OPEUTIL__INCLUDEAUTHKEY_OFFSET UNITYSDK_OFFSET(0xEE45070)
#define RPG_CLIENT_OPEUTIL__INTERNALOPENURL_OFFSET UNITYSDK_OFFSET(0xEE45710)
#define RPG_CLIENT_OPEUTIL__SETUPURLPLATFORMTYPEPARAM_OFFSET UNITYSDK_OFFSET(0xEE44D80)

namespace RPG::Client
{
	inline static constexpr unsigned int OpeUtil_TypeDefinitionIndex = 61721;

	class OpeUtil : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_CDKEY_URL_TO_USE()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27F40);
		}

		static ::System::String** StaticGet_DeviceFP()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27F48);
		}

		static ::System::String** StaticGet_CLI_ID()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27F50);
		}

		static ::System::String** StaticGet_ExtraDeviceInfo()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27F58);
		}

		static ::System::String** StaticGet_AppVersion()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27F60);
		}

		static ::System::String** StaticGet_NEW_SIGN_TYPE_VALUE()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27F68);
		}

		static ::System::String** StaticGet_Platform()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27F70);
		}

		static ::System::String** StaticGet_AUTH_APP_ID_NAME()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27F78);
		}

		static ::System::String** StaticGet_CLOUD_GAME()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27F80);
		}

		static ::System::String** StaticGet_OperatingSystem()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27F88);
		}

		static ::System::String** StaticGet_DeviceModel()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27F90);
		}

		static ::System::String** StaticGet_DeviceID()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27F98);
		}

		static ::System::String** StaticGet_DeviceName()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27FA0);
		}

		static ::System::String** StaticGet_SIGN_TYPE_NAME()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27FA8);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_RESERVED_WORDS()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27FB0);
		}

		static ::System::String** StaticGet_AUTH_KEY()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27FB8);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_deviceParamDict()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27FC0);
		}

		static ::System::String** StaticGet_AUTH_KEY_VERSION_NAME()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27FC8);
		}

		static ::UnityEngine::Coroutine** StaticGet_setInfoCoroutine()
		{
			return (::UnityEngine::Coroutine**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27FD0);
		}

		static ::System::String** StaticGet_PLAT_TYPE_NAME()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27FD8);
		}

		static ::System::String** StaticGet_CDKEY_URL_KEY()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27FE0);
		}

		static ::System::String** StaticGet_CDKEY_REQUEST_URL()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27FE8);
		}

		static ::System::String** StaticGet_GAME_BIZ()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27FF0);
		}

		static ::System::String** StaticGet_CHANNEL_ID()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x27FF8);
		}

		static ::System::Int32* StaticGet_TryCount()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x86A0);
		}

		static ::System::Single* StaticGet_TrySpan()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x86A4);
		}

		static ::System::Int32* StaticGet_MaxTryCount()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "OpeUtil")->GetStaticField(0x86A8);
		}

		// static const ::System::String* SIGN_KEY; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_CCTOR_OFFSET))();
		}

		static ::System::Void ParseUrl(::System::String* a1, ::System::String* a2, ::System::Object* a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_PARSEURL_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ParseUrl_1(::System::String* a1, ::System::String* a2, ::System::Object* a3, ::System::String* a4)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_PARSEURL_1_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::String* GeneralUrlParamString(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* a1)
		{
			return ((::System::String*(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_GENERALURLPARAMSTRING_OFFSET))(a1);
		}

		static ::System::String* GeneralUrl(::System::String* a1, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* a2)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_GENERALURL_OFFSET))(a1, a2);
		}

		static ::System::String* GeneralUrl_1(::System::String* a1, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* a2, ::System::String* a3)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_GENERALURL_1_OFFSET))(a1, a2, a3);
		}

		static ::System::Void TestOpenURL()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_TESTOPENURL_OFFSET))();
		}

		static ::System::Void OpenBanAppealUrl(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_OPENBANAPPEALURL_OFFSET))(a1);
		}

		static ::System::Void OpenURLInExternalBrowser(::System::String* a1, ::RPG::Client::ParseUrlCallBack* a2, ::System::Boolean a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::System::String*, ::RPG::Client::ParseUrlCallBack*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_OPENURLINEXTERNALBROWSER_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void OpenURLInEmbeddedBrowser(::System::String* a1, ::RPG::Client::ParseUrlCallBack* a2, ::System::Boolean a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::System::String*, ::RPG::Client::ParseUrlCallBack*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_OPENURLINEMBEDDEDBROWSER_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void OpenURLDirect(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_OPENURLDIRECT_OFFSET))(a1, a2);
		}

		static ::System::Void OpenURLWithLoginState(::System::String* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_OPENURLWITHLOGINSTATE_OFFSET))(a1, a2);
		}

		static ::System::Void ConvertEventUrl(::System::String* a1, ::RPG::Client::ParseUrlCallBack* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6)
		{
			return ((::System::Void(*)(::System::String*, ::RPG::Client::ParseUrlCallBack*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_CONVERTEVENTURL_OFFSET))(a1, a2, a3, a4, a5, a6);
		}

		static ::System::Boolean _IncludeAuthkey(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* a1)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL__INCLUDEAUTHKEY_OFFSET))(a1);
		}

		static ::System::Void _AddAuthkeyParam(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* a1, ::System::String* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL__ADDAUTHKEYPARAM_OFFSET))(a1, a2, a3);
		}

		static ::System::Void _AddCliIDParam(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* a1)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL__ADDCLIIDPARAM_OFFSET))(a1);
		}

		static ::System::Void _InternalOpenUrl(::System::String* a1, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* a2, ::System::String* a3, ::System::Boolean a4, ::RPG::Client::ParseUrlCallBack* a5)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::Boolean, ::RPG::Client::ParseUrlCallBack*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL__INTERNALOPENURL_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::System::String* _GetCliID()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL__GETCLIID_OFFSET))();
		}

		static ::System::Void SendDeviceInfo(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_SENDDEVICEINFO_OFFSET))(a1, a2);
		}

		static ::System::Collections::IEnumerator* RepeatSendDeviceInfo(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_REPEATSENDDEVICEINFO_OFFSET))(a1, a2);
		}

		static ::System::Void ClearSetDeviceCoroutine()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_CLEARSETDEVICECOROUTINE_OFFSET))();
		}

		static ::System::String* DeviceInfoUrl()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_DEVICEINFOURL_OFFSET))();
		}

		static ::System::Void _SetupUrlPlatformTypeParam(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* a1)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL__SETUPURLPLATFORMTYPEPARAM_OFFSET))(a1);
		}

		static ::System::Void SetupReservedParam(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_SETUPRESERVEDPARAM_OFFSET))(a1, a2);
		}

		static ::System::String* ConvertEncryptUrl(::System::String* a1, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* a2)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_CONVERTENCRYPTURL_OFFSET))(a1, a2);
		}

		static ::System::String* SwapStr(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_SWAPSTR_OFFSET))(a1);
		}

		static ::System::Boolean IsGPSInfoNeeded(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_ISGPSINFONEEDED_OFFSET))(a1);
		}

		static ::System::Void OpenGachaDetailURL(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_OPENGACHADETAILURL_OFFSET))(a1);
		}

		static ::System::Void OpenGachaHistoryURL(::System::String* a1, ::RPG::GameCore::GachaType a2, ::System::Collections::Generic::List_1<::System::UInt32>* a3)
		{
			return ((::System::Void(*)(::System::String*, ::RPG::GameCore::GachaType, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_OPENGACHAHISTORYURL_OFFSET))(a1, a2, a3);
		}

		static ::System::Void OpenDispatchUrl(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_OPENDISPATCHURL_OFFSET))(a1, a2, a3, a4);
		}

		static ::GHHJNCOAIJF* SetupHttpRiskControlParams(::GHHJNCOAIJF* a1)
		{
			return ((::GHHJNCOAIJF*(*)(::GHHJNCOAIJF*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_SETUPHTTPRISKCONTROLPARAMS_OFFSET))(a1);
		}

		static ::GHHJNCOAIJF* SetupHttpGameParams(::GHHJNCOAIJF* a1)
		{
			return ((::GHHJNCOAIJF*(*)(::GHHJNCOAIJF*))((::PBYTE)hIl2Cpp + RPG_CLIENT_OPEUTIL_SETUPHTTPGAMEPARAMS_OFFSET))(a1);
		}

	};
}
