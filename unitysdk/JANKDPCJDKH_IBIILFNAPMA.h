#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class Type; }

#define JANKDPCJDKH_IBIILFNAPMA_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1F08BB10)
#define JANKDPCJDKH_IBIILFNAPMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F08BA20)
#define JANKDPCJDKH_IBIILFNAPMA_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1F08BB50)
#define JANKDPCJDKH_IBIILFNAPMA_INVOKE_OFFSET UNITYSDK_OFFSET(0x1F08B9A0)

inline static constexpr unsigned int JANKDPCJDKH_IBIILFNAPMA_TypeDefinitionIndex = 13689;

	class JANKDPCJDKH_IBIILFNAPMA : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + JANKDPCJDKH_IBIILFNAPMA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::System::Type* a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + JANKDPCJDKH_IBIILFNAPMA_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::System::Type* a1, ::System::Object* a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Type*, ::System::Object*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + JANKDPCJDKH_IBIILFNAPMA_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + JANKDPCJDKH_IBIILFNAPMA_ENDINVOKE_OFFSET))(this, a1);
		}

	};
