#pragma once
#include "unitysdk/unitysdk.h"
class BALFAPGPFGA;
namespace RPG::GameCore { class TaskContext; }

#define MFONAJOKPNB_CTOR_OFFSET UNITYSDK_OFFSET(0xC946D40)
#define MFONAJOKPNB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC946D70)

inline static constexpr unsigned int MFONAJOKPNB_TypeDefinitionIndex = 58023;

	class MFONAJOKPNB
	{
	public:
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BALFAPGPFGA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::BALFAPGPFGA*))((::PBYTE)hIl2Cpp + MFONAJOKPNB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFONAJOKPNB_ONTASKBEGIN_OFFSET))(this);
		}

	};
