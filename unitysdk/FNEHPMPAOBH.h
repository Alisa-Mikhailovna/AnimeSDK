#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class PhotoGraphShowIdentifyResult; }
namespace RPG::GameCore { class TaskContext; }

#define FNEHPMPAOBH_CTOR_OFFSET UNITYSDK_OFFSET(0x172D6180)
#define FNEHPMPAOBH_HDNEDLNJHOK_OFFSET UNITYSDK_OFFSET(0x172D6230)
#define FNEHPMPAOBH_LMCANKPKLJD_OFFSET UNITYSDK_OFFSET(0x172D64E0)
#define FNEHPMPAOBH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172D61B0)

inline static constexpr unsigned int FNEHPMPAOBH_TypeDefinitionIndex = 55383;

	class FNEHPMPAOBH
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphShowIdentifyResult* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphShowIdentifyResult*))((::PBYTE)hIl2Cpp + FNEHPMPAOBH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEHPMPAOBH_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void HDNEDLNJHOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEHPMPAOBH_HDNEDLNJHOK_OFFSET))(this);
		}

		::System::Void LMCANKPKLJD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNEHPMPAOBH_LMCANKPKLJD_OFFSET))(this);
		}

	};
