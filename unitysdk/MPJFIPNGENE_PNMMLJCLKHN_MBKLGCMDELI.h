#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPJFIPNGENE_ThreadState.h"
#include "unitysdk/System/MulticastDelegate.h"
class MPJFIPNGENE_PNMMLJCLKHN;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MPJFIPNGENE_PNMMLJCLKHN_MBKLGCMDELI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x20DD2BF0)
#define MPJFIPNGENE_PNMMLJCLKHN_MBKLGCMDELI_CTOR_OFFSET UNITYSDK_OFFSET(0x20DD2B00)
#define MPJFIPNGENE_PNMMLJCLKHN_MBKLGCMDELI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x20DD2C70)
#define MPJFIPNGENE_PNMMLJCLKHN_MBKLGCMDELI_INVOKE_OFFSET UNITYSDK_OFFSET(0x20DD2AF0)

inline static constexpr unsigned int MPJFIPNGENE_PNMMLJCLKHN_MBKLGCMDELI_TypeDefinitionIndex = 45824;

	class MPJFIPNGENE_PNMMLJCLKHN_MBKLGCMDELI : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MPJFIPNGENE_PNMMLJCLKHN_MBKLGCMDELI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::MPJFIPNGENE_PNMMLJCLKHN* a1, ::MPJFIPNGENE_ThreadState a2)
		{
			return ((::System::Void(*)(::PVOID, ::MPJFIPNGENE_PNMMLJCLKHN*, ::MPJFIPNGENE_ThreadState))((::PBYTE)hIl2Cpp + MPJFIPNGENE_PNMMLJCLKHN_MBKLGCMDELI_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::MPJFIPNGENE_PNMMLJCLKHN* a1, ::MPJFIPNGENE_ThreadState a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MPJFIPNGENE_PNMMLJCLKHN*, ::MPJFIPNGENE_ThreadState, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MPJFIPNGENE_PNMMLJCLKHN_MBKLGCMDELI_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MPJFIPNGENE_PNMMLJCLKHN_MBKLGCMDELI_ENDINVOKE_OFFSET))(this, a1);
		}

	};
