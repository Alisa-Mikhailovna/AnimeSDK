#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PEMCOFDFCAC;
namespace System { class Object; }

#define PEMCOFDFCAC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x200B24B0)
#define PEMCOFDFCAC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x200B24F0)
#define PEMCOFDFCAC___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x200B2500)

inline static constexpr unsigned int PEMCOFDFCAC___c_TypeDefinitionIndex = 33478;

	class PEMCOFDFCAC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x18B70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEMCOFDFCAC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMCOFDFCAC___C_CTOR_OFFSET))(this);
		}

		::PEMCOFDFCAC* __cctor_b__23_0()
		{
			return ((::PEMCOFDFCAC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMCOFDFCAC___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
