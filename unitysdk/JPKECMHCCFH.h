#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKMNJFFMIFK.h"
#include "unitysdk/FMPCODLIOLG.h"
class CKMNJCKACJB;
class JPKECMHCCFH_OJMLGOMNPFI;
namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JPKECMHCCFH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E3F40)
#define JPKECMHCCFH_DDEIBMEBFND_OFFSET UNITYSDK_OFFSET(0xC1E3B90)
#define JPKECMHCCFH_LEEIHAAIGCB_OFFSET UNITYSDK_OFFSET(0xC1E3CF0)
#define JPKECMHCCFH_PMOHEADFDOH_OFFSET UNITYSDK_OFFSET(0xC1E3B20)
#define JPKECMHCCFH__ONBIND_OFFSET UNITYSDK_OFFSET(0xC1E37B0)

inline static constexpr unsigned int JPKECMHCCFH_TypeDefinitionIndex = 75384;

	class JPKECMHCCFH : public ::FMPCODLIOLG
	{
	public:
		::System::Collections::Generic::Dictionary_2<::DKMNJFFMIFK, ::System::Object*>* JNLOPNECCDP; // 0x68
		::JPKECMHCCFH_OJMLGOMNPFI* NCODOADGHHG; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKECMHCCFH_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKECMHCCFH__ONBIND_OFFSET))(this);
		}

		::System::Void PMOHEADFDOH(::CKMNJCKACJB* a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::CKMNJCKACJB*, ::System::Action*))((::PBYTE)hIl2Cpp + JPKECMHCCFH_PMOHEADFDOH_OFFSET))(this, a1, a2);
		}

		::System::Void LEEIHAAIGCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPKECMHCCFH_LEEIHAAIGCB_OFFSET))(this);
		}

		::JPKECMHCCFH_OJMLGOMNPFI* DDEIBMEBFND(::CKMNJCKACJB* a1)
		{
			return ((::JPKECMHCCFH_OJMLGOMNPFI*(*)(::PVOID, ::CKMNJCKACJB*))((::PBYTE)hIl2Cpp + JPKECMHCCFH_DDEIBMEBFND_OFFSET))(this, a1);
		}

	};
