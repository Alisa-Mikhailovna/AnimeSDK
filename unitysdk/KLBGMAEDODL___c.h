#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KLBGMAEDODL;
namespace System { class Object; }

#define KLBGMAEDODL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A79B60)
#define KLBGMAEDODL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A79BA0)
#define KLBGMAEDODL___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20A79BB0)

inline static constexpr unsigned int KLBGMAEDODL___c_TypeDefinitionIndex = 35247;

	class KLBGMAEDODL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6BB50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLBGMAEDODL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBGMAEDODL___C_CTOR_OFFSET))(this);
		}

		::KLBGMAEDODL* __cctor_b__23_0()
		{
			return ((::KLBGMAEDODL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBGMAEDODL___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
