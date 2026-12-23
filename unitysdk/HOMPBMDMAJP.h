#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class ForceFiveDimLoadModel; }
namespace RPG::GameCore { class TaskContext; }

#define HOMPBMDMAJP_CTOR_OFFSET UNITYSDK_OFFSET(0x178A2F90)
#define HOMPBMDMAJP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178A2FC0)
#define HOMPBMDMAJP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x178A3000)
#define HOMPBMDMAJP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x178A3480)

inline static constexpr unsigned int HOMPBMDMAJP_TypeDefinitionIndex = 55184;

	class HOMPBMDMAJP
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ForceFiveDimLoadModel* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ForceFiveDimLoadModel*))((::PBYTE)hIl2Cpp + HOMPBMDMAJP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOMPBMDMAJP_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOMPBMDMAJP_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOMPBMDMAJP_ONTASKRESET_OFFSET))(this);
		}

	};
