#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LAALMAHICIC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E6E43D0)
#define LAALMAHICIC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6E4410)
#define LAALMAHICIC___C___TRIGGERNEWWEATHEREFFECT_B__9_0_OFFSET UNITYSDK_OFFSET(0x1E6E4420)

inline static constexpr unsigned int LAALMAHICIC___c_TypeDefinitionIndex = 38119;

	class LAALMAHICIC___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::UInt32, ::RPG::GameCore::FixPoint>** StaticGet___9__9_0()
		{
			return (::System::Func_2<::System::UInt32, ::RPG::GameCore::FixPoint>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x61800);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x61808);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LAALMAHICIC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAALMAHICIC___C_CTOR_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint __TriggerNewWeatherEffect_b__9_0(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LAALMAHICIC___C___TRIGGERNEWWEATHEREFFECT_B__9_0_OFFSET))(this, a1);
		}

	};
