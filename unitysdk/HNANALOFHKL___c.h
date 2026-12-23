#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HNANALOFHKL;
namespace System { class Object; }

#define HNANALOFHKL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x207A9550)
#define HNANALOFHKL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x207A9590)
#define HNANALOFHKL___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x207A95A0)

inline static constexpr unsigned int HNANALOFHKL___c_TypeDefinitionIndex = 36132;

	class HNANALOFHKL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x256F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNANALOFHKL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNANALOFHKL___C_CTOR_OFFSET))(this);
		}

		::HNANALOFHKL* __cctor_b__18_0()
		{
			return ((::HNANALOFHKL*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNANALOFHKL___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
