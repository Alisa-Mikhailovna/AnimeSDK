#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GFOFPDMELCL;
namespace System { class Object; }

#define GFOFPDMELCL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206348A0)
#define GFOFPDMELCL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206348E0)
#define GFOFPDMELCL___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x206348F0)

inline static constexpr unsigned int GFOFPDMELCL___c_TypeDefinitionIndex = 34207;

	class GFOFPDMELCL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x69C60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFOFPDMELCL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOFPDMELCL___C_CTOR_OFFSET))(this);
		}

		::GFOFPDMELCL* __cctor_b__23_0()
		{
			return ((::GFOFPDMELCL*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFOFPDMELCL___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
