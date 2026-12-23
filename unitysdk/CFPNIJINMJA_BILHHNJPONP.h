#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
class CFPNIJINMJA_BILHHNJPONP;
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Text { class StringBuilder; }

#define CFPNIJINMJA_BILHHNJPONP_CTOR_1_OFFSET UNITYSDK_OFFSET(0xE000F90)
#define CFPNIJINMJA_BILHHNJPONP_CTOR_OFFSET UNITYSDK_OFFSET(0xDFFFFE0)
#define CFPNIJINMJA_BILHHNJPONP_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xE000FC0)
#define CFPNIJINMJA_BILHHNJPONP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xE000AB0)
#define CFPNIJINMJA_BILHHNJPONP_EQUALS_OFFSET UNITYSDK_OFFSET(0xE0009B0)
#define CFPNIJINMJA_BILHHNJPONP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xE000520)
#define CFPNIJINMJA_BILHHNJPONP_GET_ACTIONSCORE_OFFSET UNITYSDK_OFFSET(0xE000060)
#define CFPNIJINMJA_BILHHNJPONP_GET_DAMAGEDHPPERCENT_OFFSET UNITYSDK_OFFSET(0xE000020)
#define CFPNIJINMJA_BILHHNJPONP_GET_DAMAGESCORE_OFFSET UNITYSDK_OFFSET(0xE000040)
#define CFPNIJINMJA_BILHHNJPONP_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xDFFFFF0)
#define CFPNIJINMJA_BILHHNJPONP_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xE000480)
#define CFPNIJINMJA_BILHHNJPONP_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xE0003E0)
#define CFPNIJINMJA_BILHHNJPONP_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xE0002C0)
#define CFPNIJINMJA_BILHHNJPONP_SET_ACTIONSCORE_OFFSET UNITYSDK_OFFSET(0xE000070)
#define CFPNIJINMJA_BILHHNJPONP_SET_DAMAGEDHPPERCENT_OFFSET UNITYSDK_OFFSET(0xE000030)
#define CFPNIJINMJA_BILHHNJPONP_SET_DAMAGESCORE_OFFSET UNITYSDK_OFFSET(0xE000050)
#define CFPNIJINMJA_BILHHNJPONP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xE000080)
#define CFPNIJINMJA_BILHHNJPONP__CLONE___OFFSET UNITYSDK_OFFSET(0xE000F20)

inline static constexpr unsigned int CFPNIJINMJA_BILHHNJPONP_TypeDefinitionIndex = 87061;

	class CFPNIJINMJA_BILHHNJPONP : public ::System::Object
	{
	public:
		::System::Int32 _DamagedHpPercent_k__BackingField; // 0x10
		::System::Nullable_1<::System::Int32> _ActionScore_k__BackingField; // 0x14
		::System::Int32 _DamageScore_k__BackingField; // 0x1C
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Nullable_1<::System::Int32> a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void _ctor_1(::CFPNIJINMJA_BILHHNJPONP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CFPNIJINMJA_BILHHNJPONP*))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_CTOR_1_OFFSET))(this, a1);
		}

		::System::Type* get_EqualityContract()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_GET_EQUALITYCONTRACT_OFFSET))(this);
		}

		::System::Int32 get_DamagedHpPercent()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_GET_DAMAGEDHPPERCENT_OFFSET))(this);
		}

		::System::Void set_DamagedHpPercent(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_SET_DAMAGEDHPPERCENT_OFFSET))(this, a1);
		}

		::System::Int32 get_DamageScore()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_GET_DAMAGESCORE_OFFSET))(this);
		}

		::System::Void set_DamageScore(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_SET_DAMAGESCORE_OFFSET))(this, a1);
		}

		::System::Nullable_1<::System::Int32> get_ActionScore()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_GET_ACTIONSCORE_OFFSET))(this);
		}

		::System::Void set_ActionScore(::System::Nullable_1<::System::Int32> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_SET_ACTIONSCORE_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_PRINTMEMBERS_OFFSET))(this, a1);
		}

		static ::System::Boolean op_Inequality(::CFPNIJINMJA_BILHHNJPONP* a1, ::CFPNIJINMJA_BILHHNJPONP* a2)
		{
			return ((::System::Boolean(*)(::CFPNIJINMJA_BILHHNJPONP*, ::CFPNIJINMJA_BILHHNJPONP*))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_OP_INEQUALITY_OFFSET))(a1, a2);
		}

		static ::System::Boolean op_Equality(::CFPNIJINMJA_BILHHNJPONP* a1, ::CFPNIJINMJA_BILHHNJPONP* a2)
		{
			return ((::System::Boolean(*)(::CFPNIJINMJA_BILHHNJPONP*, ::CFPNIJINMJA_BILHHNJPONP*))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_OP_EQUALITY_OFFSET))(a1, a2);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::CFPNIJINMJA_BILHHNJPONP* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CFPNIJINMJA_BILHHNJPONP*))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_EQUALS_1_OFFSET))(this, a1);
		}

		::CFPNIJINMJA_BILHHNJPONP* _Clone__()
		{
			return ((::CFPNIJINMJA_BILHHNJPONP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP__CLONE___OFFSET))(this);
		}

		::System::Void Deconstruct(::System::Int32 a1, ::System::Int32 a2, ::System::Object* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + CFPNIJINMJA_BILHHNJPONP_DECONSTRUCT_OFFSET))(this, a1, a2, a3);
		}

	};
