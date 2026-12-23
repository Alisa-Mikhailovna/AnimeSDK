#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FEPDPLJADHK;
namespace System { class Object; }

#define FEPDPLJADHK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20521440)
#define FEPDPLJADHK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20521480)
#define FEPDPLJADHK___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20521490)

inline static constexpr unsigned int FEPDPLJADHK___c_TypeDefinitionIndex = 28269;

	class FEPDPLJADHK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4CE00);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEPDPLJADHK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPDPLJADHK___C_CTOR_OFFSET))(this);
		}

		::FEPDPLJADHK* __cctor_b__23_0()
		{
			return ((::FEPDPLJADHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPDPLJADHK___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
