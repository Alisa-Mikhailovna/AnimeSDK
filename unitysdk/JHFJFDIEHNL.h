#pragma once
#include "unitysdk/unitysdk.h"
class DOKCINDMGEB;
namespace RPG::GameCore { class TaskContext; }

#define JHFJFDIEHNL_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B8580)
#define JHFJFDIEHNL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC0B85B0)

inline static constexpr unsigned int JHFJFDIEHNL_TypeDefinitionIndex = 54767;

	class JHFJFDIEHNL
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DOKCINDMGEB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::DOKCINDMGEB*))((::PBYTE)hIl2Cpp + JHFJFDIEHNL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFJFDIEHNL_ONTASKBEGIN_OFFSET))(this);
		}

	};
