#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KDGKPPBOOHL;
namespace System { class Object; }

#define KDGKPPBOOHL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x209F0C40)
#define KDGKPPBOOHL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x209F0C80)
#define KDGKPPBOOHL___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x209F0C90)

inline static constexpr unsigned int KDGKPPBOOHL___c_TypeDefinitionIndex = 33242;

	class KDGKPPBOOHL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5FF20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDGKPPBOOHL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGKPPBOOHL___C_CTOR_OFFSET))(this);
		}

		::KDGKPPBOOHL* __cctor_b__28_0()
		{
			return ((::KDGKPPBOOHL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGKPPBOOHL___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
