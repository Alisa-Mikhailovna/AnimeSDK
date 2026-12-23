#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MNJILKCIOKI;
namespace System { class Object; }

#define MNJILKCIOKI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CBC190)
#define MNJILKCIOKI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CBC1D0)
#define MNJILKCIOKI___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20CBC1E0)

inline static constexpr unsigned int MNJILKCIOKI___c_TypeDefinitionIndex = 28146;

	class MNJILKCIOKI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3EFF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNJILKCIOKI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJILKCIOKI___C_CTOR_OFFSET))(this);
		}

		::MNJILKCIOKI* __cctor_b__23_0()
		{
			return ((::MNJILKCIOKI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJILKCIOKI___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
