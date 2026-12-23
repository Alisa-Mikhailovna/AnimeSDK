#pragma once
#include "unitysdk/unitysdk.h"
class BBHBLDKGACM;
namespace RPG::GameCore { class TaskContext; }

#define GAOHBLJLHOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x173771A0)
#define GAOHBLJLHOJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x173771D0)

inline static constexpr unsigned int GAOHBLJLHOJ_TypeDefinitionIndex = 54763;

	class GAOHBLJLHOJ
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BBHBLDKGACM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::BBHBLDKGACM*))((::PBYTE)hIl2Cpp + GAOHBLJLHOJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOHBLJLHOJ_ONTASKBEGIN_OFFSET))(this);
		}

	};
