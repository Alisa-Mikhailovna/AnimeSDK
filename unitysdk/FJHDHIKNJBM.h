#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class KFELGAIGHAP;
namespace RPG::GameCore { class RegionEraStateChangeListener; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }

#define FJHDHIKNJBM_CTOR_OFFSET UNITYSDK_OFFSET(0x1721C990)
#define FJHDHIKNJBM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1721D030)
#define FJHDHIKNJBM_LMIBNFNIKDC_OFFSET UNITYSDK_OFFSET(0x1721CD20)
#define FJHDHIKNJBM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1721CA80)
#define FJHDHIKNJBM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1721CF70)
#define FJHDHIKNJBM_TICK_OFFSET UNITYSDK_OFFSET(0x1721D1A0)

inline static constexpr unsigned int FJHDHIKNJBM_TypeDefinitionIndex = 55043;

	class FJHDHIKNJBM : public ::GELIALJDFBL
	{
	public:
		::RPG::GameCore::RegionEraStateChangeListener* IGHAHBNLIJA; // 0x18
		::KFELGAIGHAP* AGDJANGLELC; // 0x20
		::KFELGAIGHAP* CNDAFHGGFOE; // 0x28
		::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
		::System::Boolean HPPIMDBIDKA; // 0x38
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RegionEraStateChangeListener* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RegionEraStateChangeListener*))((::PBYTE)hIl2Cpp + FJHDHIKNJBM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJHDHIKNJBM_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJHDHIKNJBM_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJHDHIKNJBM_DISPOSE_OFFSET))(this);
		}

		::System::Void LMIBNFNIKDC(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FJHDHIKNJBM_LMIBNFNIKDC_OFFSET))(this, a1);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FJHDHIKNJBM_TICK_OFFSET))(this, a1);
		}

	};
