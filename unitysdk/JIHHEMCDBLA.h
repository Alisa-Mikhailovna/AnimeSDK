#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JIHHEMCDBLA_APGDAPOMAJC_OFFSET UNITYSDK_OFFSET(0xC1040E0)
#define JIHHEMCDBLA_CPJHCALNJJN_OFFSET UNITYSDK_OFFSET(0xC104070)
#define JIHHEMCDBLA_IICLPEFCAHA_OFFSET UNITYSDK_OFFSET(0xC104210)

inline static constexpr unsigned int JIHHEMCDBLA_TypeDefinitionIndex = 85988;

	class JIHHEMCDBLA : public ::System::Object
	{
	public:
		static ::System::UInt32 CPJHCALNJJN(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32))((::PBYTE)hIl2Cpp + JIHHEMCDBLA_CPJHCALNJJN_OFFSET))(a1, a2);
		}

		static ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* APGDAPOMAJC(::Il2CppArray<::System::UInt32>* a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + JIHHEMCDBLA_APGDAPOMAJC_OFFSET))(a1);
		}

		static ::RPG::GameCore::FixPoint IICLPEFCAHA(::System::Int32 a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::System::Int32))((::PBYTE)hIl2Cpp + JIHHEMCDBLA_IICLPEFCAHA_OFFSET))(a1);
		}

	};
