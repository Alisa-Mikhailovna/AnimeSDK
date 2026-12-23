#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class POCJDMMANBM;
namespace System { class Object; }

#define POCJDMMANBM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x201401F0)
#define POCJDMMANBM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20140230)
#define POCJDMMANBM___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x20140240)

inline static constexpr unsigned int POCJDMMANBM___c_TypeDefinitionIndex = 30610;

	class POCJDMMANBM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x28080);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POCJDMMANBM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCJDMMANBM___C_CTOR_OFFSET))(this);
		}

		::POCJDMMANBM* __cctor_b__48_0()
		{
			return ((::POCJDMMANBM*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCJDMMANBM___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
