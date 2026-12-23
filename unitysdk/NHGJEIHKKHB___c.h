#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NHGJEIHKKHB;
namespace System { class Object; }

#define NHGJEIHKKHB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEC43F0)
#define NHGJEIHKKHB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEC4420)
#define NHGJEIHKKHB___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x1FEC4430)

inline static constexpr unsigned int NHGJEIHKKHB___c_TypeDefinitionIndex = 34875;

	class NHGJEIHKKHB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4E4A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHGJEIHKKHB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGJEIHKKHB___C_CTOR_OFFSET))(this);
		}

		::NHGJEIHKKHB* __cctor_b__38_0()
		{
			return ((::NHGJEIHKKHB*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHGJEIHKKHB___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
