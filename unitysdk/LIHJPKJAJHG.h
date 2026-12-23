#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class DACHOHJFDJH;
class IAAOMMGICFK;
namespace RPG::GameCore { class TaskContext; }

#define LIHJPKJAJHG_CTOR_OFFSET UNITYSDK_OFFSET(0xC6C46B0)
#define LIHJPKJAJHG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6C46C0)
#define LIHJPKJAJHG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC6C4760)
#define LIHJPKJAJHG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC6C4710)
#define LIHJPKJAJHG_TICK_OFFSET UNITYSDK_OFFSET(0xC6C48B0)

inline static constexpr unsigned int LIHJPKJAJHG_TypeDefinitionIndex = 54959;

	class LIHJPKJAJHG : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
		::IAAOMMGICFK* HOADGOKCPDG; // 0x20
		::DACHOHJFDJH* IGHAHBNLIJA; // 0x28
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DACHOHJFDJH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::DACHOHJFDJH*))((::PBYTE)hIl2Cpp + LIHJPKJAJHG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHJPKJAJHG_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHJPKJAJHG_ONTASKRESET_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIHJPKJAJHG_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LIHJPKJAJHG_TICK_OFFSET))(this, a1);
		}

	};
