#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Mono::Net { class CFDictionary; }

#define MONO_NET_CFPROXYSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x2116BDD0)
#define MONO_NET_CFPROXYSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21168EB0)
#define MONO_NET_CFPROXYSETTINGS_GET_DICTIONARY_OFFSET UNITYSDK_OFFSET(0x2116C3B0)

namespace Mono::Net
{
	inline static constexpr unsigned int CFProxySettings_TypeDefinitionIndex = 2416;

	class CFProxySettings : public ::System::Object
	{
	public:
		::Mono::Net::CFDictionary* settings; // 0x10
		static ::System::IntPtr* StaticGet_kCFNetworkProxiesProxyAutoConfigEnable()
		{
			return (::System::IntPtr*)UnitySDK::FromName("Mono.Net", "CFProxySettings")->GetStaticField(0xE3F0);
		}

		static ::System::IntPtr* StaticGet_kCFNetworkProxiesHTTPPort()
		{
			return (::System::IntPtr*)UnitySDK::FromName("Mono.Net", "CFProxySettings")->GetStaticField(0xE3F8);
		}

		static ::System::IntPtr* StaticGet_kCFNetworkProxiesHTTPEnable()
		{
			return (::System::IntPtr*)UnitySDK::FromName("Mono.Net", "CFProxySettings")->GetStaticField(0xE400);
		}

		static ::System::IntPtr* StaticGet_kCFNetworkProxiesProxyAutoConfigJavaScript()
		{
			return (::System::IntPtr*)UnitySDK::FromName("Mono.Net", "CFProxySettings")->GetStaticField(0xE408);
		}

		static ::System::IntPtr* StaticGet_kCFNetworkProxiesProxyAutoConfigURLString()
		{
			return (::System::IntPtr*)UnitySDK::FromName("Mono.Net", "CFProxySettings")->GetStaticField(0xE410);
		}

		static ::System::IntPtr* StaticGet_kCFNetworkProxiesHTTPProxy()
		{
			return (::System::IntPtr*)UnitySDK::FromName("Mono.Net", "CFProxySettings")->GetStaticField(0xE418);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_NET_CFPROXYSETTINGS_CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Mono::Net::CFDictionary* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Net::CFDictionary*))((::PBYTE)hIl2Cpp + MONO_NET_CFPROXYSETTINGS_CTOR_OFFSET))(this, a1);
		}

		::Mono::Net::CFDictionary* get_Dictionary()
		{
			return ((::Mono::Net::CFDictionary*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_CFPROXYSETTINGS_GET_DICTIONARY_OFFSET))(this);
		}

	};
}
