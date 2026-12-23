#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PHKOFFOLPPG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E36490)
#define PHKOFFOLPPG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20E364D0)
#define PHKOFFOLPPG___C__RUN_B__13_0_OFFSET UNITYSDK_OFFSET(0x20E364E0)

inline static constexpr unsigned int PHKOFFOLPPG___c_TypeDefinitionIndex = 46026;

	class PHKOFFOLPPG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3DFE0);
		}

		static ::System::Action_1<::System::Object*>** StaticGet___9__13_0()
		{
			return (::System::Action_1<::System::Object*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3DFE8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PHKOFFOLPPG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKOFFOLPPG___C_CTOR_OFFSET))(this);
		}

		::System::Void _Run_b__13_0(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PHKOFFOLPPG___C__RUN_B__13_0_OFFSET))(this, a1);
		}

	};
