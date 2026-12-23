#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GKLHNHFCDBL_HFCHEPAGNFC;
namespace System { class Object; }

#define GKLHNHFCDBL_MHGCFPMJDPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1753FAE0)
#define GKLHNHFCDBL_MHGCFPMJDPE_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x1753F9C0)
#define GKLHNHFCDBL_MHGCFPMJDPE_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x1753FA20)

inline static constexpr unsigned int GKLHNHFCDBL_MHGCFPMJDPE_TypeDefinitionIndex = 70926;

	class GKLHNHFCDBL_MHGCFPMJDPE : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* Others; // 0x10
		::GKLHNHFCDBL_HFCHEPAGNFC* First; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLHNHFCDBL_MHGCFPMJDPE_CTOR_OFFSET))(this);
		}

		::System::Int32 HIDEJDELEEB()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKLHNHFCDBL_MHGCFPMJDPE_HIDEJDELEEB_OFFSET))(this);
		}

		::GKLHNHFCDBL_HFCHEPAGNFC* PEFLJDOKOIL(::System::Int32 a1)
		{
			return ((::GKLHNHFCDBL_HFCHEPAGNFC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKLHNHFCDBL_MHGCFPMJDPE_PEFLJDOKOIL_OFFSET))(this, a1);
		}

	};
