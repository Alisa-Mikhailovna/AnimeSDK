#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ELNAIJEFGMK;
namespace System { class Object; }

#define ELNAIJEFGMK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2048B700)
#define ELNAIJEFGMK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2048B740)
#define ELNAIJEFGMK___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2048B750)

inline static constexpr unsigned int ELNAIJEFGMK___c_TypeDefinitionIndex = 32409;

	class ELNAIJEFGMK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3B4F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELNAIJEFGMK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNAIJEFGMK___C_CTOR_OFFSET))(this);
		}

		::ELNAIJEFGMK* __cctor_b__23_0()
		{
			return ((::ELNAIJEFGMK*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNAIJEFGMK___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
