#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AHEFENOJHLH;
class LEABOMCMOPJ;
namespace System { class Type; }

#define KNFOLNMBDAN_CTOR_OFFSET UNITYSDK_OFFSET(0xC4D8E70)
#define KNFOLNMBDAN_DHKAAJOEJHB_OFFSET UNITYSDK_OFFSET(0xC4D8DC0)
#define KNFOLNMBDAN_FNAAJGAHIAI_OFFSET UNITYSDK_OFFSET(0xC4D8E20)
#define KNFOLNMBDAN_IHPAKOMCHGP_OFFSET UNITYSDK_OFFSET(0xC4D8EC0)

inline static constexpr unsigned int KNFOLNMBDAN_TypeDefinitionIndex = 65198;

	class KNFOLNMBDAN : public ::System::Object
	{
	public:
		::LEABOMCMOPJ* JPLNJEMAFPN; // 0x10
		::System::Void _ctor(::LEABOMCMOPJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::LEABOMCMOPJ*))((::PBYTE)hIl2Cpp + KNFOLNMBDAN_CTOR_OFFSET))(this, a1);
		}

		::System::Type* DHKAAJOEJHB()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFOLNMBDAN_DHKAAJOEJHB_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* FNAAJGAHIAI()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFOLNMBDAN_FNAAJGAHIAI_OFFSET))(this);
		}

		::System::Void IHPAKOMCHGP(::AHEFENOJHLH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AHEFENOJHLH*))((::PBYTE)hIl2Cpp + KNFOLNMBDAN_IHPAKOMCHGP_OFFSET))(this, a1);
		}

	};
