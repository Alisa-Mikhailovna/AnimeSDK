#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKPAHEBOCFF.h"

#define EJPMJLOHFGK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F01C70)
#define EJPMJLOHFGK_GET_STAR_OFFSET UNITYSDK_OFFSET(0x16F01C60)

inline static constexpr unsigned int EJPMJLOHFGK_TypeDefinitionIndex = 82711;

	class EJPMJLOHFGK : public ::FKPAHEBOCFF
	{
	public:
		::System::UInt32 _Star_k__BackingField; // 0x20
		::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::UInt32>* a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + EJPMJLOHFGK_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPMJLOHFGK_GET_STAR_OFFSET))(this);
		}

	};
