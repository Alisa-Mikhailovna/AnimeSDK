#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JFGLAMDBCCH;
namespace System { class String; }

#define JFGLAMDBCCH_CTOR_OFFSET UNITYSDK_OFFSET(0xC0799E0)
#define JFGLAMDBCCH_DFCGIFCGGBK_OFFSET UNITYSDK_OFFSET(0xC079AA0)
#define JFGLAMDBCCH_GET_FAILUREREASON_OFFSET UNITYSDK_OFFSET(0xC079B60)
#define JFGLAMDBCCH_GET_ISCANCELLED_OFFSET UNITYSDK_OFFSET(0xC079B50)
#define JFGLAMDBCCH_GET_ISSUCCESS_OFFSET UNITYSDK_OFFSET(0xC079B40)
#define JFGLAMDBCCH_KLNBEHCHGIG_OFFSET UNITYSDK_OFFSET(0xC079A10)

inline static constexpr unsigned int JFGLAMDBCCH_TypeDefinitionIndex = 86507;

	class JFGLAMDBCCH : public ::System::Object
	{
	public:
		::System::String* _FailureReason_k__BackingField; // 0x10
		::System::Boolean _IsCancelled_k__BackingField; // 0x18
		::System::Boolean _IsSuccess_k__BackingField; // 0x19
		::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + JFGLAMDBCCH_CTOR_OFFSET))(this, a1, a2, a3);
		}

		static ::JFGLAMDBCCH* KLNBEHCHGIG()
		{
			return ((::JFGLAMDBCCH*(*)())((::PBYTE)hIl2Cpp + JFGLAMDBCCH_KLNBEHCHGIG_OFFSET))();
		}

		static ::JFGLAMDBCCH* DFCGIFCGGBK(::System::String* a1, ::System::Boolean a2)
		{
			return ((::JFGLAMDBCCH*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + JFGLAMDBCCH_DFCGIFCGGBK_OFFSET))(a1, a2);
		}

		::System::Boolean get_IsSuccess()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGLAMDBCCH_GET_ISSUCCESS_OFFSET))(this);
		}

		::System::Boolean get_IsCancelled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGLAMDBCCH_GET_ISCANCELLED_OFFSET))(this);
		}

		::System::String* get_FailureReason()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGLAMDBCCH_GET_FAILUREREASON_OFFSET))(this);
		}

	};
