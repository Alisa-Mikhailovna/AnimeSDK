#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define BPDGNJCCOFO_HPFAOFJLEHJ_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x20D7A230)
#define BPDGNJCCOFO_HPFAOFJLEHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20D7A1C0)
#define BPDGNJCCOFO_HPFAOFJLEHJ_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x20D7A260)
#define BPDGNJCCOFO_HPFAOFJLEHJ_INVOKE_OFFSET UNITYSDK_OFFSET(0x20D78A20)

inline static constexpr unsigned int BPDGNJCCOFO_HPFAOFJLEHJ_TypeDefinitionIndex = 36963;

	class BPDGNJCCOFO_HPFAOFJLEHJ : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BPDGNJCCOFO_HPFAOFJLEHJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* Invoke(::System::String* a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BPDGNJCCOFO_HPFAOFJLEHJ_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BPDGNJCCOFO_HPFAOFJLEHJ_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::String* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BPDGNJCCOFO_HPFAOFJLEHJ_ENDINVOKE_OFFSET))(this, a1);
		}

	};
