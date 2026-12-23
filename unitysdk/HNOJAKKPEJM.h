#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class FDLCNGPGEFP;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define HNOJAKKPEJM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x17888A30)
#define HNOJAKKPEJM_CTOR_OFFSET UNITYSDK_OFFSET(0x17888930)
#define HNOJAKKPEJM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x17888A60)
#define HNOJAKKPEJM_INVOKE_OFFSET UNITYSDK_OFFSET(0x17888A20)

inline static constexpr unsigned int HNOJAKKPEJM_TypeDefinitionIndex = 82378;

	class HNOJAKKPEJM : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + HNOJAKKPEJM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::FDLCNGPGEFP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FDLCNGPGEFP*))((::PBYTE)hIl2Cpp + HNOJAKKPEJM_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::FDLCNGPGEFP* a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::FDLCNGPGEFP*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + HNOJAKKPEJM_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + HNOJAKKPEJM_ENDINVOKE_OFFSET))(this, a1);
		}

	};
