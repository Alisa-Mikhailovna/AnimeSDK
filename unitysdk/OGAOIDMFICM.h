#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APFLEBPPFBN;
class BCEJIEJPDFN;
class CILLDIMPAIN;
class ENGCILFEIDN;
class IAEILMGIALK;

#define OGAOIDMFICM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF2D740)
#define OGAOIDMFICM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCF2D830)
#define OGAOIDMFICM_JCINGFOFKFM_OFFSET UNITYSDK_OFFSET(0xCF2DA90)
#define OGAOIDMFICM_JKIHJDIBKOO_OFFSET UNITYSDK_OFFSET(0xCF2DBC0)
#define OGAOIDMFICM_LJPHCJJHIIO_OFFSET UNITYSDK_OFFSET(0xCF2D930)
#define OGAOIDMFICM_PPJEKNNLCIO_OFFSET UNITYSDK_OFFSET(0xCF2DE30)

inline static constexpr unsigned int OGAOIDMFICM_TypeDefinitionIndex = 82801;

	class OGAOIDMFICM : public ::System::Object
	{
	public:
		::APFLEBPPFBN* HINDODOFCLK; // 0x10
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
		::BCEJIEJPDFN* EEFMDEHLLFI; // 0x20
		::System::Void _ctor(::CILLDIMPAIN* a1, ::APFLEBPPFBN* a2, ::ENGCILFEIDN* a3)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::APFLEBPPFBN*, ::ENGCILFEIDN*))((::PBYTE)hIl2Cpp + OGAOIDMFICM_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGAOIDMFICM_EXECUTE_OFFSET))(this);
		}

		::System::Void LJPHCJJHIIO(::IAEILMGIALK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAEILMGIALK*))((::PBYTE)hIl2Cpp + OGAOIDMFICM_LJPHCJJHIIO_OFFSET))(this, a1);
		}

		::System::Void JCINGFOFKFM(::IAEILMGIALK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAEILMGIALK*))((::PBYTE)hIl2Cpp + OGAOIDMFICM_JCINGFOFKFM_OFFSET))(this, a1);
		}

		::System::Void JKIHJDIBKOO(::IAEILMGIALK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAEILMGIALK*))((::PBYTE)hIl2Cpp + OGAOIDMFICM_JKIHJDIBKOO_OFFSET))(this, a1);
		}

		static ::System::Void PPJEKNNLCIO(::IAEILMGIALK* a1)
		{
			return ((::System::Void(*)(::IAEILMGIALK*))((::PBYTE)hIl2Cpp + OGAOIDMFICM_PPJEKNNLCIO_OFFSET))(a1);
		}

	};
