#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IGBJDKIEDJL;
namespace System { class Object; }

#define IGBJDKIEDJL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2083E830)
#define IGBJDKIEDJL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2083E870)
#define IGBJDKIEDJL___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2083E880)

inline static constexpr unsigned int IGBJDKIEDJL___c_TypeDefinitionIndex = 32495;

	class IGBJDKIEDJL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x30FA0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGBJDKIEDJL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBJDKIEDJL___C_CTOR_OFFSET))(this);
		}

		::IGBJDKIEDJL* __cctor_b__23_0()
		{
			return ((::IGBJDKIEDJL*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBJDKIEDJL___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
