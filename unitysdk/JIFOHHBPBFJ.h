#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHCGLAHENDN.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
class AOPFJGOELGI;
class LLAJMFHDHNK;
class NEGEJAKHGNP;
namespace System { class String; }

#define JIFOHHBPBFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F9770)
#define JIFOHHBPBFJ_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xC0F9920)
#define JIFOHHBPBFJ_FGHMGELFGKM_OFFSET UNITYSDK_OFFSET(0xC0F9980)
#define JIFOHHBPBFJ_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xC0F98C0)

inline static constexpr unsigned int JIFOHHBPBFJ_TypeDefinitionIndex = 82535;

	class JIFOHHBPBFJ : public ::CHCGLAHENDN
	{
	public:
		::NEGEJAKHGNP* KFPAHLICBEI; // 0x30
		::System::Void _ctor(::System::String* a1, ::LLAJMFHDHNK* a2, ::NEGEJAKHGNP* a3, ::Il2CppArray<::System::UInt32>* a4, ::System::UInt32 a5, ::RPG::GameCore::BangbooVsChenlingTag a6, ::RPG::GameCore::BangbooVsChenlingTag a7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::LLAJMFHDHNK*, ::NEGEJAKHGNP*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + JIFOHHBPBFJ_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void MOKNCFJICIC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFOHHBPBFJ_MOKNCFJICIC_OFFSET))(this);
		}

		::System::Void DHFBDMHFNIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFOHHBPBFJ_DHFBDMHFNIK_OFFSET))(this);
		}

		::System::Void FGHMGELFGKM(::AOPFJGOELGI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + JIFOHHBPBFJ_FGHMGELFGKM_OFFSET))(this, a1);
		}

	};
