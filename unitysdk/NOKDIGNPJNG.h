#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class KDJNAAOFMMJ;
class KFELGAIGHAP;
namespace RPG::GameCore { class PropPuzzleMissionResetEventListener; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }

#define NOKDIGNPJNG_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9BD70)
#define NOKDIGNPJNG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD9BE30)
#define NOKDIGNPJNG_GLGNJMMMJAF_OFFSET UNITYSDK_OFFSET(0xCD9C1F0)
#define NOKDIGNPJNG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD9BFA0)
#define NOKDIGNPJNG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCD9C060)
#define NOKDIGNPJNG_TICK_OFFSET UNITYSDK_OFFSET(0xCD9C120)

inline static constexpr unsigned int NOKDIGNPJNG_TypeDefinitionIndex = 55469;

	class NOKDIGNPJNG : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::PropPuzzleMissionResetEventListener* OFKGLJOAMLD; // 0x18
		::KFELGAIGHAP* FGFFJBEKHBO; // 0x20
		::KDJNAAOFMMJ* KGGDNBBFDDB; // 0x28
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropPuzzleMissionResetEventListener* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropPuzzleMissionResetEventListener*))((::PBYTE)hIl2Cpp + NOKDIGNPJNG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOKDIGNPJNG_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOKDIGNPJNG_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOKDIGNPJNG_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NOKDIGNPJNG_TICK_OFFSET))(this, a1);
		}

		::System::Void GLGNJMMMJAF(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NOKDIGNPJNG_GLGNJMMMJAF_OFFSET))(this, a1);
		}

	};
