#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DOFPOHPJBGL_ABHOBELFLJC_OFFSET UNITYSDK_OFFSET(0x13E98A70)
#define DOFPOHPJBGL_CTOR_OFFSET UNITYSDK_OFFSET(0x13E98B00)
#define DOFPOHPJBGL_DABEFMAGJLD_OFFSET UNITYSDK_OFFSET(0x13E98A30)
#define DOFPOHPJBGL_IKNBGBFGMCD_OFFSET UNITYSDK_OFFSET(0x13E98AB0)
#define DOFPOHPJBGL_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x13E98980)

inline static constexpr unsigned int DOFPOHPJBGL_TypeDefinitionIndex = 80111;

	class DOFPOHPJBGL : public ::System::Object
	{
	public:
		::System::Int32 NHJHFDNOKMJ; // 0x10
		::System::Boolean JIFDGNEOBKM; // 0x14
		::System::Boolean DIMOMKEJBPD; // 0x15
		::System::Boolean LKBJHOGEAAI; // 0x16
		::System::Boolean NLIHLPKINEC; // 0x17
		::System::Boolean IFACCMDIFDP; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 OLHGFGLENOH; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFPOHPJBGL_CTOR_OFFSET))(this);
		}

		::System::Void PAGKOAEOLKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFPOHPJBGL_PAGKOAEOLKA_OFFSET))(this);
		}

		::System::Boolean DABEFMAGJLD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFPOHPJBGL_DABEFMAGJLD_OFFSET))(this);
		}

		::System::Boolean ABHOBELFLJC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFPOHPJBGL_ABHOBELFLJC_OFFSET))(this);
		}

		::System::Int32 IKNBGBFGMCD()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DOFPOHPJBGL_IKNBGBFGMCD_OFFSET))(this);
		}

	};
