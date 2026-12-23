#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define KAFGBNNMFGL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1F6080)
#define KAFGBNNMFGL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F60C0)
#define KAFGBNNMFGL___C__ONTASKBEGIN_B__1_0_OFFSET UNITYSDK_OFFSET(0xC1F60D0)
#define KAFGBNNMFGL___C__ONTASKBEGIN_B__1_1_OFFSET UNITYSDK_OFFSET(0xC1F60E0)

inline static constexpr unsigned int KAFGBNNMFGL___c_TypeDefinitionIndex = 54885;

	class KAFGBNNMFGL___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Int32, ::System::Single>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::System::Int32, ::System::Single>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1A7B0);
		}

		static ::System::Func_2<::System::Int32, ::System::Single>** StaticGet___9__1_1()
		{
			return (::System::Func_2<::System::Int32, ::System::Single>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1A7B8);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1A7C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAFGBNNMFGL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFGBNNMFGL___C_CTOR_OFFSET))(this);
		}

		::System::Single _OnTaskBegin_b__1_0(::System::Int32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAFGBNNMFGL___C__ONTASKBEGIN_B__1_0_OFFSET))(this, a1);
		}

		::System::Single _OnTaskBegin_b__1_1(::System::Int32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAFGBNNMFGL___C__ONTASKBEGIN_B__1_1_OFFSET))(this, a1);
		}

	};
