#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NBPEJFHIKJL;
namespace System { class Object; }

#define NBPEJFHIKJL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CFB5D0)
#define NBPEJFHIKJL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CFB610)
#define NBPEJFHIKJL___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20CFB620)

inline static constexpr unsigned int NBPEJFHIKJL___c_TypeDefinitionIndex = 30505;

	class NBPEJFHIKJL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x46540);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBPEJFHIKJL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPEJFHIKJL___C_CTOR_OFFSET))(this);
		}

		::NBPEJFHIKJL* __cctor_b__23_0()
		{
			return ((::NBPEJFHIKJL*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPEJFHIKJL___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
