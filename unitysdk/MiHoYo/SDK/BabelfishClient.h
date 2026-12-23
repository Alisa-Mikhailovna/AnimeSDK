#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace MiHoYo::SDK { class BabelfishConfig; }
namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK { class JSONNode; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_BABELFISHCLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0xB8F4DC0)
#define MIHOYO_SDK_BABELFISHCLIENT_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xB8F3CC0)
#define MIHOYO_SDK_BABELFISHCLIENT_MACHINETRANSLATE_OFFSET UNITYSDK_OFFSET(0xB8F4790)
#define MIHOYO_SDK_BABELFISHCLIENT_SETCONFIGURL_OFFSET UNITYSDK_OFFSET(0xB8F3C90)
#define MIHOYO_SDK_BABELFISHCLIENT_SETMACHINETRANSLATEURL_OFFSET UNITYSDK_OFFSET(0xB8F3CB0)
#define MIHOYO_SDK_BABELFISHCLIENT_SETTRANSLATEURL_OFFSET UNITYSDK_OFFSET(0xB8F3CA0)
#define MIHOYO_SDK_BABELFISHCLIENT_TRANSLATE_OFFSET UNITYSDK_OFFSET(0xB8F3F80)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int BabelfishClient_TypeDefinitionIndex = 48433;

	class BabelfishClient : public ::System::Object
	{
	public:
		::System::String* _configUrl; // 0x10
		::System::String* _machineTranslateUrl; // 0x18
		::System::String* _translateUrl; // 0x20
		// static const ::System::Object DEFAULT_TIMEOUT_SEC; // 0x0
		// static const ::System::Object MIN_TIMEOUT_SEC; // 0x0
		// static const ::System::Object NO_RETRY; // 0x0
		// static const ::System::String* HEADER_GAME_BIZ; // 0x0
		// static const ::System::String* HEADER_REGION; // 0x0
		// static const ::System::String* HEADER_AUTHKEY; // 0x0
		// static const ::System::String* HEADER_AUTHKEY_VER; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT_CTOR_OFFSET))(this);
		}

		::System::Void SetConfigUrl(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT_SETCONFIGURL_OFFSET))(this, a1);
		}

		::System::Void SetTranslateUrl(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT_SETTRANSLATEURL_OFFSET))(this, a1);
		}

		::System::Void SetMachineTranslateUrl(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT_SETMACHINETRANSLATEURL_OFFSET))(this, a1);
		}

		::System::Void GetConfig(::System::String* a1, ::System::Action_1<::MiHoYo::SDK::BabelfishConfig*>* a2, ::System::Action_2<::System::Int32, ::System::String*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MiHoYo::SDK::BabelfishConfig*>*, ::System::Action_2<::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT_GETCONFIG_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Translate(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::MiHoYo::SDK::JSONArray* a7, ::System::String* a8, ::System::String* a9, ::System::String* a10, ::System::String* a11, ::System::Boolean a12, ::System::Action_1<::MiHoYo::SDK::JSONNode*>* a13, ::System::Action_2<::System::Int32, ::System::String*>* a14, ::System::Single a15)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::JSONArray*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action_1<::MiHoYo::SDK::JSONNode*>*, ::System::Action_2<::System::Int32, ::System::String*>*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT_TRANSLATE_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
		}

		::System::Void MachineTranslate(::System::String* a1, ::MiHoYo::SDK::JSONArray* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::Boolean a7, ::System::Action_1<::MiHoYo::SDK::JSONNode*>* a8, ::System::Action_2<::System::Int32, ::System::String*>* a9, ::System::Single a10)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONArray*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action_1<::MiHoYo::SDK::JSONNode*>*, ::System::Action_2<::System::Int32, ::System::String*>*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCLIENT_MACHINETRANSLATE_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
		}

	};
}
