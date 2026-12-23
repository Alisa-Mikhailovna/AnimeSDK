#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JLBCPCBGHOO;
namespace System { class Object; }

#define JLBCPCBGHOO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2097C3D0)
#define JLBCPCBGHOO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2097C400)
#define JLBCPCBGHOO___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2097C410)

inline static constexpr unsigned int JLBCPCBGHOO___c_TypeDefinitionIndex = 35709;

	class JLBCPCBGHOO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x50160);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLBCPCBGHOO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBCPCBGHOO___C_CTOR_OFFSET))(this);
		}

		::JLBCPCBGHOO* __cctor_b__23_0()
		{
			return ((::JLBCPCBGHOO*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBCPCBGHOO___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
