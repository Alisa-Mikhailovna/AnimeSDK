#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LKPCDHCKHKP;
namespace System { class Object; }

#define LKPCDHCKHKP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B97490)
#define LKPCDHCKHKP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B974C0)
#define LKPCDHCKHKP___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x20B974D0)

inline static constexpr unsigned int LKPCDHCKHKP___c_TypeDefinitionIndex = 28553;

	class LKPCDHCKHKP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x23700);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKPCDHCKHKP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPCDHCKHKP___C_CTOR_OFFSET))(this);
		}

		::LKPCDHCKHKP* __cctor_b__48_0()
		{
			return ((::LKPCDHCKHKP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPCDHCKHKP___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
