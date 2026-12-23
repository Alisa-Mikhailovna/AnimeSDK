#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFOEBJMEFKG_IMKDCMMMIDK.h"
class CHGHIALKMFM;
namespace System { template <typename T> class Predicate_1; }

#define IFOEBJMEFKG_EBHMCNFHLOP_CTOR_OFFSET UNITYSDK_OFFSET(0x17A2E460)
#define IFOEBJMEFKG_EBHMCNFHLOP_GET_MATCHES_OFFSET UNITYSDK_OFFSET(0x17A2FCC0)
#define IFOEBJMEFKG_EBHMCNFHLOP_GET_MOLD_OFFSET UNITYSDK_OFFSET(0x17A2FCA0)
#define IFOEBJMEFKG_EBHMCNFHLOP_SET_MATCHES_OFFSET UNITYSDK_OFFSET(0x17A2FCD0)
#define IFOEBJMEFKG_EBHMCNFHLOP_SET_MOLD_OFFSET UNITYSDK_OFFSET(0x17A2FCB0)

inline static constexpr unsigned int IFOEBJMEFKG_EBHMCNFHLOP_TypeDefinitionIndex = 84130;

	class IFOEBJMEFKG_EBHMCNFHLOP : public ::IFOEBJMEFKG_IMKDCMMMIDK
	{
	public:
		::CHGHIALKMFM* _Mold_k__BackingField; // 0x18
		::System::Predicate_1<::CHGHIALKMFM*>* _Matches_k__BackingField; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOEBJMEFKG_EBHMCNFHLOP_CTOR_OFFSET))(this);
		}

		::CHGHIALKMFM* get_Mold()
		{
			return ((::CHGHIALKMFM*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOEBJMEFKG_EBHMCNFHLOP_GET_MOLD_OFFSET))(this);
		}

		::System::Void set_Mold(::CHGHIALKMFM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CHGHIALKMFM*))((::PBYTE)hIl2Cpp + IFOEBJMEFKG_EBHMCNFHLOP_SET_MOLD_OFFSET))(this, a1);
		}

		::System::Predicate_1<::CHGHIALKMFM*>* get_Matches()
		{
			return ((::System::Predicate_1<::CHGHIALKMFM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOEBJMEFKG_EBHMCNFHLOP_GET_MATCHES_OFFSET))(this);
		}

		::System::Void set_Matches(::System::Predicate_1<::CHGHIALKMFM*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Predicate_1<::CHGHIALKMFM*>*))((::PBYTE)hIl2Cpp + IFOEBJMEFKG_EBHMCNFHLOP_SET_MATCHES_OFFSET))(this, a1);
		}

	};
