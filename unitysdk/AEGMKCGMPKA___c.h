#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AAKFAEEILGA;
namespace System { class Action; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define AEGMKCGMPKA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA86880)
#define AEGMKCGMPKA___C_CTOR_OFFSET UNITYSDK_OFFSET(0xDA868C0)
#define AEGMKCGMPKA___C__SENDSETLINEUPCSREQ_B__8_1_OFFSET UNITYSDK_OFFSET(0xDA868D0)
#define AEGMKCGMPKA___C__SENDSTARTCSREQ_B__9_0_OFFSET UNITYSDK_OFFSET(0xDA868E0)

inline static constexpr unsigned int AEGMKCGMPKA___c_TypeDefinitionIndex = 66564;

	class AEGMKCGMPKA___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__8_1()
		{
			return (::System::Action**)UnitySDK::FromName("", "<>c")->GetStaticField(0x22C80);
		}

		static ::System::Action_1<::AAKFAEEILGA*>** StaticGet___9__9_0()
		{
			return (::System::Action_1<::AAKFAEEILGA*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x22C88);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x22C90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEGMKCGMPKA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEGMKCGMPKA___C_CTOR_OFFSET))(this);
		}

		::System::Void _SendSetLineupCsReq_b__8_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEGMKCGMPKA___C__SENDSETLINEUPCSREQ_B__8_1_OFFSET))(this);
		}

		::System::Void _SendStartCsReq_b__9_0(::AAKFAEEILGA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AAKFAEEILGA*))((::PBYTE)hIl2Cpp + AEGMKCGMPKA___C__SENDSTARTCSREQ_B__9_0_OFFSET))(this, a1);
		}

	};
