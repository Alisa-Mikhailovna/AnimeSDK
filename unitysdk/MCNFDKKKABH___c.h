#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MCNFDKKKABH;
namespace System { class Object; }

#define MCNFDKKKABH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C26520)
#define MCNFDKKKABH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C26560)
#define MCNFDKKKABH___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20C26570)

inline static constexpr unsigned int MCNFDKKKABH___c_TypeDefinitionIndex = 30572;

	class MCNFDKKKABH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2E450);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCNFDKKKABH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNFDKKKABH___C_CTOR_OFFSET))(this);
		}

		::MCNFDKKKABH* __cctor_b__23_0()
		{
			return ((::MCNFDKKKABH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCNFDKKKABH___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
