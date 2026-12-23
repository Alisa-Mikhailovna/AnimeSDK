#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class APFLEBPPFBN;
class CILLDIMPAIN;
class EIFGKACGIPD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JKLMIGANGCM_CTOR_OFFSET UNITYSDK_OFFSET(0xC135560)
#define JKLMIGANGCM_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xC1358B0)
#define JKLMIGANGCM_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC135940)
#define JKLMIGANGCM_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xC135720)
#define JKLMIGANGCM_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xC135630)

inline static constexpr unsigned int JKLMIGANGCM_TypeDefinitionIndex = 82534;

	class JKLMIGANGCM : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::EIFGKACGIPD*>* MLCJLNMNFDP; // 0x10
		::CILLDIMPAIN* FKINCGODJEP; // 0x18
		::APFLEBPPFBN* HINDODOFCLK; // 0x20
		::System::Void _ctor(::CILLDIMPAIN* a1, ::APFLEBPPFBN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::APFLEBPPFBN*))((::PBYTE)hIl2Cpp + JKLMIGANGCM_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void MOKNCFJICIC(::EIFGKACGIPD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EIFGKACGIPD*))((::PBYTE)hIl2Cpp + JKLMIGANGCM_MOKNCFJICIC_OFFSET))(this, a1);
		}

		::System::Void DHFBDMHFNIK(::EIFGKACGIPD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EIFGKACGIPD*))((::PBYTE)hIl2Cpp + JKLMIGANGCM_DHFBDMHFNIK_OFFSET))(this, a1);
		}

		::System::Void LJBCDJNNBJH(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + JKLMIGANGCM_LJBCDJNNBJH_OFFSET))(this, a1);
		}

		::System::Void KANMCJHEFJJ(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + JKLMIGANGCM_KANMCJHEFJJ_OFFSET))(this, a1);
		}

	};
