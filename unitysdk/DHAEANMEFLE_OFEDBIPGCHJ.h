#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define DHAEANMEFLE_OFEDBIPGCHJ_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x10378860)
#define DHAEANMEFLE_OFEDBIPGCHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x103787E0)
#define DHAEANMEFLE_OFEDBIPGCHJ_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x10378890)
#define DHAEANMEFLE_OFEDBIPGCHJ_INVOKE_OFFSET UNITYSDK_OFFSET(0x10378850)

inline static constexpr unsigned int DHAEANMEFLE_OFEDBIPGCHJ_TypeDefinitionIndex = 63355;

	class DHAEANMEFLE_OFEDBIPGCHJ : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DHAEANMEFLE_OFEDBIPGCHJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean Invoke()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHAEANMEFLE_OFEDBIPGCHJ_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* a1, ::System::Object* a2)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DHAEANMEFLE_OFEDBIPGCHJ_BEGININVOKE_OFFSET))(this, a1, a2);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DHAEANMEFLE_OFEDBIPGCHJ_ENDINVOKE_OFFSET))(this, a1);
		}

	};
