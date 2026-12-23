#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GJNOEFFJDJK;
namespace System { class Object; }

#define GJNOEFFJDJK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2066FD50)
#define GJNOEFFJDJK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2066FD90)
#define GJNOEFFJDJK___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x2066FDA0)

inline static constexpr unsigned int GJNOEFFJDJK___c_TypeDefinitionIndex = 27248;

	class GJNOEFFJDJK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6D040);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GJNOEFFJDJK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNOEFFJDJK___C_CTOR_OFFSET))(this);
		}

		::GJNOEFFJDJK* __cctor_b__33_0()
		{
			return ((::GJNOEFFJDJK*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNOEFFJDJK___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
