#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HDANEPDLANH;
class PFFHAKPAEHD;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define OFGJBFODOPO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF1F220)
#define OFGJBFODOPO___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCF1F260)
#define OFGJBFODOPO___C___RECONCILEMIRACLESLOTS_B__56_0_OFFSET UNITYSDK_OFFSET(0xCF1F290)
#define OFGJBFODOPO___C___RECONCILESKILLSLOTS_B__55_0_OFFSET UNITYSDK_OFFSET(0xCF1F270)

inline static constexpr unsigned int OFGJBFODOPO___c_TypeDefinitionIndex = 86586;

	class OFGJBFODOPO___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::HDANEPDLANH*, ::System::UInt32>** StaticGet___9__56_0()
		{
			return (::System::Func_2<::HDANEPDLANH*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x61C70);
		}

		static ::System::Func_2<::PFFHAKPAEHD*, ::System::UInt32>** StaticGet___9__55_0()
		{
			return (::System::Func_2<::PFFHAKPAEHD*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x61C78);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x61C80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFGJBFODOPO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGJBFODOPO___C_CTOR_OFFSET))(this);
		}

		::System::UInt32 __ReconcileSkillSlots_b__55_0(::PFFHAKPAEHD* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::PFFHAKPAEHD*))((::PBYTE)hIl2Cpp + OFGJBFODOPO___C___RECONCILESKILLSLOTS_B__55_0_OFFSET))(this, a1);
		}

		::System::UInt32 __ReconcileMiracleSlots_b__56_0(::HDANEPDLANH* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::HDANEPDLANH*))((::PBYTE)hIl2Cpp + OFGJBFODOPO___C___RECONCILEMIRACLESLOTS_B__56_0_OFFSET))(this, a1);
		}

	};
