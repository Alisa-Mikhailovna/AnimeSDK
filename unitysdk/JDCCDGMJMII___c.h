#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JDCCDGMJMII;
namespace System { class Object; }

#define JDCCDGMJMII___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208EF030)
#define JDCCDGMJMII___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208EF070)
#define JDCCDGMJMII___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x208EF080)

inline static constexpr unsigned int JDCCDGMJMII___c_TypeDefinitionIndex = 27703;

	class JDCCDGMJMII___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x44420);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JDCCDGMJMII___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCCDGMJMII___C_CTOR_OFFSET))(this);
		}

		::JDCCDGMJMII* __cctor_b__43_0()
		{
			return ((::JDCCDGMJMII*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCCDGMJMII___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
