#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HJLMNPJFEMI;
namespace System { class Object; }

#define HJLMNPJFEMI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2077BB00)
#define HJLMNPJFEMI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2077BB40)
#define HJLMNPJFEMI___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x2077BB50)

inline static constexpr unsigned int HJLMNPJFEMI___c_TypeDefinitionIndex = 29271;

	class HJLMNPJFEMI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x202C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HJLMNPJFEMI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJLMNPJFEMI___C_CTOR_OFFSET))(this);
		}

		::HJLMNPJFEMI* __cctor_b__37_0()
		{
			return ((::HJLMNPJFEMI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJLMNPJFEMI___C___CCTOR_B__37_0_OFFSET))(this);
		}

	};
