#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MGENDBNGEEE;
namespace System { class Object; }

#define MGENDBNGEEE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C54500)
#define MGENDBNGEEE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C54540)
#define MGENDBNGEEE___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20C54550)

inline static constexpr unsigned int MGENDBNGEEE___c_TypeDefinitionIndex = 30310;

	class MGENDBNGEEE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x337C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGENDBNGEEE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGENDBNGEEE___C_CTOR_OFFSET))(this);
		}

		::MGENDBNGEEE* __cctor_b__23_0()
		{
			return ((::MGENDBNGEEE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGENDBNGEEE___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
