#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class MPIPCMOAOGM;
namespace RPG::GameCore { class PlayNPCBubbleTalk; }
namespace RPG::GameCore { class TargetEvaluator; }
namespace System { class String; }

#define MPIPCMOAOGM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F287AB0)
#define MPIPCMOAOGM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F287AF0)
#define MPIPCMOAOGM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F287A50)

inline static constexpr unsigned int MPIPCMOAOGM_TypeDefinitionIndex = 22053;

	class MPIPCMOAOGM : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
		::Il2CppArray<::System::UInt32>* EGGCADJJJOD; // 0x20
		::System::String* GFNAPNFFGPJ; // 0x28
		::RPG::GameCore::PlayNPCBubbleTalk* AAMIHCPFPIF; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIPCMOAOGM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MPIPCMOAOGM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MPIPCMOAOGM*))((::PBYTE)hIl2Cpp + MPIPCMOAOGM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MPIPCMOAOGM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::MPIPCMOAOGM*))((::PBYTE)hIl2Cpp + MPIPCMOAOGM_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
