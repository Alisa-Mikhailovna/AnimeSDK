#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
class DNGMCNPJHBJ;
class FMKEJLGKEMH;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define DNGMCNPJHBJ_BBBMAELMEBO_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13E0BB70)
#define DNGMCNPJHBJ_BBBMAELMEBO_CTOR_OFFSET UNITYSDK_OFFSET(0x13E0BA80)
#define DNGMCNPJHBJ_BBBMAELMEBO_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13E0BBB0)
#define DNGMCNPJHBJ_BBBMAELMEBO_INVOKE_OFFSET UNITYSDK_OFFSET(0x13E0BA20)

inline static constexpr unsigned int DNGMCNPJHBJ_BBBMAELMEBO_TypeDefinitionIndex = 68272;

	class DNGMCNPJHBJ_BBBMAELMEBO : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + DNGMCNPJHBJ_BBBMAELMEBO_CTOR_OFFSET))(this, a1, a2);
		}

		::System::String* Invoke(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2)
		{
			return ((::System::String*(*)(::PVOID, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*))((::PBYTE)hIl2Cpp + DNGMCNPJHBJ_BBBMAELMEBO_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + DNGMCNPJHBJ_BBBMAELMEBO_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::String* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + DNGMCNPJHBJ_BBBMAELMEBO_ENDINVOKE_OFFSET))(this, a1);
		}

	};
