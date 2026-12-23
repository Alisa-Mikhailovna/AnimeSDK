#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ABFLKIBIFDM;
namespace RPG::GameCore { class GameEntity; }

#define KLHPGILEONH_PJKDDICEPAB_CTOR_OFFSET UNITYSDK_OFFSET(0xC477440)
#define KLHPGILEONH_PJKDDICEPAB_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0xC477770)

inline static constexpr unsigned int KLHPGILEONH_PJKDDICEPAB_TypeDefinitionIndex = 58344;

	class KLHPGILEONH_PJKDDICEPAB : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* BKEDPLIEJMC; // 0x10
		::System::UInt32 OHIDKMKBIGJ; // 0x18
		::System::Byte _padding0[0x4];
		::System::Double PNNCHMGJFBJ; // 0x20
		::System::Double ELEJAOKKHFO; // 0x28
		::System::Double PFIAONCIHOG; // 0x30
		::System::Double FKOGJCPGFPD; // 0x38
		::System::Boolean HCJHAHLEGHE; // 0x40
		::System::Boolean ICFMHKKLPKG; // 0x41
		::System::Byte _padding1[0x2];
		::System::UInt32 IBNLKOLLPJH; // 0x44
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHPGILEONH_PJKDDICEPAB_CTOR_OFFSET))(this);
		}

		::ABFLKIBIFDM* HMPDCLHIPHI()
		{
			return ((::ABFLKIBIFDM*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHPGILEONH_PJKDDICEPAB_HMPDCLHIPHI_OFFSET))(this);
		}

	};
