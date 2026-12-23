#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OCJOLLHLFIB;
namespace System { class Object; }

#define OCJOLLHLFIB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF7B480)
#define OCJOLLHLFIB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF7B4B0)
#define OCJOLLHLFIB___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x1FF7B4C0)

inline static constexpr unsigned int OCJOLLHLFIB___c_TypeDefinitionIndex = 32453;

	class OCJOLLHLFIB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x62F50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCJOLLHLFIB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOLLHLFIB___C_CTOR_OFFSET))(this);
		}

		::OCJOLLHLFIB* __cctor_b__23_0()
		{
			return ((::OCJOLLHLFIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJOLLHLFIB___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
