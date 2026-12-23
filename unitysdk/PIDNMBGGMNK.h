#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKPAHEBOCFF.h"

#define PIDNMBGGMNK_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A2750)
#define PIDNMBGGMNK_GET_COST_OFFSET UNITYSDK_OFFSET(0xD3A2740)

inline static constexpr unsigned int PIDNMBGGMNK_TypeDefinitionIndex = 82710;

	class PIDNMBGGMNK : public ::FKPAHEBOCFF
	{
	public:
		::System::Int32 _Cost_k__BackingField; // 0x20
		::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32))((::PBYTE)hIl2Cpp + PIDNMBGGMNK_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Int32 get_Cost()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIDNMBGGMNK_GET_COST_OFFSET))(this);
		}

	};
