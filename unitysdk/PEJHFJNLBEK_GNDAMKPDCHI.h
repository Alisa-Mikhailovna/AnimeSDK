#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define PEJHFJNLBEK_GNDAMKPDCHI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD321CE0)
#define PEJHFJNLBEK_GNDAMKPDCHI_CTOR_OFFSET UNITYSDK_OFFSET(0xD321C60)
#define PEJHFJNLBEK_GNDAMKPDCHI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD321D10)
#define PEJHFJNLBEK_GNDAMKPDCHI_INVOKE_OFFSET UNITYSDK_OFFSET(0xD321CD0)

inline static constexpr unsigned int PEJHFJNLBEK_GNDAMKPDCHI_TypeDefinitionIndex = 52449;

	class PEJHFJNLBEK_GNDAMKPDCHI : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + PEJHFJNLBEK_GNDAMKPDCHI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJHFJNLBEK_GNDAMKPDCHI_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* a1, ::System::Object* a2)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + PEJHFJNLBEK_GNDAMKPDCHI_BEGININVOKE_OFFSET))(this, a1, a2);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + PEJHFJNLBEK_GNDAMKPDCHI_ENDINVOKE_OFFSET))(this, a1);
		}

	};
