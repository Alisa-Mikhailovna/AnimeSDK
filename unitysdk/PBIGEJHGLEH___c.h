#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PBIGEJHGLEH;
namespace System { class Object; }

#define PBIGEJHGLEH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20088E50)
#define PBIGEJHGLEH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20088E90)
#define PBIGEJHGLEH___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20088EA0)

inline static constexpr unsigned int PBIGEJHGLEH___c_TypeDefinitionIndex = 29986;

	class PBIGEJHGLEH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xF810);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBIGEJHGLEH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIGEJHGLEH___C_CTOR_OFFSET))(this);
		}

		::PBIGEJHGLEH* __cctor_b__23_0()
		{
			return ((::PBIGEJHGLEH*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIGEJHGLEH___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
