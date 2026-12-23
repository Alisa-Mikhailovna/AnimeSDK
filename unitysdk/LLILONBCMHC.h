#pragma once
#include "unitysdk/unitysdk.h"
class NGFHCJIAOLH;
class PFFLGOIAEPC;
namespace RPG::GameCore { class TaskContext; }

#define LLILONBCMHC_CTOR_OFFSET UNITYSDK_OFFSET(0xC779410)
#define LLILONBCMHC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC779930)
#define LLILONBCMHC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC779490)
#define LLILONBCMHC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC7798E0)

inline static constexpr unsigned int LLILONBCMHC_TypeDefinitionIndex = 54882;

	class LLILONBCMHC
	{
	public:
		::NGFHCJIAOLH* CKCHKBCBNIJ; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PFFLGOIAEPC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::PFFLGOIAEPC*))((::PBYTE)hIl2Cpp + LLILONBCMHC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLILONBCMHC_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLILONBCMHC_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLILONBCMHC_DISPOSE_OFFSET))(this);
		}

	};
