#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MAHGFIIOPHL;
namespace System { class Object; }

#define MAHGFIIOPHL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C027C0)
#define MAHGFIIOPHL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C02800)
#define MAHGFIIOPHL___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x20C02810)

inline static constexpr unsigned int MAHGFIIOPHL___c_TypeDefinitionIndex = 35189;

	class MAHGFIIOPHL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2A8A0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MAHGFIIOPHL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHGFIIOPHL___C_CTOR_OFFSET))(this);
		}

		::MAHGFIIOPHL* __cctor_b__48_0()
		{
			return ((::MAHGFIIOPHL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHGFIIOPHL___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
