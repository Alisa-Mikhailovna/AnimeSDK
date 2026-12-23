#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EEILAINOLPO;
namespace System { class Object; }

#define EEILAINOLPO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204379C0)
#define EEILAINOLPO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20437A00)
#define EEILAINOLPO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20437A10)

inline static constexpr unsigned int EEILAINOLPO___c_TypeDefinitionIndex = 35153;

	class EEILAINOLPO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x30DA0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEILAINOLPO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEILAINOLPO___C_CTOR_OFFSET))(this);
		}

		::EEILAINOLPO* __cctor_b__33_0()
		{
			return ((::EEILAINOLPO*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEILAINOLPO___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
