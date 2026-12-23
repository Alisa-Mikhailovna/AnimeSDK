#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/KBAALMJFHGC.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define JBAMLLPFKFF_GDBJNDJCJIH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xBF6CAB0)
#define JBAMLLPFKFF_GDBJNDJCJIH_CTOR_OFFSET UNITYSDK_OFFSET(0xBF6CA30)
#define JBAMLLPFKFF_GDBJNDJCJIH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xBF6CB20)
#define JBAMLLPFKFF_GDBJNDJCJIH_INVOKE_OFFSET UNITYSDK_OFFSET(0xBF6CAA0)

inline static constexpr unsigned int JBAMLLPFKFF_GDBJNDJCJIH_TypeDefinitionIndex = 61479;

	class JBAMLLPFKFF_GDBJNDJCJIH : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + JBAMLLPFKFF_GDBJNDJCJIH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::KBAALMJFHGC a1)
		{
			return ((::System::Void(*)(::PVOID, ::KBAALMJFHGC))((::PBYTE)hIl2Cpp + JBAMLLPFKFF_GDBJNDJCJIH_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::KBAALMJFHGC a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::KBAALMJFHGC, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + JBAMLLPFKFF_GDBJNDJCJIH_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EndInvoke(::KBAALMJFHGC a1, ::System::IAsyncResult* a2)
		{
			return ((::System::Void(*)(::PVOID, ::KBAALMJFHGC, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + JBAMLLPFKFF_GDBJNDJCJIH_ENDINVOKE_OFFSET))(this, a1, a2);
		}

	};
