#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FFFCJNFIDLO;
namespace System { class Object; }

#define FFFCJNFIDLO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20526A20)
#define FFFCJNFIDLO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20526A60)
#define FFFCJNFIDLO___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x20526A70)

inline static constexpr unsigned int FFFCJNFIDLO___c_TypeDefinitionIndex = 34881;

	class FFFCJNFIDLO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4D5B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFFCJNFIDLO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFCJNFIDLO___C_CTOR_OFFSET))(this);
		}

		::FFFCJNFIDLO* __cctor_b__43_0()
		{
			return ((::FFFCJNFIDLO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFCJNFIDLO___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
