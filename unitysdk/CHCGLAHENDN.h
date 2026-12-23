#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OICAOFCPPGD.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingTag.h"
class AOPFJGOELGI;
class LLAJMFHDHNK;
namespace System { class String; }

#define CHCGLAHENDN_CTOR_OFFSET UNITYSDK_OFFSET(0xE293E40)
#define CHCGLAHENDN_MIOFIFDAPDI_OFFSET UNITYSDK_OFFSET(0xE293F10)

inline static constexpr unsigned int CHCGLAHENDN_TypeDefinitionIndex = 82522;

	class CHCGLAHENDN : public ::OICAOFCPPGD
	{
	public:
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x18
		::Il2CppArray<::System::UInt32>* IBDLAPOGDPE; // 0x20
		::System::UInt32 CLPLIBODOGC; // 0x28
		::RPG::GameCore::BangbooVsChenlingTag JANDKGDCHHE; // 0x2C
		::RPG::GameCore::BangbooVsChenlingTag LBCLEINKPFH; // 0x2E
		::System::Void _ctor(::System::String* a1, ::LLAJMFHDHNK* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::UInt32 a4, ::RPG::GameCore::BangbooVsChenlingTag a5, ::RPG::GameCore::BangbooVsChenlingTag a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::LLAJMFHDHNK*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag))((::PBYTE)hIl2Cpp + CHCGLAHENDN_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Boolean MIOFIFDAPDI(::AOPFJGOELGI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + CHCGLAHENDN_MIOFIFDAPDI_OFFSET))(this, a1);
		}

	};
