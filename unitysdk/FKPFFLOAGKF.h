#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OIDEBLCILOL.h"
namespace System { class String; }

#define FKPFFLOAGKF_AFODNAKOLGP_OFFSET UNITYSDK_OFFSET(0x17284E30)
#define FKPFFLOAGKF_CTOR_OFFSET UNITYSDK_OFFSET(0x17284F10)
#define FKPFFLOAGKF_DCPHJCMNPJN_OFFSET UNITYSDK_OFFSET(0x17284DC0)
#define FKPFFLOAGKF_KPLDMOMNCLF_OFFSET UNITYSDK_OFFSET(0x17284EA0)

inline static constexpr unsigned int FKPFFLOAGKF_TypeDefinitionIndex = 75569;

	class FKPFFLOAGKF : public ::OIDEBLCILOL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPFFLOAGKF_CTOR_OFFSET))(this);
		}

		::System::String* DCPHJCMNPJN()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPFFLOAGKF_DCPHJCMNPJN_OFFSET))(this);
		}

		::System::String* AFODNAKOLGP()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPFFLOAGKF_AFODNAKOLGP_OFFSET))(this);
		}

		::System::String* KPLDMOMNCLF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPFFLOAGKF_KPLDMOMNCLF_OFFSET))(this);
		}

	};
