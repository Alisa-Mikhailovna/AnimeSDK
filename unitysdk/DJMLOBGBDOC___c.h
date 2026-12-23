#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CGNHALFCLJB;
class JEOCDNBFEBF;
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DJMLOBGBDOC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x110303B0)
#define DJMLOBGBDOC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x110303F0)
#define DJMLOBGBDOC___C__GET_REACTIVESELECTED_B__8_0_OFFSET UNITYSDK_OFFSET(0x11030400)

inline static constexpr unsigned int DJMLOBGBDOC___c_TypeDefinitionIndex = 84198;

	class DJMLOBGBDOC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3D5A0);
		}

		static ::System::Func_2<::JEOCDNBFEBF*, ::CGNHALFCLJB*>** StaticGet___9__8_0()
		{
			return (::System::Func_2<::JEOCDNBFEBF*, ::CGNHALFCLJB*>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3D5A8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DJMLOBGBDOC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJMLOBGBDOC___C_CTOR_OFFSET))(this);
		}

		::CGNHALFCLJB* _get_ReactiveSelected_b__8_0(::JEOCDNBFEBF* a1)
		{
			return ((::CGNHALFCLJB*(*)(::PVOID, ::JEOCDNBFEBF*))((::PBYTE)hIl2Cpp + DJMLOBGBDOC___C__GET_REACTIVESELECTED_B__8_0_OFFSET))(this, a1);
		}

	};
