#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFACHPPOANI.h"
namespace RPG::Client { class UIController; }
namespace RPG::Client::Promises { class Promise; }
namespace System { class Action; }

#define DDIAHFOGOPF_CTOR_OFFSET UNITYSDK_OFFSET(0xFB68590)
#define DDIAHFOGOPF_DEHCLJMCHHO_OFFSET UNITYSDK_OFFSET(0xFB68880)
#define DDIAHFOGOPF_FNGGIEDAJIN_OFFSET UNITYSDK_OFFSET(0xFB68770)
#define DDIAHFOGOPF_ONEXITEND_OFFSET UNITYSDK_OFFSET(0xFB686A0)
#define DDIAHFOGOPF___WAITFORGROUPLOAD_B__6_0_OFFSET UNITYSDK_OFFSET(0xFB688E0)

inline static constexpr unsigned int DDIAHFOGOPF_TypeDefinitionIndex = 88340;

	class DDIAHFOGOPF : public ::HFACHPPOANI
	{
	public:
		::RPG::Client::Promises::Promise* AMMPGAEDBKJ; // 0x10
		::System::Action* JKIGMOOMJOL; // 0x18
		::System::Boolean JCCMFDDCMOK; // 0x20
		::System::Boolean CBIINGLAFKM; // 0x21
		::System::Void _ctor(::RPG::Client::UIController* a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIController*, ::System::Action*))((::PBYTE)hIl2Cpp + DDIAHFOGOPF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnExitEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIAHFOGOPF_ONEXITEND_OFFSET))(this);
		}

		::System::Void FNGGIEDAJIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIAHFOGOPF_FNGGIEDAJIN_OFFSET))(this);
		}

		::System::Void DEHCLJMCHHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIAHFOGOPF_DEHCLJMCHHO_OFFSET))(this);
		}

		::System::Boolean __WaitForGroupLoad_b__6_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIAHFOGOPF___WAITFORGROUPLOAD_B__6_0_OFFSET))(this);
		}

	};
