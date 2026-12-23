#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/StringHash.h"
class OKNPLBDMOJB;
namespace RPG::GameCore { class TaskContext; }

#define MOKGCGDOJIL_CTOR_OFFSET UNITYSDK_OFFSET(0xCA8E250)
#define MOKGCGDOJIL_DALCBAAGIHL_OFFSET UNITYSDK_OFFSET(0xCA8E430)
#define MOKGCGDOJIL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA8E290)

inline static constexpr unsigned int MOKGCGDOJIL_TypeDefinitionIndex = 57366;

	class MOKGCGDOJIL
	{
	public:
		::RPG::GameCore::StringHash APGMNHCMEAC; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OKNPLBDMOJB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::OKNPLBDMOJB*))((::PBYTE)hIl2Cpp + MOKGCGDOJIL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOKGCGDOJIL_ONTASKBEGIN_OFFSET))(this);
		}

		::RPG::GameCore::StringHash DALCBAAGIHL()
		{
			return ((::RPG::GameCore::StringHash(*)(::PVOID))((::PBYTE)hIl2Cpp + MOKGCGDOJIL_DALCBAAGIHL_OFFSET))(this);
		}

	};
