#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EEJOPBDAHNJ;
namespace System { class Object; }

#define EEJOPBDAHNJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204381E0)
#define EEJOPBDAHNJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20438220)
#define EEJOPBDAHNJ___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20438230)

inline static constexpr unsigned int EEJOPBDAHNJ___c_TypeDefinitionIndex = 27733;

	class EEJOPBDAHNJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x30EC0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEJOPBDAHNJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ___C_CTOR_OFFSET))(this);
		}

		::EEJOPBDAHNJ* __cctor_b__23_0()
		{
			return ((::EEJOPBDAHNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEJOPBDAHNJ___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
