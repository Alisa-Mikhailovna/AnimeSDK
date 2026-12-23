#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HPHLKKGIDNH;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LIPIBDAHLGL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6D7160)
#define LIPIBDAHLGL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D71A0)
#define LIPIBDAHLGL___C___CTOR_B__7_1_OFFSET UNITYSDK_OFFSET(0xC6D71B0)
#define LIPIBDAHLGL___C___CTOR_B__7_2_OFFSET UNITYSDK_OFFSET(0xC6D72C0)

inline static constexpr unsigned int LIPIBDAHLGL___c_TypeDefinitionIndex = 86871;

	class LIPIBDAHLGL___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::HPHLKKGIDNH*, ::R3::Observable_1<::System::Boolean>*>** StaticGet___9__7_2()
		{
			return (::System::Func_2<::HPHLKKGIDNH*, ::R3::Observable_1<::System::Boolean>*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6ADC0);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6ADC8);
		}

		static ::System::Func_2<::HPHLKKGIDNH*, ::R3::Observable_1<::System::String*>*>** StaticGet___9__7_1()
		{
			return (::System::Func_2<::HPHLKKGIDNH*, ::R3::Observable_1<::System::String*>*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6ADD0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPIBDAHLGL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPIBDAHLGL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* __ctor_b__7_1(::HPHLKKGIDNH* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::HPHLKKGIDNH*))((::PBYTE)hIl2Cpp + LIPIBDAHLGL___C___CTOR_B__7_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* __ctor_b__7_2(::HPHLKKGIDNH* a1)
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID, ::HPHLKKGIDNH*))((::PBYTE)hIl2Cpp + LIPIBDAHLGL___C___CTOR_B__7_2_OFFSET))(this, a1);
		}

	};
