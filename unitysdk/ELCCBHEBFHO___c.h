#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ELCCBHEBFHO;
namespace System { class Object; }

#define ELCCBHEBFHO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2047F090)
#define ELCCBHEBFHO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2047F0D0)
#define ELCCBHEBFHO___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x2047F0E0)

inline static constexpr unsigned int ELCCBHEBFHO___c_TypeDefinitionIndex = 27303;

	class ELCCBHEBFHO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x39E40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELCCBHEBFHO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCCBHEBFHO___C_CTOR_OFFSET))(this);
		}

		::ELCCBHEBFHO* __cctor_b__28_0()
		{
			return ((::ELCCBHEBFHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCCBHEBFHO___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
