#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EDDEOKAIJAB;
namespace System { class Object; }

#define EDDEOKAIJAB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20428540)
#define EDDEOKAIJAB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20428580)
#define EDDEOKAIJAB___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20428590)

inline static constexpr unsigned int EDDEOKAIJAB___c_TypeDefinitionIndex = 34718;

	class EDDEOKAIJAB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2ECF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDDEOKAIJAB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDEOKAIJAB___C_CTOR_OFFSET))(this);
		}

		::EDDEOKAIJAB* __cctor_b__23_0()
		{
			return ((::EDDEOKAIJAB*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDEOKAIJAB___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
