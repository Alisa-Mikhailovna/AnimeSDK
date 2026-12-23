#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OKIBCDEFAAM;

#define JJOBOPGHEIC_EHDECCFDHBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC1184A0)
#define JJOBOPGHEIC_EHDECCFDHBN_GET_EMPTYPAIRBOARD_OFFSET UNITYSDK_OFFSET(0xC1198C0)
#define JJOBOPGHEIC_EHDECCFDHBN_GET_HASASSIGNABLEBOARDEXCEPTEMPTYPAIR_OFFSET UNITYSDK_OFFSET(0xC1198A0)
#define JJOBOPGHEIC_EHDECCFDHBN_GET_HASASSIGNABLEBOARD_OFFSET UNITYSDK_OFFSET(0xC119880)
#define JJOBOPGHEIC_EHDECCFDHBN_GET_HASSATISFYINGBOARD_OFFSET UNITYSDK_OFFSET(0xC119860)
#define JJOBOPGHEIC_EHDECCFDHBN_GET_REMAININGDICECOUNT_OFFSET UNITYSDK_OFFSET(0xC119840)
#define JJOBOPGHEIC_EHDECCFDHBN_GET_REQUIRESINGLEDICETOSATISFY_OFFSET UNITYSDK_OFFSET(0xC119830)
#define JJOBOPGHEIC_EHDECCFDHBN_SET_EMPTYPAIRBOARD_OFFSET UNITYSDK_OFFSET(0xC1198D0)
#define JJOBOPGHEIC_EHDECCFDHBN_SET_HASASSIGNABLEBOARDEXCEPTEMPTYPAIR_OFFSET UNITYSDK_OFFSET(0xC1198B0)
#define JJOBOPGHEIC_EHDECCFDHBN_SET_HASASSIGNABLEBOARD_OFFSET UNITYSDK_OFFSET(0xC119890)
#define JJOBOPGHEIC_EHDECCFDHBN_SET_HASSATISFYINGBOARD_OFFSET UNITYSDK_OFFSET(0xC119870)
#define JJOBOPGHEIC_EHDECCFDHBN_SET_REMAININGDICECOUNT_OFFSET UNITYSDK_OFFSET(0xC119850)

inline static constexpr unsigned int JJOBOPGHEIC_EHDECCFDHBN_TypeDefinitionIndex = 81058;

	class JJOBOPGHEIC_EHDECCFDHBN : public ::System::Object
	{
	public:
		::OKIBCDEFAAM* _EmptyPairBoard_k__BackingField; // 0x10
		::System::Boolean _RequireSingleDiceToSatisfy_k__BackingField; // 0x18
		::System::Boolean _HasAssignableBoardExceptEmptyPair_k__BackingField; // 0x19
		::System::Boolean _HasSatisfyingBoard_k__BackingField; // 0x1A
		::System::Boolean _HasAssignableBoard_k__BackingField; // 0x1B
		::System::Int32 _RemainingDiceCount_k__BackingField; // 0x1C
		::System::Void _ctor(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_EHDECCFDHBN_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean get_RequireSingleDiceToSatisfy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_EHDECCFDHBN_GET_REQUIRESINGLEDICETOSATISFY_OFFSET))(this);
		}

		::System::Int32 get_RemainingDiceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_EHDECCFDHBN_GET_REMAININGDICECOUNT_OFFSET))(this);
		}

		::System::Void set_RemainingDiceCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_EHDECCFDHBN_SET_REMAININGDICECOUNT_OFFSET))(this, a1);
		}

		::System::Boolean get_HasSatisfyingBoard()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_EHDECCFDHBN_GET_HASSATISFYINGBOARD_OFFSET))(this);
		}

		::System::Void set_HasSatisfyingBoard(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_EHDECCFDHBN_SET_HASSATISFYINGBOARD_OFFSET))(this, a1);
		}

		::System::Boolean get_HasAssignableBoard()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_EHDECCFDHBN_GET_HASASSIGNABLEBOARD_OFFSET))(this);
		}

		::System::Void set_HasAssignableBoard(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_EHDECCFDHBN_SET_HASASSIGNABLEBOARD_OFFSET))(this, a1);
		}

		::System::Boolean get_HasAssignableBoardExceptEmptyPair()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_EHDECCFDHBN_GET_HASASSIGNABLEBOARDEXCEPTEMPTYPAIR_OFFSET))(this);
		}

		::System::Void set_HasAssignableBoardExceptEmptyPair(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_EHDECCFDHBN_SET_HASASSIGNABLEBOARDEXCEPTEMPTYPAIR_OFFSET))(this, a1);
		}

		::OKIBCDEFAAM* get_EmptyPairBoard()
		{
			return ((::OKIBCDEFAAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_EHDECCFDHBN_GET_EMPTYPAIRBOARD_OFFSET))(this);
		}

		::System::Void set_EmptyPairBoard(::OKIBCDEFAAM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + JJOBOPGHEIC_EHDECCFDHBN_SET_EMPTYPAIRBOARD_OFFSET))(this, a1);
		}

	};
