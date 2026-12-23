#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PIKIDDEEDII;
namespace System { class Object; }

#define PIKIDDEEDII___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x200E5DB0)
#define PIKIDDEEDII___C_CTOR_OFFSET UNITYSDK_OFFSET(0x200E5DF0)
#define PIKIDDEEDII___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x200E5E00)

inline static constexpr unsigned int PIKIDDEEDII___c_TypeDefinitionIndex = 29670;

	class PIKIDDEEDII___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1E1A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIKIDDEEDII___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIKIDDEEDII___C_CTOR_OFFSET))(this);
		}

		::PIKIDDEEDII* __cctor_b__23_0()
		{
			return ((::PIKIDDEEDII*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIKIDDEEDII___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
