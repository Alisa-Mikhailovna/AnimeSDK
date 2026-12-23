#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_CTOR_OFFSET UNITYSDK_OFFSET(0xCA57960)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_FDNKPDJKMAL_OFFSET UNITYSDK_OFFSET(0xCA56FD0)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_REASON_OFFSET UNITYSDK_OFFSET(0xCA57A20)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_SETCOLLIDERFLAG_OFFSET UNITYSDK_OFFSET(0xCA57A50)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xCA57A30)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_HPKIIJEGDLP_OFFSET UNITYSDK_OFFSET(0xCA57880)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_NBLADDNNAGJ_OFFSET UNITYSDK_OFFSET(0xCA572B0)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_SET_SETCOLLIDERFLAG_OFFSET UNITYSDK_OFFSET(0xCA57A60)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xCA57A40)

inline static constexpr unsigned int MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_TypeDefinitionIndex = 80262;

	class MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN : public ::System::Object
	{
	public:
		::System::UInt32 _Reason_k__BackingField; // 0x10
		::System::Single ELEGHCFHEMA; // 0x14
		::System::Single JLLLCKMMNED; // 0x18
		::System::Single _Value_k__BackingField; // 0x1C
		::System::Single JDFDHGPENJD; // 0x20
		::System::Single MJCIPPMIDBE; // 0x24
		::System::Boolean _SetColliderFlag_k__BackingField; // 0x28
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_Reason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_REASON_OFFSET))(this);
		}

		::System::Single get_Value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_Value(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_SET_VALUE_OFFSET))(this, a1);
		}

		::System::Boolean get_SetColliderFlag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_SETCOLLIDERFLAG_OFFSET))(this);
		}

		::System::Void set_SetColliderFlag(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_SET_SETCOLLIDERFLAG_OFFSET))(this, a1);
		}

		::System::Boolean FDNKPDJKMAL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_FDNKPDJKMAL_OFFSET))(this);
		}

		::System::Void NBLADDNNAGJ(::System::Single a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_NBLADDNNAGJ_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HPKIIJEGDLP(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_HPKIIJEGDLP_OFFSET))(this, a1);
		}

	};
