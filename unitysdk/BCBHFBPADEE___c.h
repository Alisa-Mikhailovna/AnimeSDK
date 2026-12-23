#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BCBHFBPADEE;
namespace System { class Object; }

#define BCBHFBPADEE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A95990)
#define BCBHFBPADEE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A959C0)
#define BCBHFBPADEE___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20A959D0)

inline static constexpr unsigned int BCBHFBPADEE___c_TypeDefinitionIndex = 32473;

	class BCBHFBPADEE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x39950);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCBHFBPADEE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBHFBPADEE___C_CTOR_OFFSET))(this);
		}

		::BCBHFBPADEE* __cctor_b__28_0()
		{
			return ((::BCBHFBPADEE*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBHFBPADEE___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
