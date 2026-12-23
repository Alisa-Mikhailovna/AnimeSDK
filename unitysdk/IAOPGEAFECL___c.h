#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IAOPGEAFECL;
namespace System { class Object; }

#define IAOPGEAFECL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x207FD6D0)
#define IAOPGEAFECL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x207FD710)
#define IAOPGEAFECL___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x207FD720)

inline static constexpr unsigned int IAOPGEAFECL___c_TypeDefinitionIndex = 33338;

	class IAOPGEAFECL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x29D60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IAOPGEAFECL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOPGEAFECL___C_CTOR_OFFSET))(this);
		}

		::IAOPGEAFECL* __cctor_b__18_0()
		{
			return ((::IAOPGEAFECL*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAOPGEAFECL___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
