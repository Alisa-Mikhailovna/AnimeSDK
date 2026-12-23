#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CDNLGOOMBAG;
namespace System { class Object; }

#define CDNLGOOMBAG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2021DE50)
#define CDNLGOOMBAG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2021DE90)
#define CDNLGOOMBAG___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x2021DEA0)

inline static constexpr unsigned int CDNLGOOMBAG___c_TypeDefinitionIndex = 35809;

	class CDNLGOOMBAG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x55300);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDNLGOOMBAG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNLGOOMBAG___C_CTOR_OFFSET))(this);
		}

		::CDNLGOOMBAG* __cctor_b__28_0()
		{
			return ((::CDNLGOOMBAG*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDNLGOOMBAG___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
