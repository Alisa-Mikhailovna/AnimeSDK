#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ConfirmDialogContext.h"
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define JBJMILFNKPF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF80E20)
#define JBJMILFNKPF_DIGMLHNEENE_OFFSET UNITYSDK_OFFSET(0xBF80DD0)
#define JBJMILFNKPF_DKFCPDJOPOH_OFFSET UNITYSDK_OFFSET(0xBF808A0)
#define JBJMILFNKPF_FIKACAGFOCE_OFFSET UNITYSDK_OFFSET(0xBF80C00)
#define JBJMILFNKPF_JMCIBKFHMNI_OFFSET UNITYSDK_OFFSET(0xBF809F0)
#define JBJMILFNKPF__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBF80840)

inline static constexpr unsigned int JBJMILFNKPF_TypeDefinitionIndex = 87889;

	class JBJMILFNKPF : public ::RPG::Client::ConfirmDialogContext
	{
	public:
		::UnityEngine::Transform* POFCJNPNLJG; // 0x1D8
		::System::Boolean HGKPEPILFIO; // 0x1E0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJMILFNKPF_CTOR_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJMILFNKPF__SETUPVIEW_OFFSET))(this);
		}

		::System::Void DKFCPDJOPOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJMILFNKPF_DKFCPDJOPOH_OFFSET))(this);
		}

		::System::Void FIKACAGFOCE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJMILFNKPF_FIKACAGFOCE_OFFSET))(this);
		}

		::System::Void DIGMLHNEENE(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JBJMILFNKPF_DIGMLHNEENE_OFFSET))(this, a1);
		}

		::System::Void JMCIBKFHMNI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJMILFNKPF_JMCIBKFHMNI_OFFSET))(this);
		}

	};
