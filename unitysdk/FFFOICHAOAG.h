#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class OptionTalkInfo; }
namespace RPG::GameCore { class PlayRogueOptionTalk; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFFOICHAOAG_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0x1717BB50)
#define FFFOICHAOAG_CEDHPNMJGOP_OFFSET UNITYSDK_OFFSET(0x1717BC10)
#define FFFOICHAOAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1717B390)
#define FFFOICHAOAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1717B430)
#define FFFOICHAOAG_MNMBEHACALN_OFFSET UNITYSDK_OFFSET(0x1717B9E0)
#define FFFOICHAOAG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1717B560)
#define FFFOICHAOAG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1717B790)
#define FFFOICHAOAG_PBNOCMEKDDI_OFFSET UNITYSDK_OFFSET(0x1717BCE0)
#define FFFOICHAOAG_TICK_OFFSET UNITYSDK_OFFSET(0x1717B7E0)

inline static constexpr unsigned int FFFOICHAOAG_TypeDefinitionIndex = 60668;

	class FFFOICHAOAG : public ::GELIALJDFBL
	{
	public:
		::System::Collections::Generic::List_1<::RPG::GameCore::OptionTalkInfo*>* AMDDFDJAHCG; // 0x18
		::System::String* NCCEFIDOIHM; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* PFFPBHGNEFM; // 0x28
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
		::RPG::GameCore::PlayRogueOptionTalk* OFKGLJOAMLD; // 0x38
		::System::Boolean BKPCHGDNEFH; // 0x40
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayRogueOptionTalk* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayRogueOptionTalk*))((::PBYTE)hIl2Cpp + FFFOICHAOAG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFOICHAOAG_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFOICHAOAG_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFOICHAOAG_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FFFOICHAOAG_TICK_OFFSET))(this, a1);
		}

		::System::Void BKCPMPMKLFI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FFFOICHAOAG_BKCPMPMKLFI_OFFSET))(this, a1);
		}

		::System::Boolean MNMBEHACALN(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FFFOICHAOAG_MNMBEHACALN_OFFSET))(this, a1);
		}

		::System::Void CEDHPNMJGOP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FFFOICHAOAG_CEDHPNMJGOP_OFFSET))(this, a1);
		}

		::System::Void PBNOCMEKDDI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FFFOICHAOAG_PBNOCMEKDDI_OFFSET))(this, a1);
		}

	};
