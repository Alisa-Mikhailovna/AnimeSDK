#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NMNIJNNFPGP;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MMHPBKNKBGP_LFKLEKMDBOI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA1BF60)
#define MMHPBKNKBGP_LFKLEKMDBOI___C_CTOR_OFFSET UNITYSDK_OFFSET(0xCA1BF90)
#define MMHPBKNKBGP_LFKLEKMDBOI___C__ALLBUTTONS_B__29_0_OFFSET UNITYSDK_OFFSET(0xCA1BFB0)
#define MMHPBKNKBGP_LFKLEKMDBOI___C__BUTTONS_B__27_0_OFFSET UNITYSDK_OFFSET(0xCA1BFA0)
#define MMHPBKNKBGP_LFKLEKMDBOI___C__GETALLACTIVEBUTTONS_B__45_0_OFFSET UNITYSDK_OFFSET(0xCA1BFC0)

inline static constexpr unsigned int MMHPBKNKBGP_LFKLEKMDBOI___c_TypeDefinitionIndex = 75134;

	class MMHPBKNKBGP_LFKLEKMDBOI___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::NMNIJNNFPGP*, ::System::Boolean>** StaticGet___9__29_0()
		{
			return (::System::Func_2<::NMNIJNNFPGP*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9D60);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9D68);
		}

		static ::System::Func_2<::NMNIJNNFPGP*, ::System::Boolean>** StaticGet___9__45_0()
		{
			return (::System::Func_2<::NMNIJNNFPGP*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9D70);
		}

		static ::System::Func_2<::NMNIJNNFPGP*, ::System::Boolean>** StaticGet___9__27_0()
		{
			return (::System::Func_2<::NMNIJNNFPGP*, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x9D78);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMHPBKNKBGP_LFKLEKMDBOI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHPBKNKBGP_LFKLEKMDBOI___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _Buttons_b__27_0(::NMNIJNNFPGP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NMNIJNNFPGP*))((::PBYTE)hIl2Cpp + MMHPBKNKBGP_LFKLEKMDBOI___C__BUTTONS_B__27_0_OFFSET))(this, a1);
		}

		::System::Boolean _AllButtons_b__29_0(::NMNIJNNFPGP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NMNIJNNFPGP*))((::PBYTE)hIl2Cpp + MMHPBKNKBGP_LFKLEKMDBOI___C__ALLBUTTONS_B__29_0_OFFSET))(this, a1);
		}

		::System::Boolean _GetAllActiveButtons_b__45_0(::NMNIJNNFPGP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::NMNIJNNFPGP*))((::PBYTE)hIl2Cpp + MMHPBKNKBGP_LFKLEKMDBOI___C__GETALLACTIVEBUTTONS_B__45_0_OFFSET))(this, a1);
		}

	};
