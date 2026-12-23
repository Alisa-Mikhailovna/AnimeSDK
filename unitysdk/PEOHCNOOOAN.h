#pragma once
#include "unitysdk/unitysdk.h"
namespace RPG::GameCore { class PropSwitchMaterial; }
namespace RPG::GameCore { class TaskContext; }

#define PEOHCNOOOAN_CTOR_OFFSET UNITYSDK_OFFSET(0xD328360)
#define PEOHCNOOOAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD328580)
#define PEOHCNOOOAN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD328390)
#define PEOHCNOOOAN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD328530)

inline static constexpr unsigned int PEOHCNOOOAN_TypeDefinitionIndex = 60750;

	class PEOHCNOOOAN
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropSwitchMaterial* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropSwitchMaterial*))((::PBYTE)hIl2Cpp + PEOHCNOOOAN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEOHCNOOOAN_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEOHCNOOOAN_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEOHCNOOOAN_DISPOSE_OFFSET))(this);
		}

	};
