#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/PPEffectFilterPriority.h"
#include "unitysdk/RPG/GameCore/PPEffectFilterPriorityGroup.h"
#include "unitysdk/RPG/GameCore/PPEffectFilterType.h"
#include "unitysdk/System/Object.h"
class BEAIJJCDJHO;
namespace System { class String; }

#define BEAIJJCDJHO_CTOR_OFFSET UNITYSDK_OFFSET(0xBEDD2D0)
#define BEAIJJCDJHO_EHMHHDKBGIL_OFFSET UNITYSDK_OFFSET(0xBEDD670)
#define BEAIJJCDJHO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBEDD730)
#define BEAIJJCDJHO_IICAABCDHPM_1_OFFSET UNITYSDK_OFFSET(0xBEDD5C0)
#define BEAIJJCDJHO_IICAABCDHPM_OFFSET UNITYSDK_OFFSET(0xBEDD320)
#define BEAIJJCDJHO_MFCOINKALKA_OFFSET UNITYSDK_OFFSET(0xBEDD2E0)

inline static constexpr unsigned int BEAIJJCDJHO_TypeDefinitionIndex = 73339;

	class BEAIJJCDJHO : public ::System::Object
	{
	public:
		::RPG::GameCore::PPEffectFilterPriority NALMBOOCCIN; // 0x10
		::RPG::GameCore::PPEffectFilterPriorityGroup OMJNGMHJPBD; // 0x14
		::System::Boolean IOBJFEJFLJP; // 0x18
		::System::Boolean BHMGBPJCFBK; // 0x19
		::System::Boolean KCOEPCMEJCB; // 0x1A
		::System::Void _ctor(::RPG::GameCore::PPEffectFilterPriorityGroup a1, ::RPG::GameCore::PPEffectFilterPriority a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::PPEffectFilterPriorityGroup, ::RPG::GameCore::PPEffectFilterPriority))((::PBYTE)hIl2Cpp + BEAIJJCDJHO_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::PPEffectFilterType MFCOINKALKA()
		{
			return ((::RPG::GameCore::PPEffectFilterType(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAIJJCDJHO_MFCOINKALKA_OFFSET))(this);
		}

		::System::Boolean IICAABCDHPM(::BEAIJJCDJHO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BEAIJJCDJHO*))((::PBYTE)hIl2Cpp + BEAIJJCDJHO_IICAABCDHPM_OFFSET))(this, a1);
		}

		::System::Boolean IICAABCDHPM_1(::System::String* a1, ::RPG::GameCore::PPEffectFilterPriorityGroup a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::RPG::GameCore::PPEffectFilterPriorityGroup))((::PBYTE)hIl2Cpp + BEAIJJCDJHO_IICAABCDHPM_1_OFFSET))(this, a1, a2);
		}

		::System::Boolean EHMHHDKBGIL(::RPG::GameCore::PPEffectFilterType a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::GameCore::PPEffectFilterType))((::PBYTE)hIl2Cpp + BEAIJJCDJHO_EHMHHDKBGIL_OFFSET))(this, a1);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAIJJCDJHO_HADOHLNHHGB_OFFSET))(this);
		}

	};
