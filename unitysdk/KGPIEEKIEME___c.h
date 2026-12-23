#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KGPIEEKIEME;
namespace System { class Object; }

#define KGPIEEKIEME___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A33450)
#define KGPIEEKIEME___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A33480)
#define KGPIEEKIEME___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20A33490)

inline static constexpr unsigned int KGPIEEKIEME___c_TypeDefinitionIndex = 35520;

	class KGPIEEKIEME___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x64740);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KGPIEEKIEME___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPIEEKIEME___C_CTOR_OFFSET))(this);
		}

		::KGPIEEKIEME* __cctor_b__28_0()
		{
			return ((::KGPIEEKIEME*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPIEEKIEME___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
