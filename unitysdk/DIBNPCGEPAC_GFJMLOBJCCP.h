#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DIBNPCGEPAC;

#define DIBNPCGEPAC_GFJMLOBJCCP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE4CE30)
#define DIBNPCGEPAC_GFJMLOBJCCP_ENTER_OFFSET UNITYSDK_OFFSET(0x1FE53760)
#define DIBNPCGEPAC_GFJMLOBJCCP_EXIT_OFFSET UNITYSDK_OFFSET(0x1FE53820)
#define DIBNPCGEPAC_GFJMLOBJCCP_TICK_OFFSET UNITYSDK_OFFSET(0x1FE53810)

inline static constexpr unsigned int DIBNPCGEPAC_GFJMLOBJCCP_TypeDefinitionIndex = 45739;

	class DIBNPCGEPAC_GFJMLOBJCCP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_GFJMLOBJCCP_CTOR_OFFSET))(this);
		}

		::System::Void Enter(::DIBNPCGEPAC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIBNPCGEPAC*))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_GFJMLOBJCCP_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::DIBNPCGEPAC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIBNPCGEPAC*))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_GFJMLOBJCCP_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_GFJMLOBJCCP_EXIT_OFFSET))(this);
		}

	};
