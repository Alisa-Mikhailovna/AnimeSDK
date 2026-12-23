#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/KBNONEGEOMC_MBBDEOEGBDE.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LLGDCBBPCOK_KNENMKIKAIC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC774AC0)
#define LLGDCBBPCOK_KNENMKIKAIC_CTOR_OFFSET UNITYSDK_OFFSET(0xC774A50)
#define LLGDCBBPCOK_KNENMKIKAIC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC774B30)
#define LLGDCBBPCOK_KNENMKIKAIC_INVOKE_OFFSET UNITYSDK_OFFSET(0xC7749A0)

inline static constexpr unsigned int LLGDCBBPCOK_KNENMKIKAIC_TypeDefinitionIndex = 54004;

	class LLGDCBBPCOK_KNENMKIKAIC : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LLGDCBBPCOK_KNENMKIKAIC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::KBNONEGEOMC_MBBDEOEGBDE a1)
		{
			return ((::System::Void(*)(::PVOID, ::KBNONEGEOMC_MBBDEOEGBDE))((::PBYTE)hIl2Cpp + LLGDCBBPCOK_KNENMKIKAIC_INVOKE_OFFSET))(this, a1);
		}

		::System::IAsyncResult* BeginInvoke(::KBNONEGEOMC_MBBDEOEGBDE a1, ::System::AsyncCallback* a2, ::System::Object* a3)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::KBNONEGEOMC_MBBDEOEGBDE, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LLGDCBBPCOK_KNENMKIKAIC_BEGININVOKE_OFFSET))(this, a1, a2, a3);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LLGDCBBPCOK_KNENMKIKAIC_ENDINVOKE_OFFSET))(this, a1);
		}

	};
