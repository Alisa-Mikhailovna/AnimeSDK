#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CCPMBMBJFIB;
class FFONOALGDAG;

#define KPKFODKFFBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC582D50)
#define KPKFODKFFBJ_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xC5830D0)
#define KPKFODKFFBJ_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xC582D60)

inline static constexpr unsigned int KPKFODKFFBJ_TypeDefinitionIndex = 86147;

	class KPKFODKFFBJ : public ::System::Object
	{
	public:
		::Il2CppArray<::FFONOALGDAG*>* DGCHMBNAKBJ; // 0x10
		::CCPMBMBJFIB* ENHJNFHIKJA; // 0x18
		::Il2CppArray<::FFONOALGDAG*>* JAPBDCBHCKN; // 0x20
		::System::Boolean DOFJLCMOJML; // 0x28
		::System::Void _ctor(::CCPMBMBJFIB* a1, ::Il2CppArray<::FFONOALGDAG*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::CCPMBMBJFIB*, ::Il2CppArray<::FFONOALGDAG*>*))((::PBYTE)hIl2Cpp + KPKFODKFFBJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OINBDMGFFJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKFODKFFBJ_OINBDMGFFJL_OFFSET))(this);
		}

		::System::Void DDKJIMBJBMH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKFODKFFBJ_DDKJIMBJBMH_OFFSET))(this);
		}

	};
