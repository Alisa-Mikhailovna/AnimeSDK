#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PKOMDBGFMBK;
namespace System { class Object; }

#define PKOMDBGFMBK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2010FD90)
#define PKOMDBGFMBK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2010FDC0)
#define PKOMDBGFMBK___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x2010FDD0)

inline static constexpr unsigned int PKOMDBGFMBK___c_TypeDefinitionIndex = 32416;

	class PKOMDBGFMBK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x229B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKOMDBGFMBK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOMDBGFMBK___C_CTOR_OFFSET))(this);
		}

		::PKOMDBGFMBK* __cctor_b__28_0()
		{
			return ((::PKOMDBGFMBK*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKOMDBGFMBK___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
