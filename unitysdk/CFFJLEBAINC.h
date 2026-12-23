#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFACHPPOANI.h"
namespace RPG::Client { class UIController; }
namespace RPG::Client::Promises { class Promise; }
namespace System { class Action; }

#define CFFJLEBAINC_ALCAFCEFGDF_OFFSET UNITYSDK_OFFSET(0xDD83290)
#define CFFJLEBAINC_CTOR_OFFSET UNITYSDK_OFFSET(0xDD830B0)
#define CFFJLEBAINC_DEHCLJMCHHO_OFFSET UNITYSDK_OFFSET(0xDD833A0)
#define CFFJLEBAINC_ONEXITBEGIN_OFFSET UNITYSDK_OFFSET(0xDD831C0)
#define CFFJLEBAINC___WAITFORGROUPUNLOAD_B__6_0_OFFSET UNITYSDK_OFFSET(0xDD83400)

inline static constexpr unsigned int CFFJLEBAINC_TypeDefinitionIndex = 88339;

	class CFFJLEBAINC : public ::HFACHPPOANI
	{
	public:
		::RPG::Client::Promises::Promise* DAPEBDCIFCG; // 0x10
		::System::Action* PMDBJKBHAKM; // 0x18
		::System::Boolean JCCMFDDCMOK; // 0x20
		::System::Boolean MDHICNJCPIH; // 0x21
		::System::Void _ctor(::RPG::Client::UIController* a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIController*, ::System::Action*))((::PBYTE)hIl2Cpp + CFFJLEBAINC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnExitBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFJLEBAINC_ONEXITBEGIN_OFFSET))(this);
		}

		::System::Void ALCAFCEFGDF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFJLEBAINC_ALCAFCEFGDF_OFFSET))(this);
		}

		::System::Void DEHCLJMCHHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFJLEBAINC_DEHCLJMCHHO_OFFSET))(this);
		}

		::System::Boolean __WaitForGroupUnload_b__6_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFJLEBAINC___WAITFORGROUPUNLOAD_B__6_0_OFFSET))(this);
		}

	};
