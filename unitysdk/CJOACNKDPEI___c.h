#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CJOACNKDPEI;
namespace System { class Object; }

#define CJOACNKDPEI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20284910)
#define CJOACNKDPEI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20284940)
#define CJOACNKDPEI___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20284950)

inline static constexpr unsigned int CJOACNKDPEI___c_TypeDefinitionIndex = 32638;

	class CJOACNKDPEI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x60D50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJOACNKDPEI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJOACNKDPEI___C_CTOR_OFFSET))(this);
		}

		::CJOACNKDPEI* __cctor_b__23_0()
		{
			return ((::CJOACNKDPEI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJOACNKDPEI___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
