#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HPIEHAMDJAP;
namespace System { class Object; }

#define HPIEHAMDJAP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x207CB3D0)
#define HPIEHAMDJAP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x207CB400)
#define HPIEHAMDJAP___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x207CB410)

inline static constexpr unsigned int HPIEHAMDJAP___c_TypeDefinitionIndex = 32261;

	class HPIEHAMDJAP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x28020);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPIEHAMDJAP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPIEHAMDJAP___C_CTOR_OFFSET))(this);
		}

		::HPIEHAMDJAP* __cctor_b__28_0()
		{
			return ((::HPIEHAMDJAP*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPIEHAMDJAP___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
