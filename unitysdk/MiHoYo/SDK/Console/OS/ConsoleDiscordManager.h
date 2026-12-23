#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Console/OS/ConsoleDiscordManager_Phase.h"
#include "unitysdk/MiHoYo/SDK/KibanaLogLevel.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class ConsoleDiscordPresenceData; }
namespace MiHoYo::SDK { class JSONNode; }
namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK::Console::OS { class ConsoleDiscordManager; }
namespace System { class String; }

#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_BEGINLIFECYCLE_OFFSET UNITYSDK_OFFSET(0x1DC698A0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CACHETOKEN_OFFSET UNITYSDK_OFFSET(0x1DC6A6B0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CLEARRICHPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DC69B20)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CONNECTANDPUBLISH_OFFSET UNITYSDK_OFFSET(0x1DC68EC0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC68A10)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ENSURECALLBACKSREGISTERED_OFFSET UNITYSDK_OFFSET(0x1DC68CD0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_GET_CURRENTPHASE_OFFSET UNITYSDK_OFFSET(0x1DC68A30)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DC46020)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ISLIFECYCLECURRENT_OFFSET UNITYSDK_OFFSET(0x1DC69490)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_NOWMS_OFFSET UNITYSDK_OFFSET(0x1DC6A780)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ONSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x1DC69C70)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ONTOKENEXPIRATION_OFFSET UNITYSDK_OFFSET(0x1DC6A650)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSELONG_OFFSET UNITYSDK_OFFSET(0x1DC6B410)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSESERVERACTIVITY_OFFSET UNITYSDK_OFFSET(0x1DC6A810)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSESTRING_OFFSET UNITYSDK_OFFSET(0x1DC6B1F0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PUBLISHPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DC695F0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONINT_OFFSET UNITYSDK_OFFSET(0x1DC6AFF0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONLONG_OFFSET UNITYSDK_OFFSET(0x1DC6ADF0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONSTRING_OFFSET UNITYSDK_OFFSET(0x1DC6ABF0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_REPORTKIBANA_OFFSET UNITYSDK_OFFSET(0x1DC68A40)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_RESUMEFROMBACKGROUND_OFFSET UNITYSDK_OFFSET(0x1DC46120)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_STOPFORBACKGROUND_OFFSET UNITYSDK_OFFSET(0x1DC460A0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TOKENCACHEMATCHES_OFFSET UNITYSDK_OFFSET(0x1DC68E50)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TRYAUTOTRIGGER_OFFSET UNITYSDK_OFFSET(0x1DC4AAE0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TRYCLEARANDDISCONNECT_OFFSET UNITYSDK_OFFSET(0x1DC69BA0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_UPDATERICHPRESENCE_OFFSET UNITYSDK_OFFSET(0x1DC47CA0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER__PUBLISHPRESENCE_B__22_0_OFFSET UNITYSDK_OFFSET(0x1DC6B640)

namespace MiHoYo::SDK::Console::OS
{
	inline static constexpr unsigned int ConsoleDiscordManager_TypeDefinitionIndex = 9201;

	class ConsoleDiscordManager : public ::System::Object
	{
	public:
		::System::String* m_lastRegion; // 0x10
		::MiHoYo::SDK::ConsoleDiscordPresenceData* m_pendingRP; // 0x18
		::System::String* m_lastAid; // 0x20
		::System::String* m_lastAccessToken; // 0x28
		::MiHoYo::SDK::Console::OS::ConsoleDiscordManager_Phase m_phase; // 0x30
		::System::Int32 m_expectedDisconnects; // 0x34
		::System::Int32 m_generation; // 0x38
		::System::Boolean m_callbacksRegistered; // 0x3C
		::System::Boolean m_isFetchingToken; // 0x3D
		::System::Byte _padding0[0x2];
		::System::Int64 m_lastExpireAtMs; // 0x40
		static ::MiHoYo::SDK::Console::OS::ConsoleDiscordManager** StaticGet_s_instance()
		{
			return (::MiHoYo::SDK::Console::OS::ConsoleDiscordManager**)UnitySDK::FromName("MiHoYo.SDK.Console.OS", "ConsoleDiscordManager")->GetStaticField(0x43250);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CTOR_OFFSET))(this);
		}

		static ::MiHoYo::SDK::Console::OS::ConsoleDiscordManager* get_Instance()
		{
			return ((::MiHoYo::SDK::Console::OS::ConsoleDiscordManager*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_GET_INSTANCE_OFFSET))();
		}

		::MiHoYo::SDK::Console::OS::ConsoleDiscordManager_Phase get_CurrentPhase()
		{
			return ((::MiHoYo::SDK::Console::OS::ConsoleDiscordManager_Phase(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_GET_CURRENTPHASE_OFFSET))(this);
		}

		::System::Void TryAutoTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TRYAUTOTRIGGER_OFFSET))(this);
		}

		::System::Void UpdateRichPresence()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_UPDATERICHPRESENCE_OFFSET))(this);
		}

		::System::Boolean TokenCacheMatches(::System::String* a1, ::System::String* a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TOKENCACHEMATCHES_OFFSET))(this, a1, a2, a3);
		}

		::System::Void ConnectAndPublish(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Boolean a6, ::MiHoYo::SDK::ConsoleDiscordPresenceData* a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::ConsoleDiscordPresenceData*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CONNECTANDPUBLISH_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Boolean IsLifecycleCurrent(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ISLIFECYCLECURRENT_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void BeginLifecycle(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_BEGINLIFECYCLE_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void PublishPresence(::MiHoYo::SDK::ConsoleDiscordPresenceData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::ConsoleDiscordPresenceData*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PUBLISHPRESENCE_OFFSET))(this, a1);
		}

		::System::Void ClearRichPresence()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CLEARRICHPRESENCE_OFFSET))(this);
		}

		::System::Void StopForBackground()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_STOPFORBACKGROUND_OFFSET))(this);
		}

		::System::Void ResumeFromBackground()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_RESUMEFROMBACKGROUND_OFFSET))(this);
		}

		::System::Void TryClearAndDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_TRYCLEARANDDISCONNECT_OFFSET))(this);
		}

		::System::Void EnsureCallbacksRegistered()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ENSURECALLBACKSREGISTERED_OFFSET))(this);
		}

		::System::Void OnStatusChanged(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ONSTATUSCHANGED_OFFSET))(this, a1, a2, a3);
		}

		::System::Void OnTokenExpiration()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_ONTOKENEXPIRATION_OFFSET))(this);
		}

		::System::Void CacheToken(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int64 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_CACHETOKEN_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void ReportKibana(::System::String* a1, ::MiHoYo::SDK::KibanaLogLevel a2, ::System::Int32 a3, ::System::String* a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::KibanaLogLevel, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_REPORTKIBANA_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::Int64 NowMs()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_NOWMS_OFFSET))();
		}

		static ::MiHoYo::SDK::ConsoleDiscordPresenceData* ParseServerActivity(::MiHoYo::SDK::JSONNode* a1)
		{
			return ((::MiHoYo::SDK::ConsoleDiscordPresenceData*(*)(::MiHoYo::SDK::JSONNode*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSESERVERACTIVITY_OFFSET))(a1);
		}

		static ::System::String* ReadJsonString(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::JSONNode*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONSTRING_OFFSET))(a1, a2);
		}

		static ::System::Int64 ReadJsonLong(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2)
		{
			return ((::System::Int64(*)(::MiHoYo::SDK::JSONNode*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONLONG_OFFSET))(a1, a2);
		}

		static ::System::Int32 ReadJsonInt(::MiHoYo::SDK::JSONNode* a1, ::System::String* a2, ::System::Int32 a3)
		{
			return ((::System::Int32(*)(::MiHoYo::SDK::JSONNode*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_READJSONINT_OFFSET))(a1, a2, a3);
		}

		static ::System::String* ParseString(::MiHoYo::SDK::NetworkResponseModel* a1, ::System::String* a2)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::NetworkResponseModel*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSESTRING_OFFSET))(a1, a2);
		}

		static ::System::Int64 ParseLong(::MiHoYo::SDK::NetworkResponseModel* a1, ::System::String* a2, ::System::Int64 a3)
		{
			return ((::System::Int64(*)(::MiHoYo::SDK::NetworkResponseModel*, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_PARSELONG_OFFSET))(a1, a2, a3);
		}

		::System::Void _PublishPresence_b__22_0(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER__PUBLISHPRESENCE_B__22_0_OFFSET))(this, a1, a2);
		}

	};
}
