#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define DHBOGGBEMFF_HBHPFFAICOL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1038E8D0)
#define DHBOGGBEMFF_HBHPFFAICOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1038E850)
#define DHBOGGBEMFF_HBHPFFAICOL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1038E900)
#define DHBOGGBEMFF_HBHPFFAICOL_INVOKE_OFFSET UNITYSDK_OFFSET(0x1038E8C0)

inline static constexpr unsigned int DHBOGGBEMFF_HBHPFFAICOL_TypeDefinitionIndex = 51059;

	class DHBOGGBEMFF_HBHPFFAICOL : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DHBOGGBEMFF_HBHPFFAICOL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHBOGGBEMFF_HBHPFFAICOL_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* a1, ::System::Object* a2)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DHBOGGBEMFF_HBHPFFAICOL_BEGININVOKE_OFFSET))(this, a1, a2);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DHBOGGBEMFF_HBHPFFAICOL_ENDINVOKE_OFFSET))(this, a1);
		}

	};
