#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOGBIBJLPJB.h"
#include "unitysdk/System/Object.h"
class LAJCPEFEOPN;
class PEELDCHBLJK;
namespace RPG::GameCore { class LevelPedestrianV2IntersectionChenLingFactorySpawnInfo; }

#define FCFPLEDCJKF_DDCNDOLOCLD_CTOR_OFFSET UNITYSDK_OFFSET(0x170F0F00)
#define FCFPLEDCJKF_DDCNDOLOCLD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170F1370)
#define FCFPLEDCJKF_DDCNDOLOCLD_DJDMHIDOCHN_OFFSET UNITYSDK_OFFSET(0x170F1440)
#define FCFPLEDCJKF_DDCNDOLOCLD_INIJCJJLPKM_OFFSET UNITYSDK_OFFSET(0x170F1640)
#define FCFPLEDCJKF_DDCNDOLOCLD_NKJJNFGGIIA_OFFSET UNITYSDK_OFFSET(0x170F1D30)

inline static constexpr unsigned int FCFPLEDCJKF_DDCNDOLOCLD_TypeDefinitionIndex = 72467;

	class FCFPLEDCJKF_DDCNDOLOCLD : public ::System::Object
	{
	public:
		::Il2CppArray<::JOGBIBJLPJB>* KFAMJKJOIDF; // 0x10
		::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactorySpawnInfo* CIKPBGDIABO; // 0x18
		::System::Single HALDDNCJIIK; // 0x20
		::System::Void _ctor(::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactorySpawnInfo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactorySpawnInfo*))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_DDCNDOLOCLD_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 DJDMHIDOCHN()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_DDCNDOLOCLD_DJDMHIDOCHN_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_DDCNDOLOCLD_DISPOSE_OFFSET))(this);
		}

		::LAJCPEFEOPN* INIJCJJLPKM(::PEELDCHBLJK* a1, ::System::Single a2)
		{
			return ((::LAJCPEFEOPN*(*)(::PVOID, ::PEELDCHBLJK*, ::System::Single))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_DDCNDOLOCLD_INIJCJJLPKM_OFFSET))(this, a1, a2);
		}

		::System::Single NKJJNFGGIIA()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFPLEDCJKF_DDCNDOLOCLD_NKJJNFGGIIA_OFFSET))(this);
		}

	};
