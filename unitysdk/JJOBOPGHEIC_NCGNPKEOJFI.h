#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }
namespace RPG { template <typename T> class PoolList_1; }

#define JJOBOPGHEIC_NCGNPKEOJFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC118480)
#define JJOBOPGHEIC_NCGNPKEOJFI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC117C10)
#define JJOBOPGHEIC_NCGNPKEOJFI_GET_BOARDSCONTEXT_OFFSET UNITYSDK_OFFSET(0xC119910)
#define JJOBOPGHEIC_NCGNPKEOJFI_GET_BOARDS_OFFSET UNITYSDK_OFFSET(0xC119900)
#define JJOBOPGHEIC_NCGNPKEOJFI_GET_DICECONTEXT_OFFSET UNITYSDK_OFFSET(0xC1198F0)
#define JJOBOPGHEIC_NCGNPKEOJFI_GET_DICE_OFFSET UNITYSDK_OFFSET(0xC1198E0)

inline static constexpr unsigned int JJOBOPGHEIC_NCGNPKEOJFI_TypeDefinitionIndex = 81057;

	class JJOBOPGHEIC_NCGNPKEOJFI : public ::System::Object
	{
	public:
		::Entitas::IContext* _BoardsContext_k__BackingField; // 0x10
		::Entitas::IContext* _DiceContext_k__BackingField; // 0x18
		::RPG::PoolList_1<::System::Int32>* _Boards_k__BackingField; // 0x20
		::RPG::PoolList_1<::System::Int32>* _Dice_k__BackingField; // 0x28
		::System::Void _ctor(::RPG::PoolList_1<::System::Int32>* a1, ::Entitas::IContext* a2, ::RPG::PoolList_1<::System::Int32>* a3, ::Entitas::IContext* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::PoolList_1<::System::Int32>*, ::Entitas::IContext*, ::RPG::PoolList_1<::System::Int32>*, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_NCGNPKEOJFI_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::PoolList_1<::System::Int32>* get_Dice()
		{
			return ((::RPG::PoolList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_NCGNPKEOJFI_GET_DICE_OFFSET))(this);
		}

		::Entitas::IContext* get_DiceContext()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_NCGNPKEOJFI_GET_DICECONTEXT_OFFSET))(this);
		}

		::RPG::PoolList_1<::System::Int32>* get_Boards()
		{
			return ((::RPG::PoolList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_NCGNPKEOJFI_GET_BOARDS_OFFSET))(this);
		}

		::Entitas::IContext* get_BoardsContext()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_NCGNPKEOJFI_GET_BOARDSCONTEXT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_NCGNPKEOJFI_DISPOSE_OFFSET))(this);
		}

	};
