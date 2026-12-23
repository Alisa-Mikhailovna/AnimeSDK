#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System::Threading { class WaitCallback; }

#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x21235390)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT___C_CTOR_OFFSET UNITYSDK_OFFSET(0x212353C0)
#define SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT___C__COMPLETE_B__27_0_OFFSET UNITYSDK_OFFSET(0x212353D0)

namespace System::Net::Sockets
{
	inline static constexpr unsigned int SocketAsyncResult___c_TypeDefinitionIndex = 2920;

	class SocketAsyncResult___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("System.Net.Sockets", "<>c")->GetStaticField(0x46CC0);
		}

		static ::System::Threading::WaitCallback** StaticGet___9__27_0()
		{
			return (::System::Threading::WaitCallback**)UnitySDK::FromName("System.Net.Sockets", "<>c")->GetStaticField(0x46CC8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT___C_CTOR_OFFSET))(this);
		}

		::System::Void _Complete_b__27_0(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SOCKETS_SOCKETASYNCRESULT___C__COMPLETE_B__27_0_OFFSET))(this, a1);
		}

	};
}
