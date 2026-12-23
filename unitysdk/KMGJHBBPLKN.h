#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class CIEKNKNAHMB;
class CILLDIMPAIN;
class GEDADBPPBKM;
class GHCELHFHJPH;
class JEBOLPEJGCN;
class KKOGDKBBACD;
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }

#define KMGJHBBPLKN_BNAKKMFAEIE_OFFSET UNITYSDK_OFFSET(0xC4A46A0)
#define KMGJHBBPLKN_COBNNNLFEKI_OFFSET UNITYSDK_OFFSET(0xC4A4BE0)
#define KMGJHBBPLKN_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A40E0)
#define KMGJHBBPLKN_DCLOCEPHHLC_OFFSET UNITYSDK_OFFSET(0xC4A43D0)
#define KMGJHBBPLKN_EMPPLCAJJBM_OFFSET UNITYSDK_OFFSET(0xC4A4260)
#define KMGJHBBPLKN_EOCIFNFCFLF_OFFSET UNITYSDK_OFFSET(0xC4A4880)
#define KMGJHBBPLKN_FPOKBGMMEFF_OFFSET UNITYSDK_OFFSET(0xC4A4B00)
#define KMGJHBBPLKN_HKOHKCFMOON_OFFSET UNITYSDK_OFFSET(0xC4A4910)
#define KMGJHBBPLKN_KNJLMMPFGGM_OFFSET UNITYSDK_OFFSET(0xC4A4A50)
#define KMGJHBBPLKN_LLIGCHJAIBF_OFFSET UNITYSDK_OFFSET(0xC4A4610)
#define KMGJHBBPLKN_MAGABGADEFD_OFFSET UNITYSDK_OFFSET(0xC4A47B0)
#define KMGJHBBPLKN_NCHEHKKKAGN_OFFSET UNITYSDK_OFFSET(0xC4A4500)
#define KMGJHBBPLKN_OEKPCNKPGML_OFFSET UNITYSDK_OFFSET(0xC4A4460)
#define KMGJHBBPLKN_PBLOPPPDMEB_OFFSET UNITYSDK_OFFSET(0xC4A49A0)

inline static constexpr unsigned int KMGJHBBPLKN_TypeDefinitionIndex = 82563;

	class KMGJHBBPLKN : public ::System::Object
	{
	public:
		::JEBOLPEJGCN* FCLODFLINDE; // 0x10
		::CILLDIMPAIN* FKINCGODJEP; // 0x18
		::KKOGDKBBACD* BEFFDNIJFCO; // 0x20
		::GHCELHFHJPH* BGODJCCEJBB; // 0x28
		::CIEKNKNAHMB* IKDHAMAGMHI; // 0x30
		::System::Void _ctor(::CILLDIMPAIN* a1, ::CIEKNKNAHMB* a2, ::JEBOLPEJGCN* a3, ::GHCELHFHJPH* a4, ::KKOGDKBBACD* a5)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::CIEKNKNAHMB*, ::JEBOLPEJGCN*, ::GHCELHFHJPH*, ::KKOGDKBBACD*))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode EMPPLCAJJBM(::System::Int32 a1, ::AOPFJGOELGI* a2)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Int32, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_EMPPLCAJJBM_OFFSET))(this, a1, a2);
		}

		::System::Boolean NCHEHKKKAGN(::System::Int32 a1, ::AOPFJGOELGI* a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a3, ::System::Boolean a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_NCHEHKKKAGN_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean BNAKKMFAEIE(::System::Int32 a1, ::AOPFJGOELGI* a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a3, ::System::Boolean a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_BNAKKMFAEIE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean MAGABGADEFD(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_MAGABGADEFD_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean EOCIFNFCFLF(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_EOCIFNFCFLF_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean DCLOCEPHHLC(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_DCLOCEPHHLC_OFFSET))(this, a1);
		}

		::System::Boolean HKOHKCFMOON(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_HKOHKCFMOON_OFFSET))(this, a1);
		}

		::System::Boolean PBLOPPPDMEB(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingTag a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_PBLOPPPDMEB_OFFSET))(this, a1, a2);
		}

		::System::Boolean KNJLMMPFGGM(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingTag a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_KNJLMMPFGGM_OFFSET))(this, a1, a2);
		}

		::System::Boolean FPOKBGMMEFF(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_FPOKBGMMEFF_OFFSET))(this, a1, a2);
		}

		::System::Int32 COBNNNLFEKI()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_COBNNNLFEKI_OFFSET))(this);
		}

		::AOPFJGOELGI* OEKPCNKPGML(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::AOPFJGOELGI*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_OEKPCNKPGML_OFFSET))(this, a1, a2);
		}

		static ::System::Boolean LLIGCHJAIBF(::GEDADBPPBKM* a1, ::AOPFJGOELGI* a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a3, ::System::Boolean a4)
		{
			return ((::System::Boolean(*)(::GEDADBPPBKM*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + KMGJHBBPLKN_LLIGCHJAIBF_OFFSET))(a1, a2, a3, a4);
		}

	};
