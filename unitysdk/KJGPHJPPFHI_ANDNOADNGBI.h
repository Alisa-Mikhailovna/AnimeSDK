#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class KFAIFLHPEIE;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define KJGPHJPPFHI_ANDNOADNGBI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC3DD9F0)
#define KJGPHJPPFHI_ANDNOADNGBI_CTOR_OFFSET UNITYSDK_OFFSET(0xC3DD980)
#define KJGPHJPPFHI_ANDNOADNGBI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC3DDA20)
#define KJGPHJPPFHI_ANDNOADNGBI_INVOKE_OFFSET UNITYSDK_OFFSET(0xC3DBEA0)

inline static constexpr unsigned int KJGPHJPPFHI_ANDNOADNGBI_TypeDefinitionIndex = 66652;

	class KJGPHJPPFHI_ANDNOADNGBI : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + KJGPHJPPFHI_ANDNOADNGBI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Object* Invoke(::KFAIFLHPEIE* a1)
		{
			return ((::System::Object*(*)(::PVOID, ::KFAIFLHPEIE*))((::PBYTE)hIl2Cpp + KJGPHJPPFHI_ANDNOADNGBI_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::KFAIFLHPEIE* a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::KFAIFLHPEIE*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + KJGPHJPPFHI_ANDNOADNGBI_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::Object* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + KJGPHJPPFHI_ANDNOADNGBI_ENDINVOKE_OFFSET))(this, a1);
		}

	};
