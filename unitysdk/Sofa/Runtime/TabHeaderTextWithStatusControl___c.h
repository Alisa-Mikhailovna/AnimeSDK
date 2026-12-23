#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class IDDEFHKKLLD;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE6D340)
#define SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xFE6D380)
#define SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C___BINDING_B__5_0_OFFSET UNITYSDK_OFFSET(0xFE6D390)
#define SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C___BINDING_B__5_1_OFFSET UNITYSDK_OFFSET(0xFE6D4A0)
#define SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C___BINDING_B__5_2_OFFSET UNITYSDK_OFFSET(0xFE6D5B0)
#define SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C___BINDING_B__5_3_OFFSET UNITYSDK_OFFSET(0xFE6D6C0)
#define SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C___BINDING_B__5_4_OFFSET UNITYSDK_OFFSET(0xFE6D7D0)

namespace Sofa::Runtime
{
	inline static constexpr unsigned int TabHeaderTextWithStatusControl___c_TypeDefinitionIndex = 51650;

	class TabHeaderTextWithStatusControl___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::IDDEFHKKLLD*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__5_2()
		{
			return (::System::Func_2<::IDDEFHKKLLD*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("Sofa.Runtime", "<>c")->GetStaticField(0x148D0);
		}

		static ::System::Func_2<::IDDEFHKKLLD*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__5_1()
		{
			return (::System::Func_2<::IDDEFHKKLLD*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("Sofa.Runtime", "<>c")->GetStaticField(0x148D8);
		}

		static ::System::Func_2<::IDDEFHKKLLD*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__5_0()
		{
			return (::System::Func_2<::IDDEFHKKLLD*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("Sofa.Runtime", "<>c")->GetStaticField(0x148E0);
		}

		static ::System::Func_2<::IDDEFHKKLLD*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__5_4()
		{
			return (::System::Func_2<::IDDEFHKKLLD*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("Sofa.Runtime", "<>c")->GetStaticField(0x148E8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("Sofa.Runtime", "<>c")->GetStaticField(0x148F0);
		}

		static ::System::Func_2<::IDDEFHKKLLD*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__5_3()
		{
			return (::System::Func_2<::IDDEFHKKLLD*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("Sofa.Runtime", "<>c")->GetStaticField(0x148F8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__5_0(::IDDEFHKKLLD* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::IDDEFHKKLLD*))((::PBYTE)hIl2Cpp + SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C___BINDING_B__5_0_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__5_1(::IDDEFHKKLLD* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::IDDEFHKKLLD*))((::PBYTE)hIl2Cpp + SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C___BINDING_B__5_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__5_2(::IDDEFHKKLLD* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::IDDEFHKKLLD*))((::PBYTE)hIl2Cpp + SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C___BINDING_B__5_2_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __Binding_b__5_3(::IDDEFHKKLLD* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::IDDEFHKKLLD*))((::PBYTE)hIl2Cpp + SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C___BINDING_B__5_3_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Binding_b__5_4(::IDDEFHKKLLD* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::IDDEFHKKLLD*))((::PBYTE)hIl2Cpp + SOFA_RUNTIME_TABHEADERTEXTWITHSTATUSCONTROL___C___BINDING_B__5_4_OFFSET))(this, a1);
		}

	};
}
