#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHCGLAHENDN.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
class AOPFJGOELGI;
class JKLMIGANGCM;
class LLAJMFHDHNK;
namespace System { class String; }

#define EIFGKACGIPD_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB5590)
#define EIFGKACGIPD_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0x16EB5750)
#define EIFGKACGIPD_FGHMGELFGKM_OFFSET UNITYSDK_OFFSET(0x16EB57B0)
#define EIFGKACGIPD_GET_FLIPPED_OFFSET UNITYSDK_OFFSET(0x16EB5580)
#define EIFGKACGIPD_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0x16EB56F0)

inline static constexpr unsigned int EIFGKACGIPD_TypeDefinitionIndex = 82533;

	class EIFGKACGIPD : public ::CHCGLAHENDN
	{
	public:
		::JKLMIGANGCM* KFPAHLICBEI; // 0x30
		::System::Boolean _Flipped_k__BackingField; // 0x38
		::System::Void _ctor(::System::String* a1, ::LLAJMFHDHNK* a2, ::JKLMIGANGCM* a3, ::Il2CppArray<::System::UInt32>* a4, ::System::UInt32 a5, ::RPG::GameCore::BangbooVsChenlingTag a6, ::RPG::GameCore::BangbooVsChenlingTag a7, ::System::Boolean a8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::LLAJMFHDHNK*, ::JKLMIGANGCM*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag, ::System::Boolean))((::PBYTE)hIl2Cpp + EIFGKACGIPD_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::System::Boolean get_Flipped()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFGKACGIPD_GET_FLIPPED_OFFSET))(this);
		}

		::System::Void MOKNCFJICIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFGKACGIPD_MOKNCFJICIC_OFFSET))(this);
		}

		::System::Void DHFBDMHFNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIFGKACGIPD_DHFBDMHFNIK_OFFSET))(this);
		}

		::System::Void FGHMGELFGKM(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + EIFGKACGIPD_FGHMGELFGKM_OFFSET))(this, a1);
		}

	};
