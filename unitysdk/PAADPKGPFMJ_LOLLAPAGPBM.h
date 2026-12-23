#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define PAADPKGPFMJ_LOLLAPAGPBM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD0D13E0)
#define PAADPKGPFMJ_LOLLAPAGPBM_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D1370)
#define PAADPKGPFMJ_LOLLAPAGPBM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD0D1450)
#define PAADPKGPFMJ_LOLLAPAGPBM_INVOKE_OFFSET UNITYSDK_OFFSET(0xD0D0500)

inline static constexpr unsigned int PAADPKGPFMJ_LOLLAPAGPBM_TypeDefinitionIndex = 59644;

	class PAADPKGPFMJ_LOLLAPAGPBM : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PAADPKGPFMJ_LOLLAPAGPBM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PAADPKGPFMJ_LOLLAPAGPBM_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::System::Int32 a1, ::System::Int32 a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PAADPKGPFMJ_LOLLAPAGPBM_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PAADPKGPFMJ_LOLLAPAGPBM_ENDINVOKE_OFFSET))(this, a1);
		}

	};
