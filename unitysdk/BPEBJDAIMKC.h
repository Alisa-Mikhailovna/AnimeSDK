#pragma once
#include "unitysdk/unitysdk.h"
class EHLALANHDPD;
namespace RPG::GameCore { class TaskContext; }

#define BPEBJDAIMKC_CTOR_OFFSET UNITYSDK_OFFSET(0xD159620)
#define BPEBJDAIMKC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD159650)

inline static constexpr unsigned int BPEBJDAIMKC_TypeDefinitionIndex = 57523;

	class BPEBJDAIMKC
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EHLALANHDPD* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::EHLALANHDPD*))((::PBYTE)hIl2Cpp + BPEBJDAIMKC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPEBJDAIMKC_ONTASKBEGIN_OFFSET))(this);
		}

	};
