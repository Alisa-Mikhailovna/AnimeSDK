#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDEJKAOFFBO_AssemblySourceKind.h"
#include "unitysdk/RPG/GameCore/IngredientKind.h"
#include "unitysdk/System/Object.h"
class EAGPPDDBBIM;
class EKAFEAJMCPD;
class HLJNBBHKKMI;
namespace UnityEngine { class GameObject; }

#define MDEJKAOFFBO_JIFPKCNGHFE_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D2CA0)
#define MDEJKAOFFBO_JIFPKCNGHFE_DKBOCOFMMGN_OFFSET UNITYSDK_OFFSET(0xC8D3380)
#define MDEJKAOFFBO_JIFPKCNGHFE_ELCIEFMELFL_OFFSET UNITYSDK_OFFSET(0xC8D37E0)
#define MDEJKAOFFBO_JIFPKCNGHFE_FLCGNOOAMJG_OFFSET UNITYSDK_OFFSET(0xC8D3910)
#define MDEJKAOFFBO_JIFPKCNGHFE_ODINOMPCBCC_OFFSET UNITYSDK_OFFSET(0xC8D3430)

inline static constexpr unsigned int MDEJKAOFFBO_JIFPKCNGHFE_TypeDefinitionIndex = 81461;

	class MDEJKAOFFBO_JIFPKCNGHFE : public ::System::Object
	{
	public:
		::EAGPPDDBBIM* EFCOEOGMHPO; // 0x10
		::EKAFEAJMCPD* OJBNGHPNMPP; // 0x18
		::HLJNBBHKKMI* PDENFEFCAGN; // 0x20
		::RPG::GameCore::IngredientKind CMAOAKMIMLA; // 0x28
		::MDEJKAOFFBO_AssemblySourceKind HNPIFHAJIGI; // 0x2C
		::System::Void _ctor(::HLJNBBHKKMI* a1, ::EAGPPDDBBIM* a2, ::RPG::GameCore::IngredientKind a3, ::MDEJKAOFFBO_AssemblySourceKind a4)
		{
			return ((::System::Void(*)(::PVOID, ::HLJNBBHKKMI*, ::EAGPPDDBBIM*, ::RPG::GameCore::IngredientKind, ::MDEJKAOFFBO_AssemblySourceKind))((::PBYTE)hIl2Cpp + MDEJKAOFFBO_JIFPKCNGHFE_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean DKBOCOFMMGN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDEJKAOFFBO_JIFPKCNGHFE_DKBOCOFMMGN_OFFSET))(this);
		}

		::System::Void ODINOMPCBCC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDEJKAOFFBO_JIFPKCNGHFE_ODINOMPCBCC_OFFSET))(this);
		}

		::System::Void ELCIEFMELFL(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDEJKAOFFBO_JIFPKCNGHFE_ELCIEFMELFL_OFFSET))(this, a1);
		}

		::System::Void FLCGNOOAMJG(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MDEJKAOFFBO_JIFPKCNGHFE_FLCGNOOAMJG_OFFSET))(this, a1);
		}

	};
