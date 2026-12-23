#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPCONPIKIEK.h"
class LELCKJPOPAO;
namespace System { class Object; }

#define EAKBGHBOKIG_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1EDA8E60)
#define EAKBGHBOKIG_BIHIPBDGIOJ_OFFSET UNITYSDK_OFFSET(0x3ED3C40)
#define EAKBGHBOKIG_CEOFPCKLOAD_OFFSET UNITYSDK_OFFSET(0x3ED3C50)
#define EAKBGHBOKIG_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x3185120)
#define EAKBGHBOKIG_DICPLJJBAGA_OFFSET UNITYSDK_OFFSET(0x3ED3BF0)
#define EAKBGHBOKIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3ECA420)
#define EAKBGHBOKIG_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1EDA8D30)
#define EAKBGHBOKIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x3ED3BC0)
#define EAKBGHBOKIG_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1EDA8C20)
#define EAKBGHBOKIG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x31B6A20)
#define EAKBGHBOKIG_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x31B6820)
#define EAKBGHBOKIG_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define EAKBGHBOKIG_GET_POOL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define EAKBGHBOKIG_INIT_OFFSET UNITYSDK_OFFSET(0x115C0)
#define EAKBGHBOKIG_JNCNGPMMDAG_OFFSET UNITYSDK_OFFSET(0x3ED3BD0)
#define EAKBGHBOKIG_NHCFLDCDLCP_OFFSET UNITYSDK_OFFSET(0x1EDA8F10)

inline static constexpr unsigned int EAKBGHBOKIG_TypeDefinitionIndex = 10973;

	struct alignas(8) EAKBGHBOKIG
	{
		::LELCKJPOPAO* BEHHICMOFIE; // 0x10
		::System::UInt32 IKKNJMJCDOJ; // 0x18
		::System::Void Init(::LELCKJPOPAO* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::LELCKJPOPAO*, ::System::UInt32))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_INIT_OFFSET))(this, a1, a2);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_GET_ISVALID_OFFSET))(this);
		}

		::System::UInt32 get_Offset()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_GET_OFFSET_OFFSET))(this);
		}

		::LELCKJPOPAO* get_Pool()
		{
			return ((::LELCKJPOPAO*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_GET_POOL_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_DISPOSE_OFFSET))(this);
		}

		/*
		static ::System::Boolean FEIIDFFOICL(::EAKBGHBOKIG a1, ::System::Object* a2)
		{
			return ((::System::Boolean(*)(::EAKBGHBOKIG, ::System::Object*))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_FEIIDFFOICL_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean DLDBLNNPHKE(::EAKBGHBOKIG a1, ::System::Object* a2)
		{
			return ((::System::Boolean(*)(::EAKBGHBOKIG, ::System::Object*))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_DLDBLNNPHKE_OFFSET))(a1, a2);
		}
		*/

		/*
		::System::Boolean DGCGLNOLDIB(::EAKBGHBOKIG a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::EAKBGHBOKIG))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_DGCGLNOLDIB_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_EQUALS_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean BBNJCKPKPDN(::EAKBGHBOKIG a1)
		{
			return ((::System::Boolean(*)(::EAKBGHBOKIG))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_BBNJCKPKPDN_OFFSET))(a1);
		}
		*/

		/*
		static ::System::Boolean NHCFLDCDLCP(::EAKBGHBOKIG a1)
		{
			return ((::System::Boolean(*)(::EAKBGHBOKIG))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_NHCFLDCDLCP_OFFSET))(a1);
		}
		*/

		::JPCONPIKIEK JNCNGPMMDAG()
		{
			return ((::JPCONPIKIEK(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_JNCNGPMMDAG_OFFSET))(this);
		}

		::System::Void DICPLJJBAGA(::JPCONPIKIEK a1)
		{
			return ((::System::Void(*)(::PVOID, ::JPCONPIKIEK))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_DICPLJJBAGA_OFFSET))(this, a1);
		}

		::System::Int32 BIHIPBDGIOJ()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_BIHIPBDGIOJ_OFFSET))(this);
		}

		::System::Void CEOFPCKLOAD(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EAKBGHBOKIG_CEOFPCKLOAD_OFFSET))(this, a1);
		}

	};
