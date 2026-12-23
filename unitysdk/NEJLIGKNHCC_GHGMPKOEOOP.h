#pragma once
#include "unitysdk/unitysdk.h"

#define NEJLIGKNHCC_GHGMPKOEOOP_COMPARETO_OFFSET UNITYSDK_OFFSET(0x291E0)
#define NEJLIGKNHCC_GHGMPKOEOOP_CTOR_OFFSET UNITYSDK_OFFSET(0x194F0)

inline static constexpr unsigned int NEJLIGKNHCC_GHGMPKOEOOP_TypeDefinitionIndex = 72453;

	struct alignas(4) NEJLIGKNHCC_GHGMPKOEOOP
	{
		::System::Int32 MBNLJEMMPNC; // 0x10
		::System::Int32 HCDEOKNIGKG; // 0x14
		::System::UInt64 NNINFPDDEBE; // 0x18
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::UInt64 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + NEJLIGKNHCC_GHGMPKOEOOP_CTOR_OFFSET))(this, a1, a2, a3);
		}

		/*
		::System::Int32 CompareTo(::NEJLIGKNHCC_GHGMPKOEOOP a1)
		{
			return ((::System::Int32(*)(::PVOID, ::NEJLIGKNHCC_GHGMPKOEOOP))((::PBYTE)hIl2Cpp + NEJLIGKNHCC_GHGMPKOEOOP_COMPARETO_OFFSET))(this, a1);
		}
		*/

	};
