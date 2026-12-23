#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ABCMHMIHJBO;
namespace System { class Object; }

#define ABCMHMIHJBO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE72BC0)
#define ABCMHMIHJBO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE72BF0)
#define ABCMHMIHJBO___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x1FE72C00)

inline static constexpr unsigned int ABCMHMIHJBO___c_TypeDefinitionIndex = 27717;

	class ABCMHMIHJBO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x20A30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABCMHMIHJBO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCMHMIHJBO___C_CTOR_OFFSET))(this);
		}

		::ABCMHMIHJBO* __cctor_b__53_0()
		{
			return ((::ABCMHMIHJBO*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCMHMIHJBO___C___CCTOR_B__53_0_OFFSET))(this);
		}

	};
