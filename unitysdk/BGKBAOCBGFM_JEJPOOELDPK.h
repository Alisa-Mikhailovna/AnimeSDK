#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class IAOCHINIPGK;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define BGKBAOCBGFM_JEJPOOELDPK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC2287D0)
#define BGKBAOCBGFM_JEJPOOELDPK_CTOR_OFFSET UNITYSDK_OFFSET(0xC228760)
#define BGKBAOCBGFM_JEJPOOELDPK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC228800)
#define BGKBAOCBGFM_JEJPOOELDPK_INVOKE_OFFSET UNITYSDK_OFFSET(0xC228360)

inline static constexpr unsigned int BGKBAOCBGFM_JEJPOOELDPK_TypeDefinitionIndex = 76508;

	class BGKBAOCBGFM_JEJPOOELDPK : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + BGKBAOCBGFM_JEJPOOELDPK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* Invoke(::IAOCHINIPGK* a1)
		{
			return ((::System::String*(*)(::PVOID, ::IAOCHINIPGK*))((::PBYTE)hIl2Cpp + BGKBAOCBGFM_JEJPOOELDPK_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::IAOCHINIPGK* a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::IAOCHINIPGK*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + BGKBAOCBGFM_JEJPOOELDPK_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::String* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + BGKBAOCBGFM_JEJPOOELDPK_ENDINVOKE_OFFSET))(this, a1);
		}

	};
