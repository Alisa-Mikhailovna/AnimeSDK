#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DABGOCJPFBI;
class DIBNPCGEPAC;
class DIBNPCGEPAC_MNALIAPIDIK;
class OCOAGBCDNBC;

#define DIBNPCGEPAC_LENCDPJOFHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE4CEF0)
#define DIBNPCGEPAC_LENCDPJOFHF_ENTER_OFFSET UNITYSDK_OFFSET(0x1FE53F50)
#define DIBNPCGEPAC_LENCDPJOFHF_EXIT_OFFSET UNITYSDK_OFFSET(0x1FE54310)
#define DIBNPCGEPAC_LENCDPJOFHF_TICK_OFFSET UNITYSDK_OFFSET(0x1FE53F60)

inline static constexpr unsigned int DIBNPCGEPAC_LENCDPJOFHF_TypeDefinitionIndex = 45740;

	class DIBNPCGEPAC_LENCDPJOFHF : public ::System::Object
	{
	public:
		::DABGOCJPFBI* NODDCAJHNGO; // 0x10
		::DIBNPCGEPAC_MNALIAPIDIK* HINLDHLJEOG; // 0x18
		::System::Void _ctor(::OCOAGBCDNBC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OCOAGBCDNBC*))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_LENCDPJOFHF_CTOR_OFFSET))(this, a1);
		}

		::System::Void Enter(::DIBNPCGEPAC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIBNPCGEPAC*))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_LENCDPJOFHF_ENTER_OFFSET))(this, a1);
		}

		::System::Void Tick(::DIBNPCGEPAC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DIBNPCGEPAC*))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_LENCDPJOFHF_TICK_OFFSET))(this, a1);
		}

		::System::Void Exit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBNPCGEPAC_LENCDPJOFHF_EXIT_OFFSET))(this);
		}

	};
