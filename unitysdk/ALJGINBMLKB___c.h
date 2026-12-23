#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ALJGINBMLKB;
namespace System { class Object; }

#define ALJGINBMLKB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20690E30)
#define ALJGINBMLKB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20690E70)
#define ALJGINBMLKB___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20690E80)

inline static constexpr unsigned int ALJGINBMLKB___c_TypeDefinitionIndex = 36827;

	class ALJGINBMLKB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2EB90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALJGINBMLKB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJGINBMLKB___C_CTOR_OFFSET))(this);
		}

		::ALJGINBMLKB* __cctor_b__28_0()
		{
			return ((::ALJGINBMLKB*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALJGINBMLKB___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
