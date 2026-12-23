#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DLBGMDBKLED_BKNDAPGOMPB;
class JAOMMOIAIIB;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define HIJKHNMJNCP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x177B4600)
#define HIJKHNMJNCP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x177B4640)
#define HIJKHNMJNCP___C__OPENLEVELSELECT_B__17_0_OFFSET UNITYSDK_OFFSET(0x177B4850)
#define HIJKHNMJNCP___C__OPENREWARDSWITCHASYNC_B__8_1_OFFSET UNITYSDK_OFFSET(0x177B4730)
#define HIJKHNMJNCP___C__WAITUNTILIDLEASYNC_B__6_0_OFFSET UNITYSDK_OFFSET(0x177B4650)

inline static constexpr unsigned int HIJKHNMJNCP___c_TypeDefinitionIndex = 86121;

	class HIJKHNMJNCP___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Object*, ::JAOMMOIAIIB*>** StaticGet___9__17_0()
		{
			return (::System::Func_2<::System::Object*, ::JAOMMOIAIIB*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x781E0);
		}

		static ::System::Action_1<::System::Object*>** StaticGet___9__8_1()
		{
			return (::System::Action_1<::System::Object*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x781E8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x781F0);
		}

		static ::System::Func_1<::System::Boolean>** StaticGet___9__6_0()
		{
			return (::System::Func_1<::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x781F8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _WaitUntilIdleAsync_b__6_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__WAITUNTILIDLEASYNC_B__6_0_OFFSET))(this);
		}

		::System::Void _OpenRewardSwitchAsync_b__8_1(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__OPENREWARDSWITCHASYNC_B__8_1_OFFSET))(this, a1);
		}

		::JAOMMOIAIIB* _OpenLevelSelect_b__17_0(::DLBGMDBKLED_BKNDAPGOMPB* a1)
		{
			return ((::JAOMMOIAIIB*(*)(::PVOID, ::DLBGMDBKLED_BKNDAPGOMPB*))((::PBYTE)hIl2Cpp + HIJKHNMJNCP___C__OPENLEVELSELECT_B__17_0_OFFSET))(this, a1);
		}

	};
