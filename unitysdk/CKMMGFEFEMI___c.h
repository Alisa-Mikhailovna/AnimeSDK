#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }
namespace System { class Object; }

#define CKMMGFEFEMI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DF6010)
#define CKMMGFEFEMI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF6050)
#define CKMMGFEFEMI___C___BUILDEMPTY_B__9_0_OFFSET UNITYSDK_OFFSET(0x20DF6060)

inline static constexpr unsigned int CKMMGFEFEMI___c_TypeDefinitionIndex = 45947;

	class CKMMGFEFEMI___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__9_0()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A3E0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A3E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CKMMGFEFEMI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMMGFEFEMI___C_CTOR_OFFSET))(this);
		}

		::System::Void __BuildEmpty_b__9_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKMMGFEFEMI___C___BUILDEMPTY_B__9_0_OFFSET))(this);
		}

	};
