#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BJPELEHIJOO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NCLPFFDABHC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB8A850)
#define NCLPFFDABHC___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCB8A890)
#define NCLPFFDABHC___C__SENDINDEXREQ_B__0_0_OFFSET UNITYSDK_OFFSET(0xCB8A8A0)

inline static constexpr unsigned int NCLPFFDABHC___c_TypeDefinitionIndex = 63906;

	class NCLPFFDABHC___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::String*, ::BJPELEHIJOO*>** StaticGet___9__0_0()
		{
			return (::System::Func_2<::System::String*, ::BJPELEHIJOO*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x230C0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x230C8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCLPFFDABHC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC___C_CTOR_OFFSET))(this);
		}

		::BJPELEHIJOO* _SendIndexReq_b__0_0(::System::String* a1)
		{
			return ((::BJPELEHIJOO*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NCLPFFDABHC___C__SENDINDEXREQ_B__0_0_OFFSET))(this, a1);
		}

	};
