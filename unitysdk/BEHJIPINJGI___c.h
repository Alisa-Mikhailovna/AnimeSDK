#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BEHJIPINJGI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBEF90D0)
#define BEHJIPINJGI___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBEF9110)
#define BEHJIPINJGI___C__GETEQUIPPEDMIRACLEIDS_B__32_0_OFFSET UNITYSDK_OFFSET(0xBEF9130)
#define BEHJIPINJGI___C__GETEQUIPPEDSKILLIDS_B__31_0_OFFSET UNITYSDK_OFFSET(0xBEF9120)

inline static constexpr unsigned int BEHJIPINJGI___c_TypeDefinitionIndex = 85963;

	class BEHJIPINJGI___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::UInt32, ::System::Boolean>** StaticGet___9__31_0()
		{
			return (::System::Func_2<::System::UInt32, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4D5D0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4D5D8);
		}

		static ::System::Func_2<::System::UInt32, ::System::Boolean>** StaticGet___9__32_0()
		{
			return (::System::Func_2<::System::UInt32, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4D5E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BEHJIPINJGI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHJIPINJGI___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _GetEquippedSkillIDs_b__31_0(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BEHJIPINJGI___C__GETEQUIPPEDSKILLIDS_B__31_0_OFFSET))(this, a1);
		}

		::System::Boolean _GetEquippedMiracleIDs_b__32_0(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BEHJIPINJGI___C__GETEQUIPPEDMIRACLEIDS_B__32_0_OFFSET))(this, a1);
		}

	};
