#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class MethodInfo; }

#define FDPALAEIHPB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EAA0900)
#define FDPALAEIHPB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA0940)
#define FDPALAEIHPB___C___CTOR_B__115_0_OFFSET UNITYSDK_OFFSET(0x1EAA0950)

inline static constexpr unsigned int FDPALAEIHPB___c_TypeDefinitionIndex = 43716;

	class FDPALAEIHPB___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>** StaticGet___9__115_0()
		{
			return (::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4C70);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4C78);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDPALAEIHPB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPALAEIHPB___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__115_0(::System::Reflection::MethodInfo* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + FDPALAEIHPB___C___CTOR_B__115_0_OFFSET))(this, a1);
		}

	};
