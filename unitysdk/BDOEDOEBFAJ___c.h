#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BDOEDOEBFAJ;
namespace System { class Object; }

#define BDOEDOEBFAJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20BE79C0)
#define BDOEDOEBFAJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20BE79F0)
#define BDOEDOEBFAJ___C___CCTOR_B__108_0_OFFSET UNITYSDK_OFFSET(0x20BE7A00)

inline static constexpr unsigned int BDOEDOEBFAJ___c_TypeDefinitionIndex = 28324;

	class BDOEDOEBFAJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3CA70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDOEDOEBFAJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOEDOEBFAJ___C_CTOR_OFFSET))(this);
		}

		::BDOEDOEBFAJ* __cctor_b__108_0()
		{
			return ((::BDOEDOEBFAJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOEDOEBFAJ___C___CCTOR_B__108_0_OFFSET))(this);
		}

	};
