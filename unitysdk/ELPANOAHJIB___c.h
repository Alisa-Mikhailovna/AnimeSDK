#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ELPANOAHJIB;
namespace System { class Object; }

#define ELPANOAHJIB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2048F150)
#define ELPANOAHJIB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2048F190)
#define ELPANOAHJIB___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x2048F1A0)

inline static constexpr unsigned int ELPANOAHJIB___c_TypeDefinitionIndex = 33660;

	class ELPANOAHJIB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3BB50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELPANOAHJIB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELPANOAHJIB___C_CTOR_OFFSET))(this);
		}

		::ELPANOAHJIB* __cctor_b__43_0()
		{
			return ((::ELPANOAHJIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELPANOAHJIB___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
