#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EIAFNKBEHBA_LFOEADGDLME;

#define EIAFNKBEHBA_LFOEADGDLME_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16EAD2F0)
#define EIAFNKBEHBA_LFOEADGDLME_COMPARETO_OFFSET UNITYSDK_OFFSET(0x16EAD970)
#define EIAFNKBEHBA_LFOEADGDLME_CTOR_OFFSET UNITYSDK_OFFSET(0x16EAD960)

inline static constexpr unsigned int EIAFNKBEHBA_LFOEADGDLME_TypeDefinitionIndex = 74637;

	class EIAFNKBEHBA_LFOEADGDLME : public ::System::Object
	{
	public:
		::System::Int32 FFNBLDFFMCN; // 0x10
		::System::Int32 BOCOKNFLKID; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_LFOEADGDLME_CTOR_OFFSET))(this);
		}

		static ::EIAFNKBEHBA_LFOEADGDLME* BPLPBPMEODA(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::EIAFNKBEHBA_LFOEADGDLME*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_LFOEADGDLME_BPLPBPMEODA_OFFSET))(a1, a2);
		}

		::System::Int32 CompareTo(::EIAFNKBEHBA_LFOEADGDLME* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::EIAFNKBEHBA_LFOEADGDLME*))((::PBYTE)hIl2Cpp + EIAFNKBEHBA_LFOEADGDLME_COMPARETO_OFFSET))(this, a1);
		}

	};
