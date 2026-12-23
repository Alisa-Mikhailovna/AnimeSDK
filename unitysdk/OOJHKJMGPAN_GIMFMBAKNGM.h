#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class OIMEGOHPNFI;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define OOJHKJMGPAN_GIMFMBAKNGM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD091E90)
#define OOJHKJMGPAN_GIMFMBAKNGM_CTOR_OFFSET UNITYSDK_OFFSET(0xD091E20)
#define OOJHKJMGPAN_GIMFMBAKNGM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD091EC0)
#define OOJHKJMGPAN_GIMFMBAKNGM_INVOKE_OFFSET UNITYSDK_OFFSET(0xD0919C0)

inline static constexpr unsigned int OOJHKJMGPAN_GIMFMBAKNGM_TypeDefinitionIndex = 81282;

	class OOJHKJMGPAN_GIMFMBAKNGM : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + OOJHKJMGPAN_GIMFMBAKNGM_CTOR_OFFSET))(this, a1, a2);
		}

		::OIMEGOHPNFI* Invoke()
		{
			return ((::OIMEGOHPNFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOJHKJMGPAN_GIMFMBAKNGM_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* a1, ::System::Object* a2)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + OOJHKJMGPAN_GIMFMBAKNGM_BEGININVOKE_OFFSET))(this, a1, a2);
		}

		::OIMEGOHPNFI* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::OIMEGOHPNFI*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + OOJHKJMGPAN_GIMFMBAKNGM_ENDINVOKE_OFFSET))(this, a1);
		}

	};
