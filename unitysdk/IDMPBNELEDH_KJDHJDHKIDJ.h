#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FKIODIMJPNA;
class IDMPBNELEDH;
class IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD;
namespace RPG::GameCore { class LevelCurveInstance; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IDMPBNELEDH_KJDHJDHKIDJ_BHHKMMEJDKA_OFFSET UNITYSDK_OFFSET(0x179CE110)
#define IDMPBNELEDH_KJDHJDHKIDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x179CE080)
#define IDMPBNELEDH_KJDHJDHKIDJ_EFPOOKBLIAO_OFFSET UNITYSDK_OFFSET(0x179CEE60)
#define IDMPBNELEDH_KJDHJDHKIDJ_FPMOOPGJEJF_OFFSET UNITYSDK_OFFSET(0x179CF160)
#define IDMPBNELEDH_KJDHJDHKIDJ_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x179CE5F0)
#define IDMPBNELEDH_KJDHJDHKIDJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x179CE650)
#define IDMPBNELEDH_KJDHJDHKIDJ_HIFNCJIKNJO_OFFSET UNITYSDK_OFFSET(0x179CF0C0)
#define IDMPBNELEDH_KJDHJDHKIDJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x179CE9A0)
#define IDMPBNELEDH_KJDHJDHKIDJ_LFBPHCBIELD_OFFSET UNITYSDK_OFFSET(0x179CE450)
#define IDMPBNELEDH_KJDHJDHKIDJ_NPPBDLLOKJO_OFFSET UNITYSDK_OFFSET(0x179CF4E0)

inline static constexpr unsigned int IDMPBNELEDH_KJDHJDHKIDJ_TypeDefinitionIndex = 62636;

	class IDMPBNELEDH_KJDHJDHKIDJ : public ::System::Object
	{
	public:
		::IDMPBNELEDH* CFKHNPGEAJA; // 0x10
		::RPG::GameCore::LevelCurveInstance* PNOHBBMHGLB; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* DALBPHIMMII; // 0x20
		::System::Single HNEFLJOEPIM; // 0x28
		::System::Void _ctor(::IDMPBNELEDH* a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::IDMPBNELEDH*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean GNNPFBBMFLA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_GNNPFBBMFLA_OFFSET))(this);
		}

		::System::Void BHHKMMEJDKA(::FKIODIMJPNA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FKIODIMJPNA*))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_BHHKMMEJDKA_OFFSET))(this, a1);
		}

		::System::Void LFBPHCBIELD(::FKIODIMJPNA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FKIODIMJPNA*))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_LFBPHCBIELD_OFFSET))(this, a1);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Single HIFNCJIKNJO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_HIFNCJIKNJO_OFFSET))(this);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void EFPOOKBLIAO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_EFPOOKBLIAO_OFFSET))(this);
		}

		::System::Void NPPBDLLOKJO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_NPPBDLLOKJO_OFFSET))(this);
		}

		::System::Void FPMOOPGJEJF(::IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::IDMPBNELEDH_KJDHJDHKIDJ_KGLCDICPEBD*, ::System::Single))((::PBYTE)hIl2Cpp + IDMPBNELEDH_KJDHJDHKIDJ_FPMOOPGJEJF_OFFSET))(this, a1, a2);
		}

	};
