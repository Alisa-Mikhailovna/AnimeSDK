#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BOEIAGPENLB;
class MKMEPOHGPMN;
class OBJANKHLNGO;

#define NIHDBPHIPIM_CTOR_OFFSET UNITYSDK_OFFSET(0xCC7AB90)
#define NIHDBPHIPIM_JAHDBABHGJM_OFFSET UNITYSDK_OFFSET(0xCC7AD00)
#define NIHDBPHIPIM_START_OFFSET UNITYSDK_OFFSET(0xCC7AC10)
#define NIHDBPHIPIM_STOP_OFFSET UNITYSDK_OFFSET(0xCC7ACA0)

inline static constexpr unsigned int NIHDBPHIPIM_TypeDefinitionIndex = 85432;

	class NIHDBPHIPIM : public ::System::Object
	{
	public:
		::BOEIAGPENLB* LBNAGLIGKIO; // 0x10
		::OBJANKHLNGO* GJALMBBNNOF; // 0x18
		::System::Void _ctor(::BOEIAGPENLB* a1, ::OBJANKHLNGO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BOEIAGPENLB*, ::OBJANKHLNGO*))((::PBYTE)hIl2Cpp + NIHDBPHIPIM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHDBPHIPIM_START_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHDBPHIPIM_STOP_OFFSET))(this);
		}

		::System::Void JAHDBABHGJM(::MKMEPOHGPMN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MKMEPOHGPMN*))((::PBYTE)hIl2Cpp + NIHDBPHIPIM_JAHDBABHGJM_OFFSET))(this, a1);
		}

	};
