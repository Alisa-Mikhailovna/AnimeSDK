#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Animator; }

#define PHPFBBDLPNL_HEAGNBIIIBF_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD39BD10)
#define PHPFBBDLPNL_HEAGNBIIIBF_CTOR_OFFSET UNITYSDK_OFFSET(0xD39BC10)
#define PHPFBBDLPNL_HEAGNBIIIBF_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD39BD40)
#define PHPFBBDLPNL_HEAGNBIIIBF_INVOKE_OFFSET UNITYSDK_OFFSET(0xD39BD00)

inline static constexpr unsigned int PHPFBBDLPNL_HEAGNBIIIBF_TypeDefinitionIndex = 59499;

	class PHPFBBDLPNL_HEAGNBIIIBF : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PHPFBBDLPNL_HEAGNBIIIBF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::UnityEngine::Animator* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + PHPFBBDLPNL_HEAGNBIIIBF_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Animator* a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Animator*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PHPFBBDLPNL_HEAGNBIIIBF_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PHPFBBDLPNL_HEAGNBIIIBF_ENDINVOKE_OFFSET))(this, a1);
		}

	};
