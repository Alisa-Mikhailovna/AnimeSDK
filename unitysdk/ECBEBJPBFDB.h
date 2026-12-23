#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ECBEBJPBFDB;
namespace System { class String; }

#define ECBEBJPBFDB_CTOR_OFFSET UNITYSDK_OFFSET(0x15220770)
#define ECBEBJPBFDB_DFCGIFCGGBK_OFFSET UNITYSDK_OFFSET(0x15220840)
#define ECBEBJPBFDB_GET_FAILUREREASON_OFFSET UNITYSDK_OFFSET(0x152207A0)
#define ECBEBJPBFDB_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0x15220790)
#define ECBEBJPBFDB_KLNBEHCHGIG_OFFSET UNITYSDK_OFFSET(0x152207B0)

inline static constexpr unsigned int ECBEBJPBFDB_TypeDefinitionIndex = 87727;

	class ECBEBJPBFDB : public ::System::Object
	{
	public:
		::System::String* _FailureReason_k__BackingField; // 0x10
		::System::Boolean _IsSuccess_k__BackingField; // 0x18
		::System::Void _ctor(::System::Boolean a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + ECBEBJPBFDB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean get_IsSuccess()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBEBJPBFDB_GET_ISSUCCESS_OFFSET))(this);
		}

		::System::String* get_FailureReason()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECBEBJPBFDB_GET_FAILUREREASON_OFFSET))(this);
		}

		static ::ECBEBJPBFDB* KLNBEHCHGIG()
		{
			return ((::ECBEBJPBFDB*(*)())((::PBYTE)hIl2Cpp + ECBEBJPBFDB_KLNBEHCHGIG_OFFSET))();
		}

		static ::ECBEBJPBFDB* DFCGIFCGGBK(::System::String* a1)
		{
			return ((::ECBEBJPBFDB*(*)(::System::String*))((::PBYTE)hIl2Cpp + ECBEBJPBFDB_DFCGIFCGGBK_OFFSET))(a1);
		}

	};
