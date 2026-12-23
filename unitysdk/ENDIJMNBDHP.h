#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPreparationDecision.h"
#include "unitysdk/System/Object.h"
class BOBEICIPCNK;

#define ENDIJMNBDHP_CTOR_OFFSET UNITYSDK_OFFSET(0x16F7CFF0)
#define ENDIJMNBDHP_GET_DECISION_OFFSET UNITYSDK_OFFSET(0x16F7CFD0)
#define ENDIJMNBDHP_GET_RESPONSE_OFFSET UNITYSDK_OFFSET(0x16F7CFE0)

inline static constexpr unsigned int ENDIJMNBDHP_TypeDefinitionIndex = 87762;

	class ENDIJMNBDHP : public ::System::Object
	{
	public:
		::BOBEICIPCNK* _Response_k__BackingField; // 0x10
		::RPG::Client::ActivityBangboo::BangbooPreparationDecision _Decision_k__BackingField; // 0x18
		::System::Void _ctor(::RPG::Client::ActivityBangboo::BangbooPreparationDecision a1, ::BOBEICIPCNK* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooPreparationDecision, ::BOBEICIPCNK*))((::PBYTE)hIl2Cpp + ENDIJMNBDHP_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::ActivityBangboo::BangbooPreparationDecision get_Decision()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooPreparationDecision(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDIJMNBDHP_GET_DECISION_OFFSET))(this);
		}

		::BOBEICIPCNK* get_Response()
		{
			return ((::BOBEICIPCNK*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENDIJMNBDHP_GET_RESPONSE_OFFSET))(this);
		}

	};
