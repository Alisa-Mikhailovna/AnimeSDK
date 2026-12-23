#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace RPG::Client { class TriggerEffectParams; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MDHIPBHEPDL_DELAYFINISHDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC8DAFF0)
#define MDHIPBHEPDL_DELAYFINISHDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DAEF0)
#define MDHIPBHEPDL_DELAYFINISHDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC8DB020)
#define MDHIPBHEPDL_DELAYFINISHDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xC8DAFE0)

inline static constexpr unsigned int MDHIPBHEPDL_DelayFinishDelegate_TypeDefinitionIndex = 73089;

	class MDHIPBHEPDL_DelayFinishDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MDHIPBHEPDL_DELAYFINISHDELEGATE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Invoke(::RPG::Client::TriggerEffectParams* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::TriggerEffectParams*))((::PBYTE)hIl2Cpp + MDHIPBHEPDL_DELAYFINISHDELEGATE_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::RPG::Client::TriggerEffectParams* a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::RPG::Client::TriggerEffectParams*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MDHIPBHEPDL_DELAYFINISHDELEGATE_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MDHIPBHEPDL_DELAYFINISHDELEGATE_ENDINVOKE_OFFSET))(this, a1);
		}

	};
