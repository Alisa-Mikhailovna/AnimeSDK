#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingAttributeType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class AOPFJGOELGI;
class GEIFBFHLGEC;

#define OHICKOICFIM_BJEFADCLCIM_OFFSET UNITYSDK_OFFSET(0xCF50640)
#define OHICKOICFIM_EAFFKJNBBDJ_OFFSET UNITYSDK_OFFSET(0xCF50170)
#define OHICKOICFIM_FCJCAIDAKOH_OFFSET UNITYSDK_OFFSET(0xCF506A0)
#define OHICKOICFIM_FIGIAOKLDPP_OFFSET UNITYSDK_OFFSET(0xCF50090)
#define OHICKOICFIM_GJNKFBEGBNF_OFFSET UNITYSDK_OFFSET(0xCF50400)
#define OHICKOICFIM_MMEOMCINFOG_OFFSET UNITYSDK_OFFSET(0xCF504A0)
#define OHICKOICFIM_MNKFAHCJOLB_OFFSET UNITYSDK_OFFSET(0xCF50570)

inline static constexpr unsigned int OHICKOICFIM_TypeDefinitionIndex = 82646;

	class OHICKOICFIM : public ::System::Object
	{
	public:
		static ::System::Boolean FIGIAOKLDPP(::AOPFJGOELGI* a1, ::GEIFBFHLGEC* a2)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*, ::GEIFBFHLGEC*))((::PBYTE)hIl2Cpp + OHICKOICFIM_FIGIAOKLDPP_OFFSET))(a1, a2);
		}

		static ::GEIFBFHLGEC* EAFFKJNBBDJ(::AOPFJGOELGI* a1)
		{
			return ((::GEIFBFHLGEC*(*)(::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + OHICKOICFIM_EAFFKJNBBDJ_OFFSET))(a1);
		}

		static ::System::Boolean GJNKFBEGBNF(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingAttributeType a2, ::RPG::GameCore::FixPoint a3)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + OHICKOICFIM_GJNKFBEGBNF_OFFSET))(a1, a2, a3);
		}

		static ::RPG::GameCore::FixPoint MMEOMCINFOG(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingAttributeType a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingAttributeType))((::PBYTE)hIl2Cpp + OHICKOICFIM_MMEOMCINFOG_OFFSET))(a1, a2);
		}

		static ::RPG::GameCore::FixPoint MNKFAHCJOLB(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingAttributeType a2)
		{
			return ((::RPG::GameCore::FixPoint(*)(::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingAttributeType))((::PBYTE)hIl2Cpp + OHICKOICFIM_MNKFAHCJOLB_OFFSET))(a1, a2);
		}

		static ::System::Boolean BJEFADCLCIM(::AOPFJGOELGI* a1, ::RPG::GameCore::FixPoint a2)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + OHICKOICFIM_BJEFADCLCIM_OFFSET))(a1, a2);
		}

		static ::System::Boolean FCJCAIDAKOH(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + OHICKOICFIM_FCJCAIDAKOH_OFFSET))(a1);
		}

	};
