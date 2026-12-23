#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LFGECDNDGEJ;
namespace System { class Object; }

#define LFGECDNDGEJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B39870)
#define LFGECDNDGEJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B398A0)
#define LFGECDNDGEJ___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20B398B0)

inline static constexpr unsigned int LFGECDNDGEJ___c_TypeDefinitionIndex = 28158;

	class LFGECDNDGEJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x19BC0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFGECDNDGEJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGECDNDGEJ___C_CTOR_OFFSET))(this);
		}

		::LFGECDNDGEJ* __cctor_b__18_0()
		{
			return ((::LFGECDNDGEJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGECDNDGEJ___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
