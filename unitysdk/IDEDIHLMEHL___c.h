#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IDEDIHLMEHL;
namespace System { class Object; }

#define IDEDIHLMEHL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2081BE80)
#define IDEDIHLMEHL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2081BEC0)
#define IDEDIHLMEHL___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2081BED0)

inline static constexpr unsigned int IDEDIHLMEHL___c_TypeDefinitionIndex = 30802;

	class IDEDIHLMEHL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2C6B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDEDIHLMEHL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDEDIHLMEHL___C_CTOR_OFFSET))(this);
		}

		::IDEDIHLMEHL* __cctor_b__23_0()
		{
			return ((::IDEDIHLMEHL*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDEDIHLMEHL___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
