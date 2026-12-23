#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class COMGNGLLCFN;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define ILDNJGBJGPF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE54E50)
#define ILDNJGBJGPF___C_CTOR_OFFSET UNITYSDK_OFFSET(0xBE54E90)
#define ILDNJGBJGPF___C___HANDLESESSIONSETTLE_B__36_1_OFFSET UNITYSDK_OFFSET(0xBE54EE0)
#define ILDNJGBJGPF___C___HANDLESESSIONSETTLE_B__36_2_OFFSET UNITYSDK_OFFSET(0xBE54F00)
#define ILDNJGBJGPF___C___HANDLESTAGESETTLE_B__34_0_OFFSET UNITYSDK_OFFSET(0xBE54EA0)
#define ILDNJGBJGPF___C___HANDLESTAGESETTLE_B__34_1_OFFSET UNITYSDK_OFFSET(0xBE54EC0)

inline static constexpr unsigned int ILDNJGBJGPF___c_TypeDefinitionIndex = 86903;

	class ILDNJGBJGPF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x77240);
		}

		static ::System::Func_2<::COMGNGLLCFN*, ::System::UInt32>** StaticGet___9__34_0()
		{
			return (::System::Func_2<::COMGNGLLCFN*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x77248);
		}

		static ::System::Func_2<::COMGNGLLCFN*, ::System::UInt32>** StaticGet___9__36_1()
		{
			return (::System::Func_2<::COMGNGLLCFN*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x77250);
		}

		static ::System::Func_2<::COMGNGLLCFN*, ::System::Int32>** StaticGet___9__36_2()
		{
			return (::System::Func_2<::COMGNGLLCFN*, ::System::Int32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x77258);
		}

		static ::System::Func_2<::COMGNGLLCFN*, ::System::Int32>** StaticGet___9__34_1()
		{
			return (::System::Func_2<::COMGNGLLCFN*, ::System::Int32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x77260);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ILDNJGBJGPF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDNJGBJGPF___C_CTOR_OFFSET))(this);
		}

		::System::UInt32 __HandleStageSettle_b__34_0(::COMGNGLLCFN* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::COMGNGLLCFN*))((::PBYTE)hIl2Cpp + ILDNJGBJGPF___C___HANDLESTAGESETTLE_B__34_0_OFFSET))(this, a1);
		}

		::System::Int32 __HandleStageSettle_b__34_1(::COMGNGLLCFN* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::COMGNGLLCFN*))((::PBYTE)hIl2Cpp + ILDNJGBJGPF___C___HANDLESTAGESETTLE_B__34_1_OFFSET))(this, a1);
		}

		::System::UInt32 __HandleSessionSettle_b__36_1(::COMGNGLLCFN* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::COMGNGLLCFN*))((::PBYTE)hIl2Cpp + ILDNJGBJGPF___C___HANDLESESSIONSETTLE_B__36_1_OFFSET))(this, a1);
		}

		::System::Int32 __HandleSessionSettle_b__36_2(::COMGNGLLCFN* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::COMGNGLLCFN*))((::PBYTE)hIl2Cpp + ILDNJGBJGPF___C___HANDLESESSIONSETTLE_B__36_2_OFFSET))(this, a1);
		}

	};
