#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKFPKFFNFLK.h"
#include "unitysdk/System/Object.h"
class ADPGBBMIPHL;
class EOKBDDNBFDN;
class NAJJJACIAHJ;
class OMALHIKKDIJ;
namespace RPG::GameCore { class BangbooVsChenlingRoutineConfig; }

#define CCLCCKKMOBE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDAD1C40)
#define CCLCCKKMOBE_CTOR_OFFSET UNITYSDK_OFFSET(0xDAD1C00)
#define CCLCCKKMOBE_HPMKHIGKAKN_OFFSET UNITYSDK_OFFSET(0xDAD20E0)
#define CCLCCKKMOBE_OBOJEIPJBBJ_OFFSET UNITYSDK_OFFSET(0xDAD1CA0)

inline static constexpr unsigned int CCLCCKKMOBE_TypeDefinitionIndex = 82686;

	class CCLCCKKMOBE : public ::System::Object
	{
	public:
		::EOKBDDNBFDN* MBLGADCPAHI; // 0x10
		::OMALHIKKDIJ* KOIDLDFAKEP; // 0x18
		::HKFPKFFNFLK LPCDHEMDNEL; // 0x20
		// static const ::System::Object GLFDOCLIPOL; // 0x0
		::System::Void _ctor(::OMALHIKKDIJ* a1, ::EOKBDDNBFDN* a2, ::HKFPKFFNFLK a3)
		{
			return ((::System::Void(*)(::PVOID, ::OMALHIKKDIJ*, ::EOKBDDNBFDN*, ::HKFPKFFNFLK))((::PBYTE)hIl2Cpp + CCLCCKKMOBE_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::NAJJJACIAHJ* BPLPBPMEODA(::RPG::GameCore::BangbooVsChenlingRoutineConfig* a1)
		{
			return ((::NAJJJACIAHJ*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingRoutineConfig*))((::PBYTE)hIl2Cpp + CCLCCKKMOBE_BPLPBPMEODA_OFFSET))(this, a1);
		}

		::NAJJJACIAHJ* OBOJEIPJBBJ(::RPG::GameCore::BangbooVsChenlingRoutineConfig* a1, ::System::Int32 a2)
		{
			return ((::NAJJJACIAHJ*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingRoutineConfig*, ::System::Int32))((::PBYTE)hIl2Cpp + CCLCCKKMOBE_OBOJEIPJBBJ_OFFSET))(this, a1, a2);
		}

		::ADPGBBMIPHL* HPMKHIGKAKN(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRoutineConfig*>* a1, ::System::Int32 a2)
		{
			return ((::ADPGBBMIPHL*(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingRoutineConfig*>*, ::System::Int32))((::PBYTE)hIl2Cpp + CCLCCKKMOBE_HPMKHIGKAKN_OFFSET))(this, a1, a2);
		}

	};
