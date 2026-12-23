#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KENIHFGIDEO;
namespace System { class Object; }

#define KENIHFGIDEO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A03420)
#define KENIHFGIDEO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A03460)
#define KENIHFGIDEO___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x20A03470)

inline static constexpr unsigned int KENIHFGIDEO___c_TypeDefinitionIndex = 36671;

	class KENIHFGIDEO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x614F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KENIHFGIDEO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KENIHFGIDEO___C_CTOR_OFFSET))(this);
		}

		::KENIHFGIDEO* __cctor_b__53_0()
		{
			return ((::KENIHFGIDEO*(*)(::PVOID))((::PBYTE)hIl2Cpp + KENIHFGIDEO___C___CCTOR_B__53_0_OFFSET))(this);
		}

	};
