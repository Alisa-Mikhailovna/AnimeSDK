#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class CBOICBCAHBE;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define NDMEMOIGNDG_JFPGJFMBMFG_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xCBCD150)
#define NDMEMOIGNDG_JFPGJFMBMFG_CTOR_OFFSET UNITYSDK_OFFSET(0xCBCD060)
#define NDMEMOIGNDG_JFPGJFMBMFG_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xCBCD180)
#define NDMEMOIGNDG_JFPGJFMBMFG_INVOKE_OFFSET UNITYSDK_OFFSET(0xCBCC800)

inline static constexpr unsigned int NDMEMOIGNDG_JFPGJFMBMFG_TypeDefinitionIndex = 72427;

	class NDMEMOIGNDG_JFPGJFMBMFG : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + NDMEMOIGNDG_JFPGJFMBMFG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::CBOICBCAHBE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CBOICBCAHBE*))((::PBYTE)hIl2Cpp + NDMEMOIGNDG_JFPGJFMBMFG_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::CBOICBCAHBE* a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::CBOICBCAHBE*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + NDMEMOIGNDG_JFPGJFMBMFG_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + NDMEMOIGNDG_JFPGJFMBMFG_ENDINVOKE_OFFSET))(this, a1);
		}

	};
