#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MNILJCPCOFG;
namespace System { class Object; }

#define MNILJCPCOFG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CB72E0)
#define MNILJCPCOFG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CB7310)
#define MNILJCPCOFG___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20CB7320)

inline static constexpr unsigned int MNILJCPCOFG___c_TypeDefinitionIndex = 35538;

	class MNILJCPCOFG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3EB50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNILJCPCOFG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNILJCPCOFG___C_CTOR_OFFSET))(this);
		}

		::MNILJCPCOFG* __cctor_b__23_0()
		{
			return ((::MNILJCPCOFG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNILJCPCOFG___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
