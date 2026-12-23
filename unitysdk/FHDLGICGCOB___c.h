#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGIFJNCAHJK.h"
#include "unitysdk/PONMNLAJMFA.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class ItemData; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define FHDLGICGCOB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x171C7860)
#define FHDLGICGCOB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x171C78A0)
#define FHDLGICGCOB___C__CREATE_B__3_0_OFFSET UNITYSDK_OFFSET(0x171C7990)
#define FHDLGICGCOB___C__CREATE_B__3_1_OFFSET UNITYSDK_OFFSET(0x171C78B0)
#define FHDLGICGCOB___C__CREATE_B__3_2_OFFSET UNITYSDK_OFFSET(0x171C7980)
#define FHDLGICGCOB___C__CREATE_B__3_3_OFFSET UNITYSDK_OFFSET(0x171C79A0)

inline static constexpr unsigned int FHDLGICGCOB___c_TypeDefinitionIndex = 88167;

	class FHDLGICGCOB___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::PONMNLAJMFA, ::System::Int32>** StaticGet___9__3_0()
		{
			return (::System::Func_2<::PONMNLAJMFA, ::System::Int32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2F2F0);
		}

		static ::System::Func_2<::OGIFJNCAHJK, ::System::Boolean>** StaticGet___9__3_1()
		{
			return (::System::Func_2<::OGIFJNCAHJK, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2F2F8);
		}

		static ::System::Func_2<::RPG::Client::ItemData*, ::System::UInt32>** StaticGet___9__3_3()
		{
			return (::System::Func_2<::RPG::Client::ItemData*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2F300);
		}

		static ::System::Func_2<::OGIFJNCAHJK, ::System::Int32>** StaticGet___9__3_2()
		{
			return (::System::Func_2<::OGIFJNCAHJK, ::System::Int32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2F308);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2F310);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHDLGICGCOB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHDLGICGCOB___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _Create_b__3_1(::OGIFJNCAHJK a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OGIFJNCAHJK))((::PBYTE)hIl2Cpp + FHDLGICGCOB___C__CREATE_B__3_1_OFFSET))(this, a1);
		}

		::System::Int32 _Create_b__3_2(::OGIFJNCAHJK a1)
		{
			return ((::System::Int32(*)(::PVOID, ::OGIFJNCAHJK))((::PBYTE)hIl2Cpp + FHDLGICGCOB___C__CREATE_B__3_2_OFFSET))(this, a1);
		}

		::System::Int32 _Create_b__3_0(::PONMNLAJMFA a1)
		{
			return ((::System::Int32(*)(::PVOID, ::PONMNLAJMFA))((::PBYTE)hIl2Cpp + FHDLGICGCOB___C__CREATE_B__3_0_OFFSET))(this, a1);
		}

		::System::UInt32 _Create_b__3_3(::RPG::Client::ItemData* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::RPG::Client::ItemData*))((::PBYTE)hIl2Cpp + FHDLGICGCOB___C__CREATE_B__3_3_OFFSET))(this, a1);
		}

	};
