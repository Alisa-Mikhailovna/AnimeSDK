#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GKCNCLIOFDA_PHAAEKAJHBO;
namespace System { class Object; }

#define GKCNCLIOFDA_CPPMKHDENEA_CTOR_OFFSET UNITYSDK_OFFSET(0x1752A6E0)
#define GKCNCLIOFDA_CPPMKHDENEA_GET_DOUBLEPARTICIPANTS_OFFSET UNITYSDK_OFFSET(0x1752A9A0)
#define GKCNCLIOFDA_CPPMKHDENEA_GET_PARTICIPANTS_OFFSET UNITYSDK_OFFSET(0x1752A9C0)
#define GKCNCLIOFDA_CPPMKHDENEA_GET_SINGLEMEMBER_OFFSET UNITYSDK_OFFSET(0x1752A9B0)

inline static constexpr unsigned int GKCNCLIOFDA_CPPMKHDENEA_TypeDefinitionIndex = 55820;

	class GKCNCLIOFDA_CPPMKHDENEA : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* _DoubleParticipants_k__BackingField; // 0x10
		::Il2CppArray<::System::Object*>* _Participants_k__BackingField; // 0x18
		::GKCNCLIOFDA_PHAAEKAJHBO* _SingleMember_k__BackingField; // 0x20
		::System::Void _ctor(::Il2CppArray<::System::Object*>* a1, ::GKCNCLIOFDA_PHAAEKAJHBO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::GKCNCLIOFDA_PHAAEKAJHBO*))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_CPPMKHDENEA_CTOR_OFFSET))(this, a1, a2);
		}

		::Il2CppArray<::System::Object*>* get_DoubleParticipants()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_CPPMKHDENEA_GET_DOUBLEPARTICIPANTS_OFFSET))(this);
		}

		::GKCNCLIOFDA_PHAAEKAJHBO* get_SingleMember()
		{
			return ((::GKCNCLIOFDA_PHAAEKAJHBO*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_CPPMKHDENEA_GET_SINGLEMEMBER_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* get_Participants()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_CPPMKHDENEA_GET_PARTICIPANTS_OFFSET))(this);
		}

	};
