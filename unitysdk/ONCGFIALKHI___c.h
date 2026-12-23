#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ONCGFIALKHI;
namespace System { class Object; }

#define ONCGFIALKHI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x200530B0)
#define ONCGFIALKHI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x200530F0)
#define ONCGFIALKHI___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x20053100)

inline static constexpr unsigned int ONCGFIALKHI___c_TypeDefinitionIndex = 33656;

	class ONCGFIALKHI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x8FC0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONCGFIALKHI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCGFIALKHI___C_CTOR_OFFSET))(this);
		}

		::ONCGFIALKHI* __cctor_b__48_0()
		{
			return ((::ONCGFIALKHI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCGFIALKHI___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
