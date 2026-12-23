#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NBCOEHFDNDL;
namespace System { class Object; }

#define NBCOEHFDNDL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CF0B00)
#define NBCOEHFDNDL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CF0B40)
#define NBCOEHFDNDL___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20CF0B50)

inline static constexpr unsigned int NBCOEHFDNDL___c_TypeDefinitionIndex = 33562;

	class NBCOEHFDNDL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x44EC0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBCOEHFDNDL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCOEHFDNDL___C_CTOR_OFFSET))(this);
		}

		::NBCOEHFDNDL* __cctor_b__23_0()
		{
			return ((::NBCOEHFDNDL*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCOEHFDNDL___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
