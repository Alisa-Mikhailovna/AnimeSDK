#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AHEFENOJHLH;
class GBJLCLBJEKP;
namespace System { class Type; }

#define MOJKHJGDGPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCA8DB90)
#define MOJKHJGDGPJ_DHKAAJOEJHB_OFFSET UNITYSDK_OFFSET(0xCA8DAE0)
#define MOJKHJGDGPJ_FNAAJGAHIAI_OFFSET UNITYSDK_OFFSET(0xCA8DB40)
#define MOJKHJGDGPJ_IHPAKOMCHGP_OFFSET UNITYSDK_OFFSET(0xCA8DBE0)

inline static constexpr unsigned int MOJKHJGDGPJ_TypeDefinitionIndex = 65188;

	class MOJKHJGDGPJ : public ::System::Object
	{
	public:
		::GBJLCLBJEKP* DMPBPBBMAHL; // 0x10
		::System::Void _ctor(::GBJLCLBJEKP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GBJLCLBJEKP*))((::PBYTE)hIl2Cpp + MOJKHJGDGPJ_CTOR_OFFSET))(this, a1);
		}

		::System::Type* DHKAAJOEJHB()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJKHJGDGPJ_DHKAAJOEJHB_OFFSET))(this);
		}

		::Il2CppArray<::System::Type*>* FNAAJGAHIAI()
		{
			return ((::Il2CppArray<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJKHJGDGPJ_FNAAJGAHIAI_OFFSET))(this);
		}

		::System::Void IHPAKOMCHGP(::AHEFENOJHLH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AHEFENOJHLH*))((::PBYTE)hIl2Cpp + MOJKHJGDGPJ_IHPAKOMCHGP_OFFSET))(this, a1);
		}

	};
