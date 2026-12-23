#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CACNLLMKCPD.h"
#include "unitysdk/GELIALJDFBL.h"
class LNCKNPPCBDN;
class PEEDLCHFAFL;
class PNFHKPJGEHM;
namespace RPG::Client { class FiveDimGameInstance; }
namespace RPG::Client { class FiveDimTrainModeDisplayInfos; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class String; }

#define MDONAKLJPHM_CCTOR_OFFSET UNITYSDK_OFFSET(0xC8E8910)
#define MDONAKLJPHM_CTOR_OFFSET UNITYSDK_OFFSET(0xC8E7BD0)
#define MDONAKLJPHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8E7BE0)
#define MDONAKLJPHM_LAKCOCOAHEP_OFFSET UNITYSDK_OFFSET(0xC8E8420)
#define MDONAKLJPHM_MDDEKBBMDEK_OFFSET UNITYSDK_OFFSET(0xC8E7F60)
#define MDONAKLJPHM_OFGJJEONDMO_OFFSET UNITYSDK_OFFSET(0xC8E86A0)
#define MDONAKLJPHM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC8E7C30)
#define MDONAKLJPHM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC8E85B0)
#define MDONAKLJPHM_TICK_OFFSET UNITYSDK_OFFSET(0xC8E8610)

inline static constexpr unsigned int MDONAKLJPHM_TypeDefinitionIndex = 55161;

	class MDONAKLJPHM : public ::GELIALJDFBL
	{
	public:
		::RPG::Client::FiveDimGameInstance* HOADGOKCPDG; // 0x18
		::System::String* AFOPPLHPNJG; // 0x20
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
		::RPG::Client::FiveDimTrainModeDisplayInfos* OGHHCMNOHPN; // 0x30
		::Il2CppArray<::CACNLLMKCPD>* KAGPCNICGGG; // 0x38
		::PEEDLCHFAFL* PDENFEFCAGN; // 0x40
		::LNCKNPPCBDN* OFKGLJOAMLD; // 0x48
		::System::Single BPGPEHBJDHP; // 0x50
		::System::Int16 JJKAKOGGDBO; // 0x54
		::System::Int16 DNCNBPLAOBM; // 0x56
		static ::PNFHKPJGEHM** StaticGet_HOIJHGMGPKK()
		{
			return (::PNFHKPJGEHM**)UnitySDK::FromName("", "MDONAKLJPHM")->GetStaticField(0x77C50);
		}

		// static const ::System::Object JHMIABDLKNJ; // 0x0
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::LNCKNPPCBDN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::LNCKNPPCBDN*))((::PBYTE)hIl2Cpp + MDONAKLJPHM_CTOR_OFFSET))(this, a1, a2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDONAKLJPHM_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDONAKLJPHM_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDONAKLJPHM_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDONAKLJPHM_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDONAKLJPHM_TICK_OFFSET))(this, a1);
		}

		::System::Void MDDEKBBMDEK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDONAKLJPHM_MDDEKBBMDEK_OFFSET))(this);
		}

		::System::Void LAKCOCOAHEP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDONAKLJPHM_LAKCOCOAHEP_OFFSET))(this);
		}

		::System::Void OFGJJEONDMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDONAKLJPHM_OFGJJEONDMO_OFFSET))(this);
		}

	};
