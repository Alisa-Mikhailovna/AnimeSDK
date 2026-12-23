#pragma once
#include "unitysdk/unitysdk.h"
class FACMNJFJEFP;
namespace RPG::GameCore { class TaskContext; }

#define KKOCEMCJDHF_CTOR_OFFSET UNITYSDK_OFFSET(0xC4205B0)
#define KKOCEMCJDHF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC4205E0)

inline static constexpr unsigned int KKOCEMCJDHF_TypeDefinitionIndex = 57438;

	class KKOCEMCJDHF
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FACMNJFJEFP* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::FACMNJFJEFP*))((::PBYTE)hIl2Cpp + KKOCEMCJDHF_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKOCEMCJDHF_ONTASKBEGIN_OFFSET))(this);
		}

	};
