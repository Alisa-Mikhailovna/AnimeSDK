#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class CloseupShotProcedureConfig; }
namespace RPG::GameCore { class CloseupShotProcedureTemplateList; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F698330)
#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F698250)
#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_PAABEMLAHOL_OFFSET UNITYSDK_OFFSET(0x1F698340)

namespace RPG::GameCore
{
	inline static constexpr unsigned int CloseupShotProcedureTemplateList_TypeDefinitionIndex = 17044;

	class CloseupShotProcedureTemplateList : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::RPG::GameCore::CloseupShotProcedureConfig*>* Configs; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CloseupShotProcedureTemplateList* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloseupShotProcedureTemplateList*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		::RPG::GameCore::CloseupShotProcedureConfig* PAABEMLAHOL(::System::String* a1)
		{
			return ((::RPG::GameCore::CloseupShotProcedureConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_GAMECORE_CLOSEUPSHOTPROCEDURETEMPLATELIST_PAABEMLAHOL_OFFSET))(this, a1);
		}

	};
}
