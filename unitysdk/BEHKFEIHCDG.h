#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
#include "unitysdk/RPG/MVector3.h"
class BEHKFEIHCDG;
class FCOEMCEDLNL;
namespace RPG::GameCore { class DynamicFloat; }
namespace RPG::GameCore { class DynamicString; }

#define BEHKFEIHCDG_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED15800)
#define BEHKFEIHCDG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED15900)
#define BEHKFEIHCDG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED156D0)

inline static constexpr unsigned int BEHKFEIHCDG_TypeDefinitionIndex = 23208;

	class BEHKFEIHCDG : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::DynamicFloat* CFAHJNIEMEM; // 0x18
		::RPG::GameCore::DynamicFloat* IGJJKEHKJOI; // 0x20
		::RPG::GameCore::DynamicFloat* MAIMGNJKMEJ; // 0x28
		::RPG::GameCore::DynamicFloat* JODPHBJFOPL; // 0x30
		::RPG::GameCore::DynamicString* EALNBEBALJM; // 0x38
		::RPG::MVector3 KCFICHILJEM; // 0x40
		::System::Boolean OPBKCOJPOPI; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHKFEIHCDG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BEHKFEIHCDG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BEHKFEIHCDG*))((::PBYTE)hIl2Cpp + BEHKFEIHCDG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BEHKFEIHCDG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BEHKFEIHCDG*))((::PBYTE)hIl2Cpp + BEHKFEIHCDG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
