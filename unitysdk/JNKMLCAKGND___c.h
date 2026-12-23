#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JNKMLCAKGND;
namespace System { class Object; }

#define JNKMLCAKGND___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x209A3000)
#define JNKMLCAKGND___C_CTOR_OFFSET UNITYSDK_OFFSET(0x209A3040)
#define JNKMLCAKGND___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x209A3050)

inline static constexpr unsigned int JNKMLCAKGND___c_TypeDefinitionIndex = 31131;

	class JNKMLCAKGND___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x56000);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNKMLCAKGND___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNKMLCAKGND___C_CTOR_OFFSET))(this);
		}

		::JNKMLCAKGND* __cctor_b__28_0()
		{
			return ((::JNKMLCAKGND*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNKMLCAKGND___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
