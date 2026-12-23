#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LFIKNHJBDBJ;
namespace System { class Object; }

#define LFIKNHJBDBJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B3C250)
#define LFIKNHJBDBJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B3C290)
#define LFIKNHJBDBJ___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x20B3C2A0)

inline static constexpr unsigned int LFIKNHJBDBJ___c_TypeDefinitionIndex = 27169;

	class LFIKNHJBDBJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x19E80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFIKNHJBDBJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIKNHJBDBJ___C_CTOR_OFFSET))(this);
		}

		::LFIKNHJBDBJ* __cctor_b__53_0()
		{
			return ((::LFIKNHJBDBJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIKNHJBDBJ___C___CCTOR_B__53_0_OFFSET))(this);
		}

	};
