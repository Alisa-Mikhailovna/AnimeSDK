#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FLJGOMIEFDG;
class MIAELNEJDNJ;

#define PHEKFIHCFHE_CTOR_OFFSET UNITYSDK_OFFSET(0xD387AF0)
#define PHEKFIHCFHE_GET_FIRSTINPUTSKILL_OFFSET UNITYSDK_OFFSET(0xD387AA0)
#define PHEKFIHCFHE_GET_FIRSTINPUT_OFFSET UNITYSDK_OFFSET(0xD387A90)
#define PHEKFIHCFHE_GET_RESULTSKILL_OFFSET UNITYSDK_OFFSET(0xD387AE0)
#define PHEKFIHCFHE_GET_RESULT_OFFSET UNITYSDK_OFFSET(0xD387AD0)
#define PHEKFIHCFHE_GET_SECONDINPUTSKILL_OFFSET UNITYSDK_OFFSET(0xD387AC0)
#define PHEKFIHCFHE_GET_SECONDINPUT_OFFSET UNITYSDK_OFFSET(0xD387AB0)

inline static constexpr unsigned int PHEKFIHCFHE_TypeDefinitionIndex = 87660;

	class PHEKFIHCFHE : public ::System::Object
	{
	public:
		::FLJGOMIEFDG* _ResultSkill_k__BackingField; // 0x10
		::FLJGOMIEFDG* _FirstInputSkill_k__BackingField; // 0x18
		::MIAELNEJDNJ* _Result_k__BackingField; // 0x20
		::FLJGOMIEFDG* _SecondInputSkill_k__BackingField; // 0x28
		::MIAELNEJDNJ* _FirstInput_k__BackingField; // 0x30
		::MIAELNEJDNJ* _SecondInput_k__BackingField; // 0x38
		::System::Void _ctor(::MIAELNEJDNJ* a1, ::FLJGOMIEFDG* a2, ::MIAELNEJDNJ* a3, ::FLJGOMIEFDG* a4, ::MIAELNEJDNJ* a5, ::FLJGOMIEFDG* a6)
		{
			return ((::System::Void(*)(::PVOID, ::MIAELNEJDNJ*, ::FLJGOMIEFDG*, ::MIAELNEJDNJ*, ::FLJGOMIEFDG*, ::MIAELNEJDNJ*, ::FLJGOMIEFDG*))((::PBYTE)hIl2Cpp + PHEKFIHCFHE_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::MIAELNEJDNJ* get_FirstInput()
		{
			return ((::MIAELNEJDNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEKFIHCFHE_GET_FIRSTINPUT_OFFSET))(this);
		}

		::FLJGOMIEFDG* get_FirstInputSkill()
		{
			return ((::FLJGOMIEFDG*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEKFIHCFHE_GET_FIRSTINPUTSKILL_OFFSET))(this);
		}

		::MIAELNEJDNJ* get_SecondInput()
		{
			return ((::MIAELNEJDNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEKFIHCFHE_GET_SECONDINPUT_OFFSET))(this);
		}

		::FLJGOMIEFDG* get_SecondInputSkill()
		{
			return ((::FLJGOMIEFDG*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEKFIHCFHE_GET_SECONDINPUTSKILL_OFFSET))(this);
		}

		::MIAELNEJDNJ* get_Result()
		{
			return ((::MIAELNEJDNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEKFIHCFHE_GET_RESULT_OFFSET))(this);
		}

		::FLJGOMIEFDG* get_ResultSkill()
		{
			return ((::FLJGOMIEFDG*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEKFIHCFHE_GET_RESULTSKILL_OFFSET))(this);
		}

	};
