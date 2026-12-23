#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AHHIKOKAPFG;
namespace System { class Object; }

#define AHHIKOKAPFG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x203EFAF0)
#define AHHIKOKAPFG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x203EFB30)
#define AHHIKOKAPFG___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x203EFB40)

inline static constexpr unsigned int AHHIKOKAPFG___c_TypeDefinitionIndex = 35543;

	class AHHIKOKAPFG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x29B70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHHIKOKAPFG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHHIKOKAPFG___C_CTOR_OFFSET))(this);
		}

		::AHHIKOKAPFG* __cctor_b__23_0()
		{
			return ((::AHHIKOKAPFG*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHHIKOKAPFG___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
