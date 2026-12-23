#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/SwordTrainingPerformanceManagerState.h"
#include "unitysdk/RPG/Client/SwordTrainingPerformanceType.h"
#include "unitysdk/System/Object.h"
class PFKHILJPABF;
namespace RPG::GameCore { class LevelGraphComponent; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ANINFPIPICE_CHNKFBBFOFC_OFFSET UNITYSDK_OFFSET(0x170B7730)
#define ANINFPIPICE_CTOR_OFFSET UNITYSDK_OFFSET(0x170B7E90)
#define ANINFPIPICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170B6FE0)
#define ANINFPIPICE_GDLNALHDEGL_OFFSET UNITYSDK_OFFSET(0x170B7830)
#define ANINFPIPICE_GFOLHLFAACG_OFFSET UNITYSDK_OFFSET(0x170B79A0)
#define ANINFPIPICE_GMMCLPDKJJC_OFFSET UNITYSDK_OFFSET(0x170B7090)
#define ANINFPIPICE_IOALOMLBLNI_OFFSET UNITYSDK_OFFSET(0x170B7D90)
#define ANINFPIPICE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x170B7120)
#define ANINFPIPICE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x170B6F90)
#define ANINFPIPICE_LPIEFKFLKNH_OFFSET UNITYSDK_OFFSET(0x170B74C0)
#define ANINFPIPICE_LPPADBGEKJP_1_OFFSET UNITYSDK_OFFSET(0x170B73A0)
#define ANINFPIPICE_LPPADBGEKJP_OFFSET UNITYSDK_OFFSET(0x170B7280)
#define ANINFPIPICE_MBBKDNKHKEK_OFFSET UNITYSDK_OFFSET(0x170B7D20)
#define ANINFPIPICE_NAKIGFCHAMF_OFFSET UNITYSDK_OFFSET(0x170B71D0)
#define ANINFPIPICE_ODPIODABKFK_OFFSET UNITYSDK_OFFSET(0x170B7660)

inline static constexpr unsigned int ANINFPIPICE_TypeDefinitionIndex = 64580;

	class ANINFPIPICE : public ::System::Object
	{
	public:
		::PFKHILJPABF* HEAAOANCOJB; // 0x10
		::RPG::GameCore::LevelGraphComponent* GIHMEJMLALA; // 0x18
		::PFKHILJPABF* COKJPELDDIE; // 0x20
		::RPG::Client::SwordTrainingPerformanceManagerState PKAJCJJBILK; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANINFPIPICE_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANINFPIPICE_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANINFPIPICE_DISPOSE_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANINFPIPICE_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void NAKIGFCHAMF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANINFPIPICE_NAKIGFCHAMF_OFFSET))(this);
		}

		::System::Void LPPADBGEKJP(::RPG::Client::SwordTrainingPerformanceType a1, ::System::UInt32 a2, ::System::Action* a3, ::System::Boolean a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::SwordTrainingPerformanceType, ::System::UInt32, ::System::Action*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + ANINFPIPICE_LPPADBGEKJP_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void LPPADBGEKJP_1(::RPG::Client::SwordTrainingPerformanceType a1, ::System::Collections::Generic::List_1<::System::UInt32>* a2, ::System::Action* a3, ::System::Boolean a4, ::System::Boolean a5)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::SwordTrainingPerformanceType, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Action*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + ANINFPIPICE_LPPADBGEKJP_1_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void ODPIODABKFK(::System::Collections::Generic::List_1<::System::UInt32>* a1, ::RPG::Client::SwordTrainingPerformanceType a2, ::System::Action* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::RPG::Client::SwordTrainingPerformanceType, ::System::Action*))((::PBYTE)hIl2Cpp + ANINFPIPICE_ODPIODABKFK_OFFSET))(this, a1, a2, a3);
		}

		::System::Void CHNKFBBFOFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANINFPIPICE_CHNKFBBFOFC_OFFSET))(this);
		}

		::System::Void LPIEFKFLKNH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANINFPIPICE_LPIEFKFLKNH_OFFSET))(this);
		}

		::System::Void MBBKDNKHKEK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANINFPIPICE_MBBKDNKHKEK_OFFSET))(this);
		}

		::System::Void IOALOMLBLNI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANINFPIPICE_IOALOMLBLNI_OFFSET))(this);
		}

		::System::Boolean GDLNALHDEGL(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ANINFPIPICE_GDLNALHDEGL_OFFSET))(this, a1);
		}

		::System::Boolean GFOLHLFAACG(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ANINFPIPICE_GFOLHLFAACG_OFFSET))(this, a1);
		}

		::System::Void GMMCLPDKJJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANINFPIPICE_GMMCLPDKJJC_OFFSET))(this);
		}

	};
