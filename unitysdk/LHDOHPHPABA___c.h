#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LHDOHPHPABA;
namespace System { class Object; }

#define LHDOHPHPABA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B5D850)
#define LHDOHPHPABA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B5D890)
#define LHDOHPHPABA___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20B5D8A0)

inline static constexpr unsigned int LHDOHPHPABA___c_TypeDefinitionIndex = 29275;

	class LHDOHPHPABA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1D0C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHDOHPHPABA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHDOHPHPABA___C_CTOR_OFFSET))(this);
		}

		::LHDOHPHPABA* __cctor_b__23_0()
		{
			return ((::LHDOHPHPABA*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHDOHPHPABA___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
