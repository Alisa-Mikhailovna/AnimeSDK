#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFNELKNNPGI.h"
#include "unitysdk/System/Nullable_1.h"

#define CDMAOFKFDEE_AMPMEBPABAD_OFFSET UNITYSDK_OFFSET(0xDAF4FB0)
#define CDMAOFKFDEE_BCIPJOLBAPB_OFFSET UNITYSDK_OFFSET(0xDAF4F20)
#define CDMAOFKFDEE_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF4FC0)
#define CDMAOFKFDEE_LIIPIBNJLFC_OFFSET UNITYSDK_OFFSET(0xDAF4F70)
#define CDMAOFKFDEE_PPFPHFKNOCN_OFFSET UNITYSDK_OFFSET(0xDAF4F30)

inline static constexpr unsigned int CDMAOFKFDEE_TypeDefinitionIndex = 80873;

	class CDMAOFKFDEE : public ::DFNELKNNPGI
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMAOFKFDEE_CTOR_OFFSET))(this);
		}

		::System::Int32 BCIPJOLBAPB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMAOFKFDEE_BCIPJOLBAPB_OFFSET))(this);
		}

		::System::Nullable_1<::System::Int32> PPFPHFKNOCN()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMAOFKFDEE_PPFPHFKNOCN_OFFSET))(this);
		}

		::System::Nullable_1<::System::Int32> LIIPIBNJLFC()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMAOFKFDEE_LIIPIBNJLFC_OFFSET))(this);
		}

		::System::Boolean AMPMEBPABAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMAOFKFDEE_AMPMEBPABAD_OFFSET))(this);
		}

	};
