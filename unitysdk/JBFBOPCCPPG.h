#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::GameCore { class OptionTalkInfo; }
namespace RPG::GameCore { class PlayOptionTalk; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JBFBOPCCPPG_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0xBF78190)
#define JBFBOPCCPPG_CEDHPNMJGOP_OFFSET UNITYSDK_OFFSET(0xBF78250)
#define JBFBOPCCPPG_CTOR_OFFSET UNITYSDK_OFFSET(0xBF77530)
#define JBFBOPCCPPG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF775D0)
#define JBFBOPCCPPG_MNMBEHACALN_OFFSET UNITYSDK_OFFSET(0xBF78020)
#define JBFBOPCCPPG_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xBF77B60)
#define JBFBOPCCPPG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBF77700)
#define JBFBOPCCPPG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBF77FD0)
#define JBFBOPCCPPG_PBNOCMEKDDI_OFFSET UNITYSDK_OFFSET(0xBF78320)
#define JBFBOPCCPPG_TICK_OFFSET UNITYSDK_OFFSET(0xBF77DD0)

inline static constexpr unsigned int JBFBOPCCPPG_TypeDefinitionIndex = 60665;

	class JBFBOPCCPPG : public ::GELIALJDFBL
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* PFFPBHGNEFM; // 0x18
		::System::Collections::Generic::List_1<::RPG::GameCore::OptionTalkInfo*>* AMDDFDJAHCG; // 0x20
		::RPG::GameCore::PlayOptionTalk* OFKGLJOAMLD; // 0x28
		::System::String* NCCEFIDOIHM; // 0x30
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
		::System::Boolean BKPCHGDNEFH; // 0x40
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayOptionTalk* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayOptionTalk*))((::PBYTE)hIl2Cpp + JBFBOPCCPPG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFBOPCCPPG_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFBOPCCPPG_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnFinishImmediatelyInPerformance(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JBFBOPCCPPG_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET))(this, a1);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFBOPCCPPG_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JBFBOPCCPPG_TICK_OFFSET))(this, a1);
		}

		::System::Void BKCPMPMKLFI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JBFBOPCCPPG_BKCPMPMKLFI_OFFSET))(this, a1);
		}

		::System::Boolean MNMBEHACALN(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JBFBOPCCPPG_MNMBEHACALN_OFFSET))(this, a1);
		}

		::System::Void CEDHPNMJGOP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JBFBOPCCPPG_CEDHPNMJGOP_OFFSET))(this, a1);
		}

		::System::Void PBNOCMEKDDI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JBFBOPCCPPG_PBNOCMEKDDI_OFFSET))(this, a1);
		}

	};
