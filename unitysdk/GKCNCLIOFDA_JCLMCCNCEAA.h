#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }

#define GKCNCLIOFDA_JCLMCCNCEAA_CTOR_OFFSET UNITYSDK_OFFSET(0x1752ABB0)
#define GKCNCLIOFDA_JCLMCCNCEAA_GET_MEMBERS_OFFSET UNITYSDK_OFFSET(0x1752AD70)
#define GKCNCLIOFDA_JCLMCCNCEAA_GET_PARTICIPANTS_OFFSET UNITYSDK_OFFSET(0x1752AD80)

inline static constexpr unsigned int GKCNCLIOFDA_JCLMCCNCEAA_TypeDefinitionIndex = 55818;

	class GKCNCLIOFDA_JCLMCCNCEAA : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* _Participants_k__BackingField; // 0x10
		::Il2CppArray<::System::Object*>* _Members_k__BackingField; // 0x18
		::System::Void _ctor(::Il2CppArray<::System::Object*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_JCLMCCNCEAA_CTOR_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::Object*>* get_Members()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_JCLMCCNCEAA_GET_MEMBERS_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* get_Participants()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKCNCLIOFDA_JCLMCCNCEAA_GET_PARTICIPANTS_OFFSET))(this);
		}

	};
