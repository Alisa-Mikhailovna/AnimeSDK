#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DIBNPCGEPAC;

#define DIBNPCGEPAC_CGNOHCPEJBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE4CDC0)
#define DIBNPCGEPAC_CGNOHCPEJBP_ENTER_OFFSET UNITYSDK_OFFSET(0x1FE52480)
#define DIBNPCGEPAC_CGNOHCPEJBP_EXIT_OFFSET UNITYSDK_OFFSET(0x1FE524B0)
#define DIBNPCGEPAC_CGNOHCPEJBP_TICK_OFFSET UNITYSDK_OFFSET(0x1FE524A0)

inline static constexpr unsigned int DIBNPCGEPAC_CGNOHCPEJBP_TypeDefinitionIndex = 45746;

	class DIBNPCGEPAC_CGNOHCPEJBP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_CGNOHCPEJBP_CTOR_OFFSET))(this);
		}

		::System::Void Enter(::DIBNPCGEPAC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIBNPCGEPAC*))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_CGNOHCPEJBP_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::DIBNPCGEPAC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIBNPCGEPAC*))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_CGNOHCPEJBP_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_CGNOHCPEJBP_EXIT_OFFSET))(this);
		}

	};
