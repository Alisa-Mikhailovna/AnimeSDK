#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/R3/Unit.h"
class ABOFEACHGAL;
class BGIOALBOEEE;
class NONNLPDBNAL;
class OEMCMBANDGL;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }

#define NCPAMCNCDEK_HLAFDJJLPBA_CTOR_OFFSET UNITYSDK_OFFSET(0xCB920A0)
#define NCPAMCNCDEK_HLAFDJJLPBA_DELOADOEEPA_OFFSET UNITYSDK_OFFSET(0xCB92BC0)
#define NCPAMCNCDEK_HLAFDJJLPBA_EJDMKKJHHGE_OFFSET UNITYSDK_OFFSET(0xCB920B0)
#define NCPAMCNCDEK_HLAFDJJLPBA_IBBFAONBILM_OFFSET UNITYSDK_OFFSET(0xCB92310)
#define NCPAMCNCDEK_HLAFDJJLPBA_NGEJNLDJLGC_OFFSET UNITYSDK_OFFSET(0xCB92E90)
#define NCPAMCNCDEK_HLAFDJJLPBA_OIFACLBLCEA_OFFSET UNITYSDK_OFFSET(0xCB93BC0)

inline static constexpr unsigned int NCPAMCNCDEK_HLAFDJJLPBA_TypeDefinitionIndex = 86540;

	class NCPAMCNCDEK_HLAFDJJLPBA : public ::System::Object
	{
	public:
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x10
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
		::System::Void _ctor(::BGIOALBOEEE* a1, ::ABOFEACHGAL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BGIOALBOEEE*, ::ABOFEACHGAL*))((::PBYTE)hIl2Cpp + NCPAMCNCDEK_HLAFDJJLPBA_CTOR_OFFSET))(this, a1, a2);
		}

		::OEMCMBANDGL* EJDMKKJHHGE(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::OEMCMBANDGL*(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + NCPAMCNCDEK_HLAFDJJLPBA_EJDMKKJHHGE_OFFSET))(this, a1, a2);
		}

		::OEMCMBANDGL* DELOADOEEPA(::System::UInt32 a1, ::R3::Observer_1<::R3::Unit>* a2, ::R3::Observable_1<::System::Boolean>* a3, ::R3::Observable_1<::System::Boolean>* a4, ::System::Boolean a5, ::System::Boolean a6, ::R3::Observable_1<::System::Boolean>* a7)
		{
			return ((::OEMCMBANDGL*(*)(::PVOID, ::System::UInt32, ::R3::Observer_1<::R3::Unit>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::System::Boolean, ::System::Boolean, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NCPAMCNCDEK_HLAFDJJLPBA_DELOADOEEPA_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::OEMCMBANDGL* NGEJNLDJLGC(::R3::Observable_1<::NONNLPDBNAL*>* a1, ::R3::Observable_1<::AGNDOBLEOLK>* a2, ::R3::Observable_1<::System::UInt32>* a3, ::R3::Observable_1<::System::Boolean>* a4, ::R3::Observable_1<::System::Boolean>* a5, ::R3::Observable_1<::System::Boolean>* a6, ::R3::Observable_1<::System::Boolean>* a7, ::R3::Observer_1<::R3::Unit>* a8, ::R3::Observable_1<::System::Boolean>* a9)
		{
			return ((::OEMCMBANDGL*(*)(::PVOID, ::R3::Observable_1<::NONNLPDBNAL*>*, ::R3::Observable_1<::AGNDOBLEOLK>*, ::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::R3::Unit>*, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NCPAMCNCDEK_HLAFDJJLPBA_NGEJNLDJLGC_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
		}

		::OEMCMBANDGL* IBBFAONBILM(::System::UInt32 a1, ::R3::Observable_1<::System::Boolean>* a2, ::R3::Observable_1<::System::Boolean>* a3, ::R3::Observable_1<::System::Boolean>* a4, ::R3::Observable_1<::System::Boolean>* a5, ::R3::Observer_1<::R3::Unit>* a6, ::System::Boolean a7, ::R3::Observable_1<::System::Boolean>* a8)
		{
			return ((::OEMCMBANDGL*(*)(::PVOID, ::System::UInt32, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::R3::Unit>*, ::System::Boolean, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NCPAMCNCDEK_HLAFDJJLPBA_IBBFAONBILM_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		static ::AGNDOBLEOLK OIFACLBLCEA(::NONNLPDBNAL* a1)
		{
			return ((::AGNDOBLEOLK(*)(::NONNLPDBNAL*))((::PBYTE)hIl2Cpp + NCPAMCNCDEK_HLAFDJJLPBA_OIFACLBLCEA_OFFSET))(a1);
		}

	};
