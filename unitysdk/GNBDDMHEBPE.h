#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GELIALJDFBL.h"
class NOJIBEIABPD;
namespace RPG::GameCore { class TaskConfig; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Exception; }
namespace System { class Object; }

#define GNBDDMHEBPE_CTOR_OFFSET UNITYSDK_OFFSET(0x17596490)
#define GNBDDMHEBPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175967E0)
#define GNBDDMHEBPE_DNGLEBACOHB_OFFSET UNITYSDK_OFFSET(0x175966C0)
#define GNBDDMHEBPE_GETCONFIG_OFFSET UNITYSDK_OFFSET(0x17596890)
#define GNBDDMHEBPE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x175964A0)
#define GNBDDMHEBPE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17596790)
#define GNBDDMHEBPE_TICK_OFFSET UNITYSDK_OFFSET(0x17596830)

inline static constexpr unsigned int GNBDDMHEBPE_TypeDefinitionIndex = 54970;

	class GNBDDMHEBPE : public ::GELIALJDFBL
	{
	public:
		::System::Object* NLLLIKOOPNC; // 0x18
		::NOJIBEIABPD* IGHAHBNLIJA; // 0x20
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NOJIBEIABPD* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::NOJIBEIABPD*))((::PBYTE)hIl2Cpp + GNBDDMHEBPE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBDDMHEBPE_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBDDMHEBPE_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBDDMHEBPE_DISPOSE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GNBDDMHEBPE_TICK_OFFSET))(this, a1);
		}

		::RPG::GameCore::TaskConfig* GetConfig()
		{
			return ((::RPG::GameCore::TaskConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNBDDMHEBPE_GETCONFIG_OFFSET))(this);
		}

		::System::Void DNGLEBACOHB(::System::Object* a1, ::System::Exception* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Exception*))((::PBYTE)hIl2Cpp + GNBDDMHEBPE_DNGLEBACOHB_OFFSET))(this, a1, a2);
		}

	};
