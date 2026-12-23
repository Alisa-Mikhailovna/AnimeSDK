#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LPOLGDLAADM;
namespace System { class Object; }

#define LPOLGDLAADM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BDCC60)
#define LPOLGDLAADM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20BDCCA0)
#define LPOLGDLAADM___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20BDCCB0)

inline static constexpr unsigned int LPOLGDLAADM___c_TypeDefinitionIndex = 27606;

	class LPOLGDLAADM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x29E40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPOLGDLAADM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPOLGDLAADM___C_CTOR_OFFSET))(this);
		}

		::LPOLGDLAADM* __cctor_b__23_0()
		{
			return ((::LPOLGDLAADM*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPOLGDLAADM___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
