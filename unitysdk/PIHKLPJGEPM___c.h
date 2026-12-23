#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PIHKLPJGEPM;
namespace System { class Object; }

#define PIHKLPJGEPM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x200E2140)
#define PIHKLPJGEPM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x200E2180)
#define PIHKLPJGEPM___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x200E2190)

inline static constexpr unsigned int PIHKLPJGEPM___c_TypeDefinitionIndex = 30835;

	class PIHKLPJGEPM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1DCE0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIHKLPJGEPM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHKLPJGEPM___C_CTOR_OFFSET))(this);
		}

		::PIHKLPJGEPM* __cctor_b__33_0()
		{
			return ((::PIHKLPJGEPM*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHKLPJGEPM___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
