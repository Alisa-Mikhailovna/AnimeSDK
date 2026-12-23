#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LOPKOIMKGOF_IEGHMINKHBL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC7E45F0)
#define LOPKOIMKGOF_IEGHMINKHBL_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E4580)
#define LOPKOIMKGOF_IEGHMINKHBL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC7E4670)
#define LOPKOIMKGOF_IEGHMINKHBL_INVOKE_OFFSET UNITYSDK_OFFSET(0xC7E37F0)

inline static constexpr unsigned int LOPKOIMKGOF_IEGHMINKHBL_TypeDefinitionIndex = 83428;

	class LOPKOIMKGOF_IEGHMINKHBL : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LOPKOIMKGOF_IEGHMINKHBL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LOPKOIMKGOF_IEGHMINKHBL_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::System::Single a1, ::System::Single a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LOPKOIMKGOF_IEGHMINKHBL_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LOPKOIMKGOF_IEGHMINKHBL_ENDINVOKE_OFFSET))(this, a1);
		}

	};
