#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class KFELGAIGHAP;
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class WaitPhotoGraphConditionResult; }
namespace System { class Object; }

#define FKDLMOBMEIC_CTOR_OFFSET UNITYSDK_OFFSET(0x172452A0)
#define FKDLMOBMEIC_DIGNGPBHBEB_OFFSET UNITYSDK_OFFSET(0x17245850)
#define FKDLMOBMEIC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17245390)
#define FKDLMOBMEIC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172456E0)
#define FKDLMOBMEIC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17245770)
#define FKDLMOBMEIC_OOJIFECGAGE_OFFSET UNITYSDK_OFFSET(0x17245630)
#define FKDLMOBMEIC_TICK_OFFSET UNITYSDK_OFFSET(0x17245550)

inline static constexpr unsigned int FKDLMOBMEIC_TypeDefinitionIndex = 55774;

	class FKDLMOBMEIC : public ::GELIALJDFBL
	{
	public:
		::KFELGAIGHAP* CHOOMNGLJHI; // 0x18
		::RPG::GameCore::WaitPhotoGraphConditionResult* OFKGLJOAMLD; // 0x20
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
		::KFELGAIGHAP* LNMOCNDILJN; // 0x30
		::KFELGAIGHAP* HPJPJBLFDGA; // 0x38
		::System::Boolean MFGHMLJJNIG; // 0x40
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitPhotoGraphConditionResult* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPhotoGraphConditionResult*))((::PBYTE)hIl2Cpp + FKDLMOBMEIC_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDLMOBMEIC_DISPOSE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FKDLMOBMEIC_TICK_OFFSET))(this, a1);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDLMOBMEIC_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDLMOBMEIC_ONTASKRESET_OFFSET))(this);
		}

		::System::Void DIGNGPBHBEB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FKDLMOBMEIC_DIGNGPBHBEB_OFFSET))(this, a1);
		}

		::System::Void OOJIFECGAGE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKDLMOBMEIC_OOJIFECGAGE_OFFSET))(this);
		}

	};
