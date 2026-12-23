#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNIIGHAFOJL.h"
#include "unitysdk/System/Object.h"
class NCIFCPFKJGI;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define FLIFOAOEFPP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x172941B0)
#define FLIFOAOEFPP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x172941F0)
#define FLIFOAOEFPP___C___PUBLISHSTATECHANGES_B__35_0_OFFSET UNITYSDK_OFFSET(0x17294200)

inline static constexpr unsigned int FLIFOAOEFPP___c_TypeDefinitionIndex = 86115;

	class FLIFOAOEFPP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3F2E0);
		}

		static ::System::Func_2<::NCIFCPFKJGI*, ::BNIIGHAFOJL>** StaticGet___9__35_0()
		{
			return (::System::Func_2<::NCIFCPFKJGI*, ::BNIIGHAFOJL>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3F2E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLIFOAOEFPP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIFOAOEFPP___C_CTOR_OFFSET))(this);
		}

		::BNIIGHAFOJL __PublishStateChanges_b__35_0(::NCIFCPFKJGI* a1)
		{
			return ((::BNIIGHAFOJL(*)(::PVOID, ::NCIFCPFKJGI*))((::PBYTE)hIl2Cpp + FLIFOAOEFPP___C___PUBLISHSTATECHANGES_B__35_0_OFFSET))(this, a1);
		}

	};
