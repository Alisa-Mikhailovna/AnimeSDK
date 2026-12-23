#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class CNBNDIABOEF;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System { class Object; }
namespace System { class String; }

#define FCPLIKGAKGO_AKFEOCEIABJ_OFFSET UNITYSDK_OFFSET(0x1710D240)
#define FCPLIKGAKGO_COPGACEDIEI_OFFSET UNITYSDK_OFFSET(0x1710DF40)
#define FCPLIKGAKGO_CTOR_OFFSET UNITYSDK_OFFSET(0x1710D380)
#define FCPLIKGAKGO_DEMDIHFEGLH_OFFSET UNITYSDK_OFFSET(0x1710DA90)
#define FCPLIKGAKGO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1710DC30)
#define FCPLIKGAKGO_FEJKIPBHHHG_OFFSET UNITYSDK_OFFSET(0x1710D300)
#define FCPLIKGAKGO_IHEFFDKFAOA_OFFSET UNITYSDK_OFFSET(0x1710D180)
#define FCPLIKGAKGO_JDABNIDDIGD_OFFSET UNITYSDK_OFFSET(0x1710D2C0)
#define FCPLIKGAKGO_JLCGDPMCIGE_OFFSET UNITYSDK_OFFSET(0x1710DA40)
#define FCPLIKGAKGO_NPOFFJBFGMA_OFFSET UNITYSDK_OFFSET(0x1710D340)
#define FCPLIKGAKGO_OEDMDAMGKBK_OFFSET UNITYSDK_OFFSET(0x1710D280)
#define FCPLIKGAKGO_OKMAEFDNKJL_OFFSET UNITYSDK_OFFSET(0x1710DEF0)
#define FCPLIKGAKGO_OODJOHHNMAE_OFFSET UNITYSDK_OFFSET(0x1710D1C0)
#define FCPLIKGAKGO_PJGJOEEHFJI_OFFSET UNITYSDK_OFFSET(0x1710D200)

inline static constexpr unsigned int FCPLIKGAKGO_TypeDefinitionIndex = 83830;

	class FCPLIKGAKGO : public ::System::Object
	{
	public:
		::CNBNDIABOEF* IDIBOGDPJDP; // 0x10
		::R3::ReactiveProperty_1<::System::String*>* DOHKKAAKNMC; // 0x18
		::R3::ReactiveProperty_1<::System::Boolean>* ACDDBICKOEF; // 0x20
		::R3::ReactiveProperty_1<::System::String*>* FADILKPGCEM; // 0x28
		::R3::ReactiveProperty_1<::System::Boolean>* GMFEDAIACMM; // 0x30
		::R3::ReactiveProperty_1<::System::Boolean>* IDCHGLAFHFD; // 0x38
		::R3::ReactiveProperty_1<::System::Boolean>* EHPIOONINEC; // 0x40
		::R3::ReactiveProperty_1<::System::String*>* GKELCEIPBPB; // 0x48
		::System::UInt32 PILFEGOFPKC; // 0x50
		::System::UInt32 IDMKFFMGJJJ; // 0x54
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_CTOR_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* IHEFFDKFAOA()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_IHEFFDKFAOA_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* OODJOHHNMAE()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_OODJOHHNMAE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* PJGJOEEHFJI()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_PJGJOEEHFJI_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* AKFEOCEIABJ()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_AKFEOCEIABJ_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* OEDMDAMGKBK()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_OEDMDAMGKBK_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* JDABNIDDIGD()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_JDABNIDDIGD_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* FEJKIPBHHHG()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_FEJKIPBHHHG_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* NPOFFJBFGMA()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_NPOFFJBFGMA_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_DISPOSE_OFFSET))(this);
		}

		::System::Void OKMAEFDNKJL(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_OKMAEFDNKJL_OFFSET))(this, a1);
		}

		::System::Void DEMDIHFEGLH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_DEMDIHFEGLH_OFFSET))(this);
		}

		::System::Boolean JLCGDPMCIGE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_JLCGDPMCIGE_OFFSET))(this);
		}

		::System::Void COPGACEDIEI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPLIKGAKGO_COPGACEDIEI_OFFSET))(this);
		}

	};
