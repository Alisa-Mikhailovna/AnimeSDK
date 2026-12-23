#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class UIDropTarget; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define GCGGJIPLHAD_CTOR_OFFSET UNITYSDK_OFFSET(0x173E6C40)
#define GCGGJIPLHAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173E6D80)
#define GCGGJIPLHAD_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0x173E6CE0)

inline static constexpr unsigned int GCGGJIPLHAD_TypeDefinitionIndex = 51882;

	class GCGGJIPLHAD : public ::System::Object
	{
	public:
		::System::Action* MBOEDFCNCJF; // 0x10
		::System::Action* EMHNPDNGJBP; // 0x18
		::R3::Observer_1<::R3::Unit>* PNGDJIHAGPE; // 0x20
		::System::Void _ctor(::R3::Observer_1<::R3::Unit>* a1, ::RPG::Client::UIDropTarget* a2, ::System::Func_3<::RPG::Client::UIDropTarget*, ::System::Action*, ::System::Action*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*, ::RPG::Client::UIDropTarget*, ::System::Func_3<::RPG::Client::UIDropTarget*, ::System::Action*, ::System::Action*>*))((::PBYTE)hIl2Cpp + GCGGJIPLHAD_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void ILEMLGEGLCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGGJIPLHAD_ILEMLGEGLCC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCGGJIPLHAD_DISPOSE_OFFSET))(this);
		}

	};
