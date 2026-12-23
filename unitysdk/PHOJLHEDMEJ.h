#pragma once
#include "unitysdk/unitysdk.h"
class KFELGAIGHAP;
class PKKNEBGOION;
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class TryRequestEnterRegion; }

#define PHOJLHEDMEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD39AEF0)
#define PHOJLHEDMEJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD39AF90)
#define PHOJLHEDMEJ_IMIPEKBPCCI_OFFSET UNITYSDK_OFFSET(0xD39B6E0)
#define PHOJLHEDMEJ_MFAMHCIPGLL_OFFSET UNITYSDK_OFFSET(0xD39B8B0)
#define PHOJLHEDMEJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD39B2B0)
#define PHOJLHEDMEJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD39B170)

inline static constexpr unsigned int PHOJLHEDMEJ_TypeDefinitionIndex = 61209;

	class PHOJLHEDMEJ
	{
	public:
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
		::RPG::GameCore::TryRequestEnterRegion* OFKGLJOAMLD; // 0x30
		::PKKNEBGOION* AABBECIEAAP; // 0x38
		::KFELGAIGHAP* CIFKKKCHNBM; // 0x40
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TryRequestEnterRegion* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TryRequestEnterRegion*))((::PBYTE)hIl2Cpp + PHOJLHEDMEJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOJLHEDMEJ_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOJLHEDMEJ_ONTASKRESET_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOJLHEDMEJ_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void IMIPEKBPCCI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOJLHEDMEJ_IMIPEKBPCCI_OFFSET))(this);
		}

		::System::Void MFAMHCIPGLL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHOJLHEDMEJ_MFAMHCIPGLL_OFFSET))(this);
		}

	};
