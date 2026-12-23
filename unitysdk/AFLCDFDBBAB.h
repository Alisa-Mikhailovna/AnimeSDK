#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::Promises { class Promise; }
namespace RPG::GameCore { class ChimeraTriggerTutorial; }

#define AFLCDFDBBAB_CTOR_OFFSET UNITYSDK_OFFSET(0xDAAE0F0)
#define AFLCDFDBBAB_KMFNKDMEJBC_OFFSET UNITYSDK_OFFSET(0xDAAE1A0)
#define AFLCDFDBBAB_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xDAAE130)

inline static constexpr unsigned int AFLCDFDBBAB_TypeDefinitionIndex = 83060;

	class AFLCDFDBBAB : public ::System::Object
	{
	public:
		::RPG::GameCore::ChimeraTriggerTutorial* IGHAHBNLIJA; // 0x10
		::RPG::Client::Promises::Promise* KKHPFDBFKHH; // 0x18
		::System::Void _ctor(::RPG::GameCore::ChimeraTriggerTutorial* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ChimeraTriggerTutorial*))((::PBYTE)hIl2Cpp + AFLCDFDBBAB_CTOR_OFFSET))(this, a1);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLCDFDBBAB_NPAFMEBNFOB_OFFSET))(this);
		}

		::RPG::Client::Promises::Promise* KMFNKDMEJBC()
		{
			return ((::RPG::Client::Promises::Promise*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLCDFDBBAB_KMFNKDMEJBC_OFFSET))(this);
		}

	};
