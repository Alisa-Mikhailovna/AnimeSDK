#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PIEGCFMAEOO;
namespace System { class Object; }

#define PIEGCFMAEOO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x200DE670)
#define PIEGCFMAEOO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x200DE6B0)
#define PIEGCFMAEOO___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x200DE6C0)

inline static constexpr unsigned int PIEGCFMAEOO___c_TypeDefinitionIndex = 29254;

	class PIEGCFMAEOO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1D9C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIEGCFMAEOO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEGCFMAEOO___C_CTOR_OFFSET))(this);
		}

		::PIEGCFMAEOO* __cctor_b__53_0()
		{
			return ((::PIEGCFMAEOO*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEGCFMAEOO___C___CCTOR_B__53_0_OFFSET))(this);
		}

	};
