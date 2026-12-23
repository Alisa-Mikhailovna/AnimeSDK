#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define KKFMHFHHHNF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC403450)
#define KKFMHFHHHNF___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC403490)
#define KKFMHFHHHNF___C___HASPENDINGPLAYERSKILLHIT_B__24_0_OFFSET UNITYSDK_OFFSET(0xC4034A0)

inline static constexpr unsigned int KKFMHFHHHNF___c_TypeDefinitionIndex = 86212;

	class KKFMHFHHHNF___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>** StaticGet___9__24_0()
		{
			return (::System::Func_2<::OKIBCDEFAAM*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3B280);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3B288);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKFMHFHHHNF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___C_CTOR_OFFSET))(this);
		}

		::System::Boolean __HasPendingPlayerSkillHit_b__24_0(::OKIBCDEFAAM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + KKFMHFHHHNF___C___HASPENDINGPLAYERSKILLHIT_B__24_0_OFFSET))(this, a1);
		}

	};
