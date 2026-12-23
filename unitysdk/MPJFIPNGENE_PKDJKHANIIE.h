#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class OIJOKMHJKLJ;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MPJFIPNGENE_PKDJKHANIIE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x20DD23B0)
#define MPJFIPNGENE_PKDJKHANIIE_CTOR_OFFSET UNITYSDK_OFFSET(0x20DD22C0)
#define MPJFIPNGENE_PKDJKHANIIE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x20DD23E0)
#define MPJFIPNGENE_PKDJKHANIIE_INVOKE_OFFSET UNITYSDK_OFFSET(0x20DCFCC0)

inline static constexpr unsigned int MPJFIPNGENE_PKDJKHANIIE_TypeDefinitionIndex = 45829;

	class MPJFIPNGENE_PKDJKHANIIE : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MPJFIPNGENE_PKDJKHANIIE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::OIJOKMHJKLJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OIJOKMHJKLJ*))((::PBYTE)hIl2Cpp + MPJFIPNGENE_PKDJKHANIIE_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::OIJOKMHJKLJ* a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::OIJOKMHJKLJ*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MPJFIPNGENE_PKDJKHANIIE_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MPJFIPNGENE_PKDJKHANIIE_ENDINVOKE_OFFSET))(this, a1);
		}

	};
