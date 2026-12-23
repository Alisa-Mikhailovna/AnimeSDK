#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class UIDragSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define MGBILEBCAEM_CTOR_OFFSET UNITYSDK_OFFSET(0xC94B670)
#define MGBILEBCAEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC94B7B0)
#define MGBILEBCAEM_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0xC94B710)

inline static constexpr unsigned int MGBILEBCAEM_TypeDefinitionIndex = 51866;

	class MGBILEBCAEM : public ::System::Object
	{
	public:
		::System::Action* MBOEDFCNCJF; // 0x10
		::R3::Observer_1<::R3::Unit>* PNGDJIHAGPE; // 0x18
		::System::Action* EMHNPDNGJBP; // 0x20
		::System::Void _ctor(::R3::Observer_1<::R3::Unit>* a1, ::RPG::Client::UIDragSource* a2, ::System::Func_3<::RPG::Client::UIDragSource*, ::System::Action*, ::System::Action*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*, ::RPG::Client::UIDragSource*, ::System::Func_3<::RPG::Client::UIDragSource*, ::System::Action*, ::System::Action*>*))((::PBYTE)hIl2Cpp + MGBILEBCAEM_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void ILEMLGEGLCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBILEBCAEM_ILEMLGEGLCC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBILEBCAEM_DISPOSE_OFFSET))(this);
		}

	};
