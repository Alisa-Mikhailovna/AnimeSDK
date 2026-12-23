#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System::Collections { class IEnumerable; }

#define FDIPIKOKIIH_FCDIPEDJOPL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1E43A7E0)
#define FDIPIKOKIIH_FCDIPEDJOPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E43A760)
#define FDIPIKOKIIH_FCDIPEDJOPL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1E43A810)
#define FDIPIKOKIIH_FCDIPEDJOPL_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E43A7D0)

inline static constexpr unsigned int FDIPIKOKIIH_FCDIPEDJOPL_TypeDefinitionIndex = 43060;

	class FDIPIKOKIIH_FCDIPEDJOPL : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FDIPIKOKIIH_FCDIPEDJOPL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Collections::IEnumerable* Invoke()
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDIPIKOKIIH_FCDIPEDJOPL_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* a1, ::System::Object* a2)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FDIPIKOKIIH_FCDIPEDJOPL_BEGININVOKE_OFFSET))(this, a1, a2);
		}

		::System::Collections::IEnumerable* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FDIPIKOKIIH_FCDIPEDJOPL_ENDINVOKE_OFFSET))(this, a1);
		}

	};
