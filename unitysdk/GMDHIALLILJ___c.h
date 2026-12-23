#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GMDHIALLILJ;
namespace System { class Object; }

#define GMDHIALLILJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206B2550)
#define GMDHIALLILJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206B2590)
#define GMDHIALLILJ___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x206B25A0)

inline static constexpr unsigned int GMDHIALLILJ___c_TypeDefinitionIndex = 26470;

	class GMDHIALLILJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3620);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMDHIALLILJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDHIALLILJ___C_CTOR_OFFSET))(this);
		}

		::GMDHIALLILJ* __cctor_b__23_0()
		{
			return ((::GMDHIALLILJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDHIALLILJ___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
