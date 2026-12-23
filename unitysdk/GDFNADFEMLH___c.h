#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class AGDCEOLGJIK;
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define GDFNADFEMLH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17420C60)
#define GDFNADFEMLH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x17420CA0)
#define GDFNADFEMLH___C___CTOR_B__20_1_OFFSET UNITYSDK_OFFSET(0x17420CB0)

inline static constexpr unsigned int GDFNADFEMLH___c_TypeDefinitionIndex = 87943;

	class GDFNADFEMLH___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::AGDCEOLGJIK*, ::R3::Unit, ::AGDCEOLGJIK*>** StaticGet___9__20_1()
		{
			return (::System::Func_3<::AGDCEOLGJIK*, ::R3::Unit, ::AGDCEOLGJIK*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x55620);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x55628);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDFNADFEMLH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFNADFEMLH___C_CTOR_OFFSET))(this);
		}

		::AGDCEOLGJIK* __ctor_b__20_1(::AGDCEOLGJIK* a1, ::R3::Unit a2)
		{
			return ((::AGDCEOLGJIK*(*)(::PVOID, ::AGDCEOLGJIK*, ::R3::Unit))((::PBYTE)hIl2Cpp + GDFNADFEMLH___C___CTOR_B__20_1_OFFSET))(this, a1, a2);
		}

	};
