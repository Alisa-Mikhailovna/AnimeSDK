#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DFIIJBMPKIE;
namespace System { class Object; }

#define DFIIJBMPKIE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2034A690)
#define DFIIJBMPKIE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2034A6D0)
#define DFIIJBMPKIE___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2034A6E0)

inline static constexpr unsigned int DFIIJBMPKIE___c_TypeDefinitionIndex = 30904;

	class DFIIJBMPKIE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x19C50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFIIJBMPKIE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIIJBMPKIE___C_CTOR_OFFSET))(this);
		}

		::DFIIJBMPKIE* __cctor_b__23_0()
		{
			return ((::DFIIJBMPKIE*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIIJBMPKIE___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
