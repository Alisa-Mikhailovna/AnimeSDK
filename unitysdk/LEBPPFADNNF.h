#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBLDGJCDJPF.h"
#include "unitysdk/RPG/GameCore/ChimeraDuelTeamType.h"
class ICCLDNDNHPD;
class KNFCEJEJINK;
namespace RPG::GameCore { class ChimeraDuelNpcLeaveNode; }

#define LEBPPFADNNF_CTOR_OFFSET UNITYSDK_OFFSET(0xC631490)
#define LEBPPFADNNF_HJMLOLJBBPH_OFFSET UNITYSDK_OFFSET(0xC6313B0)

inline static constexpr unsigned int LEBPPFADNNF_TypeDefinitionIndex = 82006;

	class LEBPPFADNNF : public ::HBLDGJCDJPF
	{
	public:
		::RPG::GameCore::ChimeraDuelNpcLeaveNode* EABKOHGCHFP; // 0x10
		::RPG::GameCore::ChimeraDuelTeamType PLAGBMGBOAB; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBPPFADNNF_CTOR_OFFSET))(this);
		}

		::KNFCEJEJINK* HJMLOLJBBPH(::ICCLDNDNHPD* a1)
		{
			return ((::KNFCEJEJINK*(*)(::PVOID, ::ICCLDNDNHPD*))((::PBYTE)hIl2Cpp + LEBPPFADNNF_HJMLOLJBBPH_OFFSET))(this, a1);
		}

	};
