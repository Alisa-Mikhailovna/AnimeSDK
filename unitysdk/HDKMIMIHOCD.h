#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OBJANKHLNGO;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HDKMIMIHOCD_BNHOBECHKHB_OFFSET UNITYSDK_OFFSET(0x176EC5F0)
#define HDKMIMIHOCD_CNLIFCNKBGC_OFFSET UNITYSDK_OFFSET(0x176EBC40)
#define HDKMIMIHOCD_COHNOMFIEIO_OFFSET UNITYSDK_OFFSET(0x176EBBC0)
#define HDKMIMIHOCD_CTOR_OFFSET UNITYSDK_OFFSET(0x176EBD60)
#define HDKMIMIHOCD_FDIAAODLOOP_OFFSET UNITYSDK_OFFSET(0x176EBCC0)
#define HDKMIMIHOCD_IBFHMKMFFHG_OFFSET UNITYSDK_OFFSET(0x176EBC00)
#define HDKMIMIHOCD_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x176EBF00)
#define HDKMIMIHOCD_MAHMAPMBOPM_OFFSET UNITYSDK_OFFSET(0x176EBC80)
#define HDKMIMIHOCD_MPPOACLFLEO_OFFSET UNITYSDK_OFFSET(0x176EBD00)
#define HDKMIMIHOCD_START_OFFSET UNITYSDK_OFFSET(0x176EBDE0)
#define HDKMIMIHOCD_STOP_OFFSET UNITYSDK_OFFSET(0x176EC3B0)

inline static constexpr unsigned int HDKMIMIHOCD_TypeDefinitionIndex = 87904;

	class HDKMIMIHOCD : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::UInt32>* MJLMINKMKDN; // 0x10
		::OBJANKHLNGO* GJALMBBNNOF; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* FLIDDPHEKMJ; // 0x20
		::R3::ReactiveProperty_1<::System::UInt32>* DDCJAPONCKO; // 0x28
		::System::Boolean KNAAJNJILCM; // 0x30
		::System::Boolean POLLGBGINAN; // 0x31
		::System::Boolean HKOPHLNFBIO; // 0x32
		::System::Boolean PINBKOODHCG; // 0x33
		::System::Void _ctor(::OBJANKHLNGO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OBJANKHLNGO*))((::PBYTE)hIl2Cpp + HDKMIMIHOCD_CTOR_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::UInt32>* COHNOMFIEIO()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMIMIHOCD_COHNOMFIEIO_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* IBFHMKMFFHG()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMIMIHOCD_IBFHMKMFFHG_OFFSET))(this);
		}

		::System::Boolean CNLIFCNKBGC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMIMIHOCD_CNLIFCNKBGC_OFFSET))(this);
		}

		::System::Boolean MAHMAPMBOPM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMIMIHOCD_MAHMAPMBOPM_OFFSET))(this);
		}

		::System::Boolean FDIAAODLOOP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMIMIHOCD_FDIAAODLOOP_OFFSET))(this);
		}

		::System::Boolean MPPOACLFLEO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMIMIHOCD_MPPOACLFLEO_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMIMIHOCD_START_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMIMIHOCD_STOP_OFFSET))(this);
		}

		::System::Void BNHOBECHKHB(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HDKMIMIHOCD_BNHOBECHKHB_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMIMIHOCD_KANMCJHEFJJ_OFFSET))(this);
		}

	};
