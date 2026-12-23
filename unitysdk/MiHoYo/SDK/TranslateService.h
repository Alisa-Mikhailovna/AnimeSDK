#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/TranslateService_TranslateStatus.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class BabelfishClient; }
namespace MiHoYo::SDK { class BabelfishConfig; }
namespace MiHoYo::SDK { class ChatMessage; }
namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class JSONObject; }
namespace MiHoYo::SDK { class TranslateLocalCache; }
namespace MiHoYo::SDK { class TranslateService; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_TRANSLATESERVICE_ADDMESSAGE_OFFSET UNITYSDK_OFFSET(0xB9F6550)
#define MIHOYO_SDK_TRANSLATESERVICE_BUILDCONTEXTMESSAGES_OFFSET UNITYSDK_OFFSET(0xBA01680)
#define MIHOYO_SDK_TRANSLATESERVICE_BUILDLITEITEM_OFFSET UNITYSDK_OFFSET(0xBA01B80)
#define MIHOYO_SDK_TRANSLATESERVICE_CALLBACKTRANSLATERESULT_OFFSET UNITYSDK_OFFSET(0xBA02300)
#define MIHOYO_SDK_TRANSLATESERVICE_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA04FE0)
#define MIHOYO_SDK_TRANSLATESERVICE_CHECKINITIALIZED_OFFSET UNITYSDK_OFFSET(0xBA003D0)
#define MIHOYO_SDK_TRANSLATESERVICE_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0xB9F9EE0)
#define MIHOYO_SDK_TRANSLATESERVICE_CLEARCONTEXT_OFFSET UNITYSDK_OFFSET(0xB9F8150)
#define MIHOYO_SDK_TRANSLATESERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA04F80)
#define MIHOYO_SDK_TRANSLATESERVICE_EMITLITERESULTS_OFFSET UNITYSDK_OFFSET(0xBA02040)
#define MIHOYO_SDK_TRANSLATESERVICE_FILLLITEFAILURE_OFFSET UNITYSDK_OFFSET(0xBA04B10)
#define MIHOYO_SDK_TRANSLATESERVICE_FILLLITESUCCESS_OFFSET UNITYSDK_OFFSET(0xBA02FD0)
#define MIHOYO_SDK_TRANSLATESERVICE_GETCONFIGURL_OFFSET UNITYSDK_OFFSET(0xB9FFD80)
#define MIHOYO_SDK_TRANSLATESERVICE_GETGAMEBIZ_OFFSET UNITYSDK_OFFSET(0xB9FFC00)
#define MIHOYO_SDK_TRANSLATESERVICE_GETMACHINETRANSLATEURL_OFFSET UNITYSDK_OFFSET(0xBA00020)
#define MIHOYO_SDK_TRANSLATESERVICE_GETREGION_OFFSET UNITYSDK_OFFSET(0xB9FFC80)
#define MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEBOXCONFIGSTRING_OFFSET UNITYSDK_OFFSET(0xBA00300)
#define MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEURL_OFFSET UNITYSDK_OFFSET(0xB9FFED0)
#define MIHOYO_SDK_TRANSLATESERVICE_GETUSERID_OFFSET UNITYSDK_OFFSET(0xB9FFD00)
#define MIHOYO_SDK_TRANSLATESERVICE_INIT_OFFSET UNITYSDK_OFFSET(0xB9F5050)
#define MIHOYO_SDK_TRANSLATESERVICE_ISLOCALCACHEENABLEDBYBOX_OFFSET UNITYSDK_OFFSET(0xBA00170)
#define MIHOYO_SDK_TRANSLATESERVICE_LITETRANSLATE_OFFSET UNITYSDK_OFFSET(0xB9F8FC0)
#define MIHOYO_SDK_TRANSLATESERVICE_PARSECHATMESSAGE_OFFSET UNITYSDK_OFFSET(0xBA00430)
#define MIHOYO_SDK_TRANSLATESERVICE_REPORTWARNING_OFFSET UNITYSDK_OFFSET(0xBA02F60)
#define MIHOYO_SDK_TRANSLATESERVICE_SENDTRANSLATERESULT_OFFSET UNITYSDK_OFFSET(0xBA010D0)
#define MIHOYO_SDK_TRANSLATESERVICE_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0xB9F5EC0)
#define MIHOYO_SDK_TRANSLATESERVICE_TRANSLATE_OFFSET UNITYSDK_OFFSET(0xB9F78F0)
#define MIHOYO_SDK_TRANSLATESERVICE_VALIDATEMESSAGE_OFFSET UNITYSDK_OFFSET(0xBA01000)
#define MIHOYO_SDK_TRANSLATESERVICE__INIT_B__55_0_OFFSET UNITYSDK_OFFSET(0xBA05070)
#define MIHOYO_SDK_TRANSLATESERVICE__INIT_B__55_1_OFFSET UNITYSDK_OFFSET(0xBA05130)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateService_TypeDefinitionIndex = 48445;

	class TranslateService : public ::System::Object
	{
	public:
		::MiHoYo::SDK::BabelfishConfig* _config; // 0x10
		::MiHoYo::SDK::BabelfishClient* _client; // 0x18
		::MiHoYo::SDK::TranslateLocalCache* _cache; // 0x20
		::System::String* _cacheUid; // 0x28
		::System::Boolean _initialized; // 0x30
		static ::MiHoYo::SDK::TranslateService** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::TranslateService**)UnitySDK::FromName("MiHoYo.SDK", "TranslateService")->GetStaticField(0xC780);
		}

		// static const ::System::String* DEFAULT_CONFIG_URL; // 0x0
		// static const ::System::String* DEFAULT_TRANSLATE_URL; // 0x0
		// static const ::System::String* DEFAULT_MACHINE_TRANSLATE_URL; // 0x0
		// static const ::System::String* LOG_TAG; // 0x0
		// static const ::System::String* TRANSLATE_BOX_CONFIG_KEY; // 0x0
		// static const ::System::String* K_SCENE_ID; // 0x0
		// static const ::System::String* K_MESSAGES; // 0x0
		// static const ::System::String* K_UID; // 0x0
		// static const ::System::String* K_TIME; // 0x0
		// static const ::System::String* K_UID_TIME_MD5; // 0x0
		// static const ::System::String* K_SPEAKER_NAME; // 0x0
		// static const ::System::String* K_IS_NPC; // 0x0
		// static const ::System::String* K_CONTENT; // 0x0
		// static const ::System::String* K_LANGUAGE; // 0x0
		// static const ::System::String* K_TARGET_LANGUAGE; // 0x0
		// static const ::System::String* K_AUTH_KEY; // 0x0
		// static const ::System::String* K_AUTH_KEY_VER; // 0x0
		// static const ::System::String* K_RESULT; // 0x0
		// static const ::System::String* K_RESULTS; // 0x0
		// static const ::System::String* K_MAX_CONTEXT_SIZE; // 0x0
		// static const ::System::String* K_TIMEOUT; // 0x0
		// static const ::System::String* K_ITEM_ID; // 0x0
		// static const ::System::String* K_TEXT; // 0x0
		// static const ::System::String* K_TRANSLATION; // 0x0
		// static const ::System::String* K_DETECTED_SOURCE_LANGUAGE; // 0x0
		// static const ::System::String* K_ORIGINAL; // 0x0
		// static const ::System::String* K_TRANSLATED; // 0x0
		// static const ::System::String* K_SOURCE_LANG; // 0x0
		// static const ::System::String* K_TARGET_LANG; // 0x0
		// static const ::System::String* K_MESSAGE_ID; // 0x0
		// static const ::System::String* K_SENDER_ID; // 0x0
		// static const ::System::String* K_SOURCE_TEXT; // 0x0
		// static const ::System::String* K_FROM_CACHE; // 0x0
		// static const ::System::String* K_SHIELD_TYPE; // 0x0
		// static const ::System::String* K_IS_SAME_LANGUAGE; // 0x0
		// static const ::System::String* K_ID; // 0x0
		// static const ::System::String* K_SENT_AT; // 0x0
		// static const ::System::String* K_STATUS; // 0x0
		// static const ::System::Object K_MACHINE_MAX_ARRAY_LEN; // 0x0
		// static const ::System::String* EVT_TRANSLATE_FAILED; // 0x0
		// static const ::System::String* EVT_TRANSLATE_SHIELD; // 0x0
		// static const ::System::String* EVT_LITE_FAILED; // 0x0
		// static const ::System::String* EVT_LITE_SHIELD; // 0x0
		// static const ::System::String* EVT_CACHE_PUT_FAILED; // 0x0
		// static const ::System::String* EVT_CLEAR_CACHE_FAILED; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CCTOR_OFFSET))();
		}

		::System::String* GetGameBiz()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETGAMEBIZ_OFFSET))(this);
		}

		::System::String* GetRegion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETREGION_OFFSET))(this);
		}

		::System::String* GetUserId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETUSERID_OFFSET))(this);
		}

		::System::String* GetConfigUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETCONFIGURL_OFFSET))(this);
		}

		::System::String* GetTranslateUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEURL_OFFSET))(this);
		}

		::System::String* GetMachineTranslateUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETMACHINETRANSLATEURL_OFFSET))(this);
		}

		::System::Boolean IsLocalCacheEnabledByBox()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_ISLOCALCACHEENABLEDBYBOX_OFFSET))(this);
		}

		::System::String* GetTranslateBoxConfigString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_GETTRANSLATEBOXCONFIGSTRING_OFFSET))(this);
		}

		::System::Void Init(::System::String* a1, ::System::Int32 a2, ::System::Action_1<::System::String*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_INIT_OFFSET))(this, a1, a2, a3);
		}

		::System::Void SetContext(::System::String* a1, ::MiHoYo::SDK::JSONArray* a2, ::System::Int32 a3, ::System::Action_1<::System::String*>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONArray*, ::System::Int32, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_SETCONTEXT_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void AddMessage(::System::String* a1, ::MiHoYo::SDK::JSONObject* a2, ::System::Action_1<::System::String*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_ADDMESSAGE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Translate(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, ::System::Int32 a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Action_1<::System::String*>* a11)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_TRANSLATE_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
		}

		::System::Void ClearContext(::System::String* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CLEARCONTEXT_OFFSET))(this, a1, a2);
		}

		::System::Void LiteTranslate(::MiHoYo::SDK::JSONArray* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Action_1<::System::String*>* a8)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONArray*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_LITETRANSLATE_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Void ClearCache(::System::Action_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CLEARCACHE_OFFSET))(this, a1);
		}

		::MiHoYo::SDK::ChatMessage* ParseChatMessage(::MiHoYo::SDK::JSONNode* a1)
		{
			return ((::MiHoYo::SDK::ChatMessage*(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_PARSECHATMESSAGE_OFFSET))(this, a1);
		}

		::System::Void CallbackTranslateResult(::System::Action_1<::System::String*>* a1, ::MiHoYo::SDK::JSONNode* a2, ::MiHoYo::SDK::ChatMessage* a3, ::System::String* a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::ChatMessage*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CALLBACKTRANSLATERESULT_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void SendTranslateResult(::System::Action_1<::System::String*>* a1, ::MiHoYo::SDK::ChatMessage* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Boolean a6, ::System::Int32 a7, ::System::Int32 a8, ::System::String* a9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::MiHoYo::SDK::ChatMessage*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_SENDTRANSLATERESULT_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::System::Void FillLiteSuccess(::MiHoYo::SDK::JSONNode* a1, ::System::Collections::Generic::List_1<::System::Int32>* a2, ::Il2CppArray<::System::String*>* a3, ::Il2CppArray<::System::String*>* a4, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>* a5, ::System::String* a6, ::System::Boolean a7)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONNode*, ::System::Collections::Generic::List_1<::System::Int32>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_FILLLITESUCCESS_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void FillLiteFailure(::System::Collections::Generic::List_1<::System::Int32>* a1, ::Il2CppArray<::System::String*>* a2, ::Il2CppArray<::System::String*>* a3, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>* a4, ::System::String* a5, ::System::Int32 a6, ::System::String* a7, ::System::String* a8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*, ::System::String*, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_FILLLITEFAILURE_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::MiHoYo::SDK::JSONObject* BuildLiteItem(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Int32 a5, ::System::String* a6, ::System::Boolean a7, ::System::Int32 a8, ::MiHoYo::SDK::TranslateService_TranslateStatus a9, ::System::String* a10)
		{
			return ((::MiHoYo::SDK::JSONObject*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Int32, ::MiHoYo::SDK::TranslateService_TranslateStatus, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_BUILDLITEITEM_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
		}

		::System::Void EmitLiteResults(::System::Action_1<::System::String*>* a1, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::Il2CppArray<::MiHoYo::SDK::JSONObject*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_EMITLITERESULTS_OFFSET))(this, a1, a2);
		}

		::MiHoYo::SDK::JSONArray* BuildContextMessages(::System::String* a1, ::System::String* a2)
		{
			return ((::MiHoYo::SDK::JSONArray*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_BUILDCONTEXTMESSAGES_OFFSET))(this, a1, a2);
		}

		::System::String* ValidateMessage(::MiHoYo::SDK::ChatMessage* a1, ::System::Int32 a2)
		{
			return ((::System::String*(*)(::PVOID, ::MiHoYo::SDK::ChatMessage*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_VALIDATEMESSAGE_OFFSET))(this, a1, a2);
		}

		::System::Boolean CheckInitialized(::System::Action_1<::System::String*>* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_CHECKINITIALIZED_OFFSET))(this, a1);
		}

		static ::System::Void ReportWarning(::System::String* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE_REPORTWARNING_OFFSET))(a1, a2);
		}

		::System::Void _Init_b__55_0(::MiHoYo::SDK::BabelfishConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::BabelfishConfig*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE__INIT_B__55_0_OFFSET))(this, a1);
		}

		::System::Void _Init_b__55_1(::System::Int32 a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATESERVICE__INIT_B__55_1_OFFSET))(this, a1, a2);
		}

	};
}
