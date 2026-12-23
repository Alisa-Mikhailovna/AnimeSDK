#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JIOAKKLDCBB;
namespace System { class Object; }

#define JIOAKKLDCBB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2095CCE0)
#define JIOAKKLDCBB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2095CD10)
#define JIOAKKLDCBB___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x2095CD20)

inline static constexpr unsigned int JIOAKKLDCBB___c_TypeDefinitionIndex = 28073;

	class JIOAKKLDCBB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x4D1D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIOAKKLDCBB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOAKKLDCBB___C_CTOR_OFFSET))(this);
		}

		::JIOAKKLDCBB* __cctor_b__33_0()
		{
			return ((::JIOAKKLDCBB*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOAKKLDCBB___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
