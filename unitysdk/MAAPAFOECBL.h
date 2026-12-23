#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class UIDragScope; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define MAAPAFOECBL_CTOR_OFFSET UNITYSDK_OFFSET(0xC855940)
#define MAAPAFOECBL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC855A80)
#define MAAPAFOECBL_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0xC8559E0)

inline static constexpr unsigned int MAAPAFOECBL_TypeDefinitionIndex = 51851;

	class MAAPAFOECBL : public ::System::Object
	{
	public:
		::System::Action* EMHNPDNGJBP; // 0x10
		::System::Action* MBOEDFCNCJF; // 0x18
		::R3::Observer_1<::R3::Unit>* PNGDJIHAGPE; // 0x20
		::System::Void _ctor(::R3::Observer_1<::R3::Unit>* a1, ::RPG::Client::UIDragScope* a2, ::System::Func_3<::RPG::Client::UIDragScope*, ::System::Action*, ::System::Action*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*, ::RPG::Client::UIDragScope*, ::System::Func_3<::RPG::Client::UIDragScope*, ::System::Action*, ::System::Action*>*))((::PBYTE)hIl2Cpp + MAAPAFOECBL_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void ILEMLGEGLCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAAPAFOECBL_ILEMLGEGLCC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAAPAFOECBL_DISPOSE_OFFSET))(this);
		}

	};
