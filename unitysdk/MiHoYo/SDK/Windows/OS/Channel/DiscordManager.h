#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/KibanaLogLevel.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK::PC::OS { class DiscordPresenceExtension; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelBaseResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelLogoutResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelPresenceResult; }
namespace MiHoYo::SDK::Windows::OS::Channel { class DiscordManager; }
namespace MiHoYo::SDK::Windows::OS::Channel { class DiscordManager_DiscordFetchResultCallback; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDC1DD0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CONNECTANDPUBLISH_OFFSET UNITYSDK_OFFSET(0x1DDBF490)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDC1DC0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ENSUREDISCORDINITED_OFFSET UNITYSDK_OFFSET(0x1DDC0480)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_FETCHDISCORDPRESENCETOKEN_OFFSET UNITYSDK_OFFSET(0x1DDBF2E0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_INVOKEDISCORDSETPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DDBF760)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ISLIFECYCLECURRENT_OFFSET UNITYSDK_OFFSET(0x1DDBF8D0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ONNATIVESIGNOUT_OFFSET UNITYSDK_OFFSET(0x1DDBFA30)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PARSESERVERACTIVITY_OFFSET UNITYSDK_OFFSET(0x1DDC0B90)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PUBLISHPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DDBF5D0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONINT_OFFSET UNITYSDK_OFFSET(0x1DDC1B40)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONLONG_OFFSET UNITYSDK_OFFSET(0x1DDC16F0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONSTRING_OFFSET UNITYSDK_OFFSET(0x1DDC1470)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPLYDISCORDRP_OFFSET UNITYSDK_OFFSET(0x1DDBF180)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTKIBANA_OFFSET UNITYSDK_OFFSET(0x1DDBE4F0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTOUTCOME_OFFSET UNITYSDK_OFFSET(0x1DDBE700)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYAUTOTRIGGER_OFFSET UNITYSDK_OFFSET(0x1DDBFC10)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYCLEARANDDISCONNECT_OFFSET UNITYSDK_OFFSET(0x1DDC01E0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_UPDATERICHPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DDBE970)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER__TRYCLEARANDDISCONNECT_B__20_0_OFFSET UNITYSDK_OFFSET(0x1DDC1E10)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER__TRYCLEARANDDISCONNECT_B__20_1_OFFSET UNITYSDK_OFFSET(0x1DDC1F80)

namespace MiHoYo::SDK::Windows::OS::Channel
{
	inline static constexpr unsigned int DiscordManager_TypeDefinitionIndex = 8431;

	class DiscordManager : public ::System::Object
	{
	public:
		::System::String* _lastAid; // 0x10
		::System::String* _lastRegion; // 0x18
		::System::String* _lastAccessToken; // 0x20
		::System::Int64 _expireAtUnix; // 0x28
		::System::Int32 _expectedNativeSignOuts; // 0x30
		::System::Int32 _generation; // 0x34
		::System::Boolean _discordInited; // 0x38
		::System::Boolean _isFetchingDiscordToken; // 0x39
		::System::Boolean _discordLoggedIn; // 0x3A
		static ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::Windows::OS::Channel::DiscordManager**)UnitySDK::FromName("MiHoYo.SDK.Windows.OS.Channel", "DiscordManager")->GetStaticField(0x2DD0);
		}

		// static const ::System::Object MillisecondsPerSecond; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CCTOR_OFFSET))();
		}

		static ::System::Void ReportKibana(::System::String* a1, ::MiHoYo::SDK::KibanaLogLevel a2, ::System::Int32 a3, ::System::String* a4)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::KibanaLogLevel, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTKIBANA_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Void ReportOutcome(::System::String* a1, ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult* a2)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPORTOUTCOME_OFFSET))(a1, a2);
		}

		::System::Void UpdateRichPresence(::System::Action_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_UPDATERICHPRESENCE_OFFSET))(this, a1);
		}

		::System::Void ConnectAndPublish(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Int32 a6, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* a7, ::System::Action_1<::System::String*>* a8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_CONNECTANDPUBLISH_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Void PublishPresence(::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PUBLISHPRESENCE_OFFSET))(this, a1, a2);
		}

		::System::Boolean IsLifecycleCurrent(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ISLIFECYCLECURRENT_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void OnNativeSignOut()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ONNATIVESIGNOUT_OFFSET))(this);
		}

		::System::Void TryAutoTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYAUTOTRIGGER_OFFSET))(this);
		}

		::System::Void TryClearAndDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_TRYCLEARANDDISCONNECT_OFFSET))(this);
		}

		::System::Boolean EnsureDiscordInited()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_ENSUREDISCORDINITED_OFFSET))(this);
		}

		::System::Void InvokeDiscordSetPresence(::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* a1, ::System::Action_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_INVOKEDISCORDSETPRESENCE_OFFSET))(this, a1, a2);
		}

		::System::Void ReplyDiscordRP(::System::Action_1<::System::String*>* a1, ::System::Boolean a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_REPLYDISCORDRP_OFFSET))(this, a1, a2, a3);
		}

		::System::Void FetchDiscordPresenceToken(::MiHoYo::SDK::AccountModel* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager_DiscordFetchResultCallback* a6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager_DiscordFetchResultCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_FETCHDISCORDPRESENCETOKEN_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* ParseServerActivity(::MiHoYo::SDK::JSONNode* a1)
		{
			return ((::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*(*)(::PVOID, ::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_PARSESERVERACTIVITY_OFFSET))(this, a1);
		}

		static ::System::String* ReadJsonString(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::JSONNode*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONSTRING_OFFSET))(a1, a2);
		}

		static ::System::Int32 ReadJsonInt(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2)
		{
			return ((::System::Int32(*)(::MiHoYo::SDK::JSONNode*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONINT_OFFSET))(a1, a2);
		}

		static ::System::Int64 ReadJsonLong(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2)
		{
			return ((::System::Int64(*)(::MiHoYo::SDK::JSONNode*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_READJSONLONG_OFFSET))(a1, a2);
		}

		::System::Void _TryClearAndDisconnect_b__20_0(::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER__TRYCLEARANDDISCONNECT_B__20_0_OFFSET))(this, a1);
		}

		::System::Void _TryClearAndDisconnect_b__20_1(::MiHoYo::SDK::PC::OS::HoYoChannelLogoutResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelLogoutResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER__TRYCLEARANDDISCONNECT_B__20_1_OFFSET))(this, a1);
		}

	};
}
