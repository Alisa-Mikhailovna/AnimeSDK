#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MENGLBIJAFM.h"
#include "unitysdk/System/Object.h"
class BGIOALBOEEE;
class FELBEADNIKB;
class NAPMNOHFIME;
class NONNLPDBNAL;

#define PLIBPMBEJDC_BBKOIJKOPNH_OFFSET UNITYSDK_OFFSET(0xD45ED40)
#define PLIBPMBEJDC_BOEMEMBGLLO_OFFSET UNITYSDK_OFFSET(0xD45EA30)
#define PLIBPMBEJDC_CTOR_OFFSET UNITYSDK_OFFSET(0xD45E8D0)
#define PLIBPMBEJDC_HBECOCLIENB_OFFSET UNITYSDK_OFFSET(0xD45E950)
#define PLIBPMBEJDC_MMCMGEANFCD_OFFSET UNITYSDK_OFFSET(0xD45EB80)
#define PLIBPMBEJDC_NENHCOHIKEA_OFFSET UNITYSDK_OFFSET(0xD45ECD0)
#define PLIBPMBEJDC_NJJOOPGCMOK_OFFSET UNITYSDK_OFFSET(0xD45EAA0)
#define PLIBPMBEJDC_PEKKNCEFPHK_OFFSET UNITYSDK_OFFSET(0xD45EBF0)

inline static constexpr unsigned int PLIBPMBEJDC_TypeDefinitionIndex = 86673;

	class PLIBPMBEJDC : public ::System::Object
	{
	public:
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
		::System::Void _ctor(::BGIOALBOEEE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + PLIBPMBEJDC_CTOR_OFFSET))(this, a1);
		}

		::NONNLPDBNAL* HBECOCLIENB(::System::UInt32 a1)
		{
			return ((::NONNLPDBNAL*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLIBPMBEJDC_HBECOCLIENB_OFFSET))(this, a1);
		}

		::System::Boolean BOEMEMBGLLO(::System::UInt32 a1, ::NONNLPDBNAL* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::NONNLPDBNAL*))((::PBYTE)hIl2Cpp + PLIBPMBEJDC_BOEMEMBGLLO_OFFSET))(this, a1, a2);
		}

		::NAPMNOHFIME* NJJOOPGCMOK(::System::UInt32 a1)
		{
			return ((::NAPMNOHFIME*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLIBPMBEJDC_NJJOOPGCMOK_OFFSET))(this, a1);
		}

		::System::Boolean MMCMGEANFCD(::System::UInt32 a1, ::NAPMNOHFIME* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::NAPMNOHFIME*))((::PBYTE)hIl2Cpp + PLIBPMBEJDC_MMCMGEANFCD_OFFSET))(this, a1, a2);
		}

		::FELBEADNIKB* PEKKNCEFPHK(::System::UInt32 a1)
		{
			return ((::FELBEADNIKB*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PLIBPMBEJDC_PEKKNCEFPHK_OFFSET))(this, a1);
		}

		::System::Boolean NENHCOHIKEA(::System::UInt32 a1, ::FELBEADNIKB* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::FELBEADNIKB*))((::PBYTE)hIl2Cpp + PLIBPMBEJDC_NENHCOHIKEA_OFFSET))(this, a1, a2);
		}

		::System::Boolean BBKOIJKOPNH(::System::UInt32 a1, ::MENGLBIJAFM a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::MENGLBIJAFM))((::PBYTE)hIl2Cpp + PLIBPMBEJDC_BBKOIJKOPNH_OFFSET))(this, a1, a2);
		}

	};
