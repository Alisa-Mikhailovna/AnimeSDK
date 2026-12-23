#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JHICHKBDMIC;
namespace System { class Object; }

#define JHICHKBDMIC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2094E5B0)
#define JHICHKBDMIC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2094E5F0)
#define JHICHKBDMIC___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x2094E600)

inline static constexpr unsigned int JHICHKBDMIC___c_TypeDefinitionIndex = 28790;

	class JHICHKBDMIC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4A1C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JHICHKBDMIC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHICHKBDMIC___C_CTOR_OFFSET))(this);
		}

		::JHICHKBDMIC* __cctor_b__38_0()
		{
			return ((::JHICHKBDMIC*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHICHKBDMIC___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
