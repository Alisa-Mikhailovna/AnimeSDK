#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class GLJKFCBLBBM;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CGGDNLBFDLL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x20DF4530)
#define CGGDNLBFDLL_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF4430)
#define CGGDNLBFDLL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x20DF4560)
#define CGGDNLBFDLL_INVOKE_OFFSET UNITYSDK_OFFSET(0x20DF4520)

inline static constexpr unsigned int CGGDNLBFDLL_TypeDefinitionIndex = 46217;

	class CGGDNLBFDLL : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CGGDNLBFDLL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::GLJKFCBLBBM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GLJKFCBLBBM*))((::PBYTE)hIl2Cpp + CGGDNLBFDLL_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::GLJKFCBLBBM* a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::GLJKFCBLBBM*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CGGDNLBFDLL_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CGGDNLBFDLL_ENDINVOKE_OFFSET))(this, a1);
		}

	};
