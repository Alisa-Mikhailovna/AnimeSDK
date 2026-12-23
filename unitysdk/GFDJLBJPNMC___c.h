#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GFDJLBJPNMC;
namespace System { class Object; }

#define GFDJLBJPNMC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206259A0)
#define GFDJLBJPNMC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206259E0)
#define GFDJLBJPNMC___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x206259F0)

inline static constexpr unsigned int GFDJLBJPNMC___c_TypeDefinitionIndex = 26301;

	class GFDJLBJPNMC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x68FA0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFDJLBJPNMC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDJLBJPNMC___C_CTOR_OFFSET))(this);
		}

		::GFDJLBJPNMC* __cctor_b__23_0()
		{
			return ((::GFDJLBJPNMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDJLBJPNMC___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
