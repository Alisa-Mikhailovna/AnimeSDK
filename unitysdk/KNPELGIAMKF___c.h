#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KNPELGIAMKF;
namespace System { class Object; }

#define KNPELGIAMKF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AC1580)
#define KNPELGIAMKF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20AC15C0)
#define KNPELGIAMKF___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20AC15D0)

inline static constexpr unsigned int KNPELGIAMKF___c_TypeDefinitionIndex = 28776;

	class KNPELGIAMKF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5600);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KNPELGIAMKF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPELGIAMKF___C_CTOR_OFFSET))(this);
		}

		::KNPELGIAMKF* __cctor_b__23_0()
		{
			return ((::KNPELGIAMKF*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPELGIAMKF___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
