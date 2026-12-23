#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BFGNNODONFI;
namespace System { class Object; }

#define BFGNNODONFI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BF9B30)
#define BFGNNODONFI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20BF9B70)
#define BFGNNODONFI___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20BF9B80)

inline static constexpr unsigned int BFGNNODONFI___c_TypeDefinitionIndex = 28449;

	class BFGNNODONFI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3E3C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFGNNODONFI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGNNODONFI___C_CTOR_OFFSET))(this);
		}

		::BFGNNODONFI* __cctor_b__18_0()
		{
			return ((::BFGNNODONFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFGNNODONFI___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
