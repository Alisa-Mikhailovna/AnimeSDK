#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }

#define NLPLDFJCMFK_CPNJACPAPIA_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC0)
#define NLPLDFJCMFK_CPNJACPAPIA_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xCD17D50)
#define NLPLDFJCMFK_CPNJACPAPIA_EQUALS_OFFSET UNITYSDK_OFFSET(0x2B130)
#define NLPLDFJCMFK_CPNJACPAPIA_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xCD17C90)
#define NLPLDFJCMFK_CPNJACPAPIA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2B1B0)

inline static constexpr unsigned int NLPLDFJCMFK_CPNJACPAPIA_TypeDefinitionIndex = 51477;

	struct alignas(4) NLPLDFJCMFK_CPNJACPAPIA
	{
		::System::Int32 BDCFLFPLDAN; // 0x10
		::System::Int32 IDGNLJPNCFD; // 0x14
		::System::Int32 BNGDECGNLJF; // 0x18
		::System::Int32 CDODAEHAFEN; // 0x1C
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NLPLDFJCMFK_CPNJACPAPIA_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NLPLDFJCMFK_CPNJACPAPIA_EQUALS_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPLDFJCMFK_CPNJACPAPIA_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean FEIIDFFOICL(::NLPLDFJCMFK_CPNJACPAPIA a1, ::NLPLDFJCMFK_CPNJACPAPIA a2)
		{
			return ((::System::Boolean(*)(::NLPLDFJCMFK_CPNJACPAPIA, ::NLPLDFJCMFK_CPNJACPAPIA))((::PBYTE)hIl2Cpp + NLPLDFJCMFK_CPNJACPAPIA_FEIIDFFOICL_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean DLDBLNNPHKE(::NLPLDFJCMFK_CPNJACPAPIA a1, ::NLPLDFJCMFK_CPNJACPAPIA a2)
		{
			return ((::System::Boolean(*)(::NLPLDFJCMFK_CPNJACPAPIA, ::NLPLDFJCMFK_CPNJACPAPIA))((::PBYTE)hIl2Cpp + NLPLDFJCMFK_CPNJACPAPIA_DLDBLNNPHKE_OFFSET))(a1, a2);
		}
		*/

	};
