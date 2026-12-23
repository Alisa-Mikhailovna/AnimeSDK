#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class KKJNKPCPICN;
namespace RPG::GameCore { class TaskConfig; }
namespace RPG::GameCore { class TaskContext; }

#define OGNFFPCLPMM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF3EEE0)
#define OGNFFPCLPMM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF3F060)
#define OGNFFPCLPMM_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xCF3F150)
#define OGNFFPCLPMM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF3EEF0)
#define OGNFFPCLPMM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCF3F0A0)
#define OGNFFPCLPMM_TICK_OFFSET UNITYSDK_OFFSET(0xCF3F0F0)

inline static constexpr unsigned int OGNFFPCLPMM_TypeDefinitionIndex = 54766;

	class OGNFFPCLPMM : public ::GELIALJDFBL
	{
	public:
		::KKJNKPCPICN* OFKGLJOAMLD; // 0x18
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::KKJNKPCPICN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::KKJNKPCPICN*))((::PBYTE)hIl2Cpp + OGNFFPCLPMM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGNFFPCLPMM_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGNFFPCLPMM_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGNFFPCLPMM_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OGNFFPCLPMM_TICK_OFFSET))(this, a1);
		}

		::RPG::GameCore::TaskConfig* GetConfig()
		{
			return ((::RPG::GameCore::TaskConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGNFFPCLPMM_GETCONFIG_OFFSET))(this);
		}

	};
