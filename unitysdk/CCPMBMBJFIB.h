#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DCHMIMANDOP;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CCPMBMBJFIB_ADD_ENDED_OFFSET UNITYSDK_OFFSET(0xDAE0410)
#define CCPMBMBJFIB_ADD_STARTED_OFFSET UNITYSDK_OFFSET(0xDAE0350)
#define CCPMBMBJFIB_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0xDADFF30)
#define CCPMBMBJFIB_CGMEJBEGPNP_OFFSET UNITYSDK_OFFSET(0xDAE02F0)
#define CCPMBMBJFIB_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE04D0)
#define CCPMBMBJFIB_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xDAE0180)
#define CCPMBMBJFIB_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0xDADFE70)
#define CCPMBMBJFIB_GBMLHDDJMJM_OFFSET UNITYSDK_OFFSET(0xDAE0220)
#define CCPMBMBJFIB_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xDAE02B0)
#define CCPMBMBJFIB_GET_ISCOMPLETING_OFFSET UNITYSDK_OFFSET(0xDAE02D0)
#define CCPMBMBJFIB_GGINNOFDBFE_OFFSET UNITYSDK_OFFSET(0xDADFF90)
#define CCPMBMBJFIB_REMOVE_ENDED_OFFSET UNITYSDK_OFFSET(0xDAE0470)
#define CCPMBMBJFIB_REMOVE_STARTED_OFFSET UNITYSDK_OFFSET(0xDAE03B0)
#define CCPMBMBJFIB_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xDAE02C0)
#define CCPMBMBJFIB_SET_ISCOMPLETING_OFFSET UNITYSDK_OFFSET(0xDAE02E0)

inline static constexpr unsigned int CCPMBMBJFIB_TypeDefinitionIndex = 86146;

	class CCPMBMBJFIB : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::DCHMIMANDOP*>* IOPJGJBEMFB; // 0x10
		::System::Action* Ended; // 0x18
		::System::Action* Started; // 0x20
		::System::Boolean _IsActive_k__BackingField; // 0x28
		::System::Boolean _IsCompleting_k__BackingField; // 0x29
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_CTOR_OFFSET))(this);
		}

		::System::Void FHLALJENMHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_FHLALJENMHB_OFFSET))(this);
		}

		::System::Void BJPFKNECHPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_BJPFKNECHPL_OFFSET))(this);
		}

		::DCHMIMANDOP* GGINNOFDBFE(::System::Action* a1)
		{
			return ((::DCHMIMANDOP*(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_GGINNOFDBFE_OFFSET))(this, a1);
		}

		::System::Void DDKJIMBJBMH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_DDKJIMBJBMH_OFFSET))(this);
		}

		::System::Void GBMLHDDJMJM(::DCHMIMANDOP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DCHMIMANDOP*))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_GBMLHDDJMJM_OFFSET))(this, a1);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Void set_IsActive(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_SET_ISACTIVE_OFFSET))(this, a1);
		}

		::System::Boolean get_IsCompleting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_GET_ISCOMPLETING_OFFSET))(this);
		}

		::System::Void set_IsCompleting(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_SET_ISCOMPLETING_OFFSET))(this, a1);
		}

		::System::Boolean CGMEJBEGPNP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_CGMEJBEGPNP_OFFSET))(this);
		}

		::System::Void add_Started(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_ADD_STARTED_OFFSET))(this, a1);
		}

		::System::Void remove_Started(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_REMOVE_STARTED_OFFSET))(this, a1);
		}

		::System::Void add_Ended(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_ADD_ENDED_OFFSET))(this, a1);
		}

		::System::Void remove_Ended(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CCPMBMBJFIB_REMOVE_ENDED_OFFSET))(this, a1);
		}

	};
