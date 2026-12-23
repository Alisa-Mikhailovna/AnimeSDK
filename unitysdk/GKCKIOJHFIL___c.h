#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GKCKIOJHFIL;
namespace System { class Object; }

#define GKCKIOJHFIL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206729E0)
#define GKCKIOJHFIL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20672A20)
#define GKCKIOJHFIL___C___CCTOR_B__108_0_OFFSET UNITYSDK_OFFSET(0x20672A30)

inline static constexpr unsigned int GKCKIOJHFIL___c_TypeDefinitionIndex = 26265;

	class GKCKIOJHFIL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D330);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKCKIOJHFIL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCKIOJHFIL___C_CTOR_OFFSET))(this);
		}

		::GKCKIOJHFIL* __cctor_b__108_0()
		{
			return ((::GKCKIOJHFIL*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCKIOJHFIL___C___CCTOR_B__108_0_OFFSET))(this);
		}

	};
