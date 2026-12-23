#pragma once
#include "unitysdk/unitysdk.h"
class GELIALJDFBL;
namespace RPG::GameCore { class ConvinceMoveNextTurn; }
namespace RPG::GameCore { class TaskContext; }

#define AIGDGFCJMGI_CTOR_OFFSET UNITYSDK_OFFSET(0x12A298F0)
#define AIGDGFCJMGI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x12A29920)
#define AIGDGFCJMGI_SETNEXTTASK_OFFSET UNITYSDK_OFFSET(0x12A29B10)

inline static constexpr unsigned int AIGDGFCJMGI_TypeDefinitionIndex = 54979;

	class AIGDGFCJMGI
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConvinceMoveNextTurn* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvinceMoveNextTurn*))((::PBYTE)hIl2Cpp + AIGDGFCJMGI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGDGFCJMGI_ONTASKBEGIN_OFFSET))(this);
		}

		::GELIALJDFBL* SetNextTask(::GELIALJDFBL* a1)
		{
			return ((::GELIALJDFBL*(*)(::PVOID, ::GELIALJDFBL*))((::PBYTE)hIl2Cpp + AIGDGFCJMGI_SETNEXTTASK_OFFSET))(this, a1);
		}

	};
