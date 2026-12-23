#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CPMDJHNLEMG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF30B6D0)
#define CPMDJHNLEMG___C_CTOR_OFFSET UNITYSDK_OFFSET(0xF30B710)
#define CPMDJHNLEMG___C__OBSERVEHASRESUMABLERUN_B__14_0_OFFSET UNITYSDK_OFFSET(0xF30B720)

inline static constexpr unsigned int CPMDJHNLEMG___c_TypeDefinitionIndex = 87687;

	class CPMDJHNLEMG___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::UInt32, ::System::Boolean>** StaticGet___9__14_0()
		{
			return (::System::Func_2<::System::UInt32, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x19A90);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x19A98);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CPMDJHNLEMG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPMDJHNLEMG___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _ObserveHasResumableRun_b__14_0(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CPMDJHNLEMG___C__OBSERVEHASRESUMABLERUN_B__14_0_OFFSET))(this, a1);
		}

	};
