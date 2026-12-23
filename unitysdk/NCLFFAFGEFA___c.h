#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NCLFFAFGEFA;
namespace System { class Object; }

#define NCLFFAFGEFA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D06AB0)
#define NCLFFAFGEFA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20D06AF0)
#define NCLFFAFGEFA___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20D06B00)

inline static constexpr unsigned int NCLFFAFGEFA___c_TypeDefinitionIndex = 35257;

	class NCLFFAFGEFA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x475C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCLFFAFGEFA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLFFAFGEFA___C_CTOR_OFFSET))(this);
		}

		::NCLFFAFGEFA* __cctor_b__18_0()
		{
			return ((::NCLFFAFGEFA*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLFFAFGEFA___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
