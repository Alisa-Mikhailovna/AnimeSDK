#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GIIEKGHDHJP;
namespace System { class Object; }

#define GIIEKGHDHJP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2065C470)
#define GIIEKGHDHJP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2065C4A0)
#define GIIEKGHDHJP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x2065C4B0)

inline static constexpr unsigned int GIIEKGHDHJP___c_TypeDefinitionIndex = 27626;

	class GIIEKGHDHJP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6C1B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIIEKGHDHJP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIEKGHDHJP___C_CTOR_OFFSET))(this);
		}

		::GIIEKGHDHJP* __cctor_b__38_0()
		{
			return ((::GIIEKGHDHJP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIEKGHDHJP___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
