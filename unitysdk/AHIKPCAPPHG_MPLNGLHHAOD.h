#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class ABOFEACHGAL;
class AHIKPCAPPHG;
class BGIOALBOEEE;
class PGPEPPIADJP;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }

#define AHIKPCAPPHG_MPLNGLHHAOD_CTOR_OFFSET UNITYSDK_OFFSET(0xF58B870)
#define AHIKPCAPPHG_MPLNGLHHAOD_DELOADOEEPA_OFFSET UNITYSDK_OFFSET(0xF58C1F0)
#define AHIKPCAPPHG_MPLNGLHHAOD_EJDMKKJHHGE_OFFSET UNITYSDK_OFFSET(0xF58B880)
#define AHIKPCAPPHG_MPLNGLHHAOD_NGEJNLDJLGC_OFFSET UNITYSDK_OFFSET(0xF58BAA0)

inline static constexpr unsigned int AHIKPCAPPHG_MPLNGLHHAOD_TypeDefinitionIndex = 86527;

	class AHIKPCAPPHG_MPLNGLHHAOD : public ::System::Object
	{
	public:
		::ABOFEACHGAL* MPFFGNPIDOA; // 0x10
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
		::System::Void _ctor(::BGIOALBOEEE* a1, ::ABOFEACHGAL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BGIOALBOEEE*, ::ABOFEACHGAL*))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_MPLNGLHHAOD_CTOR_OFFSET))(this, a1, a2);
		}

		::AHIKPCAPPHG* EJDMKKJHHGE(::System::UInt32 a1)
		{
			return ((::AHIKPCAPPHG*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_MPLNGLHHAOD_EJDMKKJHHGE_OFFSET))(this, a1);
		}

		::AHIKPCAPPHG* DELOADOEEPA(::System::UInt32 a1, ::R3::Observable_1<::System::Boolean>* a2, ::R3::Observer_1<::R3::Unit>* a3, ::R3::Observable_1<::System::Boolean>* a4, ::R3::Observable_1<::System::Boolean>* a5)
		{
			return ((::AHIKPCAPPHG*(*)(::PVOID, ::System::UInt32, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::R3::Unit>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_MPLNGLHHAOD_DELOADOEEPA_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::AHIKPCAPPHG* NGEJNLDJLGC(::R3::Observable_1<::PGPEPPIADJP*>* a1, ::R3::Observable_1<::System::Boolean>* a2, ::R3::Observable_1<::System::Boolean>* a3, ::R3::Observable_1<::System::Boolean>* a4, ::R3::Observer_1<::R3::Unit>* a5, ::R3::Observable_1<::System::Boolean>* a6)
		{
			return ((::AHIKPCAPPHG*(*)(::PVOID, ::R3::Observable_1<::PGPEPPIADJP*>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observer_1<::R3::Unit>*, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_MPLNGLHHAOD_NGEJNLDJLGC_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

	};
