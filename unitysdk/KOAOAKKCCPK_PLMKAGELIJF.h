#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class BKPEADLKFGJ;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define KOAOAKKCCPK_PLMKAGELIJF_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC4F3A90)
#define KOAOAKKCCPK_PLMKAGELIJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F3A20)
#define KOAOAKKCCPK_PLMKAGELIJF_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC4F3AC0)
#define KOAOAKKCCPK_PLMKAGELIJF_INVOKE_OFFSET UNITYSDK_OFFSET(0xC4F3A10)

inline static constexpr unsigned int KOAOAKKCCPK_PLMKAGELIJF_TypeDefinitionIndex = 75635;

	class KOAOAKKCCPK_PLMKAGELIJF : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + KOAOAKKCCPK_PLMKAGELIJF_CTOR_OFFSET))(this, a1, a2);
		}

		::BKPEADLKFGJ* Invoke()
		{
			return ((::BKPEADLKFGJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOAOAKKCCPK_PLMKAGELIJF_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* a1, ::System::Object* a2)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + KOAOAKKCCPK_PLMKAGELIJF_BEGININVOKE_OFFSET))(this, a1, a2);
		}

		::BKPEADLKFGJ* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::BKPEADLKFGJ*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + KOAOAKKCCPK_PLMKAGELIJF_ENDINVOKE_OFFSET))(this, a1);
		}

	};
