#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
namespace RPG::Client { class PlayLimaoNewsOptionTalk; }
namespace RPG::GameCore { class OptionTalkInfo; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLNMOAKNFBI_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0xED64030)
#define CLNMOAKNFBI_CEDHPNMJGOP_OFFSET UNITYSDK_OFFSET(0xED640A0)
#define CLNMOAKNFBI_CTOR_OFFSET UNITYSDK_OFFSET(0xED636D0)
#define CLNMOAKNFBI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED63BC0)
#define CLNMOAKNFBI_HAFGCHDGLPJ_OFFSET UNITYSDK_OFFSET(0xED63AD0)
#define CLNMOAKNFBI_HPBLOCKNNGA_OFFSET UNITYSDK_OFFSET(0xED63EC0)
#define CLNMOAKNFBI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xED63760)
#define CLNMOAKNFBI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xED63D10)
#define CLNMOAKNFBI_PBNOCMEKDDI_OFFSET UNITYSDK_OFFSET(0xED64170)
#define CLNMOAKNFBI_TICK_OFFSET UNITYSDK_OFFSET(0xED63DA0)

inline static constexpr unsigned int CLNMOAKNFBI_TypeDefinitionIndex = 55240;

	class CLNMOAKNFBI : public ::GELIALJDFBL
	{
	public:
		::RPG::Client::PlayLimaoNewsOptionTalk* OFKGLJOAMLD; // 0x18
		::System::Collections::Generic::List_1<::RPG::GameCore::OptionTalkInfo*>* AMDDFDJAHCG; // 0x20
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
		::System::String* HJLHFOPGJMI; // 0x30
		::System::Collections::Generic::List_1<::System::String*>* FIEMBFNHGEH; // 0x38
		::System::Boolean FJBAHEOKFII; // 0x40
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::PlayLimaoNewsOptionTalk* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::Client::PlayLimaoNewsOptionTalk*))((::PBYTE)hIl2Cpp + CLNMOAKNFBI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNMOAKNFBI_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNMOAKNFBI_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNMOAKNFBI_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CLNMOAKNFBI_TICK_OFFSET))(this, a1);
		}

		::System::Void BKCPMPMKLFI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CLNMOAKNFBI_BKCPMPMKLFI_OFFSET))(this, a1);
		}

		::System::Void CEDHPNMJGOP(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CLNMOAKNFBI_CEDHPNMJGOP_OFFSET))(this, a1);
		}

		::System::Void PBNOCMEKDDI(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CLNMOAKNFBI_PBNOCMEKDDI_OFFSET))(this, a1);
		}

		::System::Boolean HAFGCHDGLPJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLNMOAKNFBI_HAFGCHDGLPJ_OFFSET))(this);
		}

		::System::Boolean HPBLOCKNNGA(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CLNMOAKNFBI_HPBLOCKNNGA_OFFSET))(this, a1);
		}

	};
