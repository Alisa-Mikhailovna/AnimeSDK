#pragma once
#include "unitysdk/unitysdk.h"
class GHNDGHIBKLH;
namespace RPG::GameCore { class TaskContext; }

#define HDHKBOCLBKL_CTOR_OFFSET UNITYSDK_OFFSET(0x176E3720)
#define HDHKBOCLBKL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176E3750)
#define HDHKBOCLBKL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x176E37E0)

inline static constexpr unsigned int HDHKBOCLBKL_TypeDefinitionIndex = 55941;

	class HDHKBOCLBKL
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GHNDGHIBKLH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::GHNDGHIBKLH*))((::PBYTE)hIl2Cpp + HDHKBOCLBKL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDHKBOCLBKL_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDHKBOCLBKL_ONTASKRESET_OFFSET))(this);
		}

	};
