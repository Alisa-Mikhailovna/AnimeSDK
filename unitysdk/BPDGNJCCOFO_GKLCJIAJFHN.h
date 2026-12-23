#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define BPDGNJCCOFO_GKLCJIAJFHN_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x20D7A170)
#define BPDGNJCCOFO_GKLCJIAJFHN_CTOR_OFFSET UNITYSDK_OFFSET(0x20D7A0F0)
#define BPDGNJCCOFO_GKLCJIAJFHN_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x20D7A1B0)
#define BPDGNJCCOFO_GKLCJIAJFHN_INVOKE_OFFSET UNITYSDK_OFFSET(0x20D78A30)

inline static constexpr unsigned int BPDGNJCCOFO_GKLCJIAJFHN_TypeDefinitionIndex = 36964;

	class BPDGNJCCOFO_GKLCJIAJFHN : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BPDGNJCCOFO_GKLCJIAJFHN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::System::String* a1, ::System::String* a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BPDGNJCCOFO_GKLCJIAJFHN_INVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::AsyncCallback* a4, ::System::Object* a5)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BPDGNJCCOFO_GKLCJIAJFHN_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BPDGNJCCOFO_GKLCJIAJFHN_ENDINVOKE_OFFSET))(this, a1);
		}

	};
