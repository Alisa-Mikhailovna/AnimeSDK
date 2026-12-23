#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define JFJCIGJIPBP_OFIFIDKJLAF_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC07D3F0)
#define JFJCIGJIPBP_OFIFIDKJLAF_CTOR_OFFSET UNITYSDK_OFFSET(0xC07D380)
#define JFJCIGJIPBP_OFIFIDKJLAF_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC07D420)
#define JFJCIGJIPBP_OFIFIDKJLAF_INVOKE_OFFSET UNITYSDK_OFFSET(0xC07D010)

inline static constexpr unsigned int JFJCIGJIPBP_OFIFIDKJLAF_TypeDefinitionIndex = 64123;

	class JFJCIGJIPBP_OFIFIDKJLAF : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + JFJCIGJIPBP_OFIFIDKJLAF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJCIGJIPBP_OFIFIDKJLAF_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* a1, ::System::Object* a2)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + JFJCIGJIPBP_OFIFIDKJLAF_BEGININVOKE_OFFSET))(this, a1, a2);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + JFJCIGJIPBP_OFIFIDKJLAF_ENDINVOKE_OFFSET))(this, a1);
		}

	};
