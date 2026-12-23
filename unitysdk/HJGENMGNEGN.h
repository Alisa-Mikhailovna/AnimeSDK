#pragma once
#include "unitysdk/unitysdk.h"
class CKDNKJHGEKF;
class HAKLINMMANA;
namespace RPG::GameCore { class TaskContext; }

#define HJGENMGNEGN_CTOR_OFFSET UNITYSDK_OFFSET(0x177ED7B0)
#define HJGENMGNEGN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x177ED860)

inline static constexpr unsigned int HJGENMGNEGN_TypeDefinitionIndex = 54768;

	class HJGENMGNEGN
	{
	public:
		::CKDNKJHGEKF* LNELEMPGIEJ; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::HAKLINMMANA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::HAKLINMMANA*))((::PBYTE)hIl2Cpp + HJGENMGNEGN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJGENMGNEGN_ONTASKBEGIN_OFFSET))(this);
		}

	};
