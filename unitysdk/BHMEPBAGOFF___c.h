#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BHMEPBAGOFF;
namespace System { class Object; }

#define BHMEPBAGOFF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEB2E00)
#define BHMEPBAGOFF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEB2E40)
#define BHMEPBAGOFF___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x1FEB2E50)

inline static constexpr unsigned int BHMEPBAGOFF___c_TypeDefinitionIndex = 30127;

	class BHMEPBAGOFF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x41250);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BHMEPBAGOFF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMEPBAGOFF___C_CTOR_OFFSET))(this);
		}

		::BHMEPBAGOFF* __cctor_b__53_0()
		{
			return ((::BHMEPBAGOFF*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMEPBAGOFF___C___CCTOR_B__53_0_OFFSET))(this);
		}

	};
