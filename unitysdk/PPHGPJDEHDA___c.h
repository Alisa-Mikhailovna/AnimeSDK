#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PPHGPJDEHDA;
namespace System { class Object; }

#define PPHGPJDEHDA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20155190)
#define PPHGPJDEHDA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x201551D0)
#define PPHGPJDEHDA___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x201551E0)

inline static constexpr unsigned int PPHGPJDEHDA___c_TypeDefinitionIndex = 27745;

	class PPHGPJDEHDA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x29DC0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPHGPJDEHDA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHGPJDEHDA___C_CTOR_OFFSET))(this);
		}

		::PPHGPJDEHDA* __cctor_b__28_0()
		{
			return ((::PPHGPJDEHDA*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHGPJDEHDA___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
