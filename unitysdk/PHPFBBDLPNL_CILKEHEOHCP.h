#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define PHPFBBDLPNL_CILKEHEOHCP_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD39BB70)
#define PHPFBBDLPNL_CILKEHEOHCP_CTOR_OFFSET UNITYSDK_OFFSET(0xD39BAE0)
#define PHPFBBDLPNL_CILKEHEOHCP_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD39BC00)
#define PHPFBBDLPNL_CILKEHEOHCP_INVOKE_OFFSET UNITYSDK_OFFSET(0xD39BB50)

inline static constexpr unsigned int PHPFBBDLPNL_CILKEHEOHCP_TypeDefinitionIndex = 59498;

	class PHPFBBDLPNL_CILKEHEOHCP : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PHPFBBDLPNL_CILKEHEOHCP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PHPFBBDLPNL_CILKEHEOHCP_INVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::System::Object* a5)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PHPFBBDLPNL_CILKEHEOHCP_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PHPFBBDLPNL_CILKEHEOHCP_ENDINVOKE_OFFSET))(this, a1);
		}

	};
