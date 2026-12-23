#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LIAMDCIDHLO;
namespace System { class Object; }

#define LIAMDCIDHLO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B6A060)
#define LIAMDCIDHLO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B6A0A0)
#define LIAMDCIDHLO___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20B6A0B0)

inline static constexpr unsigned int LIAMDCIDHLO___c_TypeDefinitionIndex = 30553;

	class LIAMDCIDHLO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1E7E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIAMDCIDHLO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAMDCIDHLO___C_CTOR_OFFSET))(this);
		}

		::LIAMDCIDHLO* __cctor_b__23_0()
		{
			return ((::LIAMDCIDHLO*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIAMDCIDHLO___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
