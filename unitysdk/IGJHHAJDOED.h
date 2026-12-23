#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/DiceyDungeonSkillEffectType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class IGJHHAJDOED;
namespace System { class String; }

#define IGJHHAJDOED_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF786A0)
#define IGJHHAJDOED_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF782A0)

inline static constexpr unsigned int IGJHHAJDOED_TypeDefinitionIndex = 11728;

	class IGJHHAJDOED : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::FixPoint>* ACPLEBEGIAP; // 0x10
		::System::String* CBBMDKDJEFJ; // 0x18
		::System::UInt32 LPCDOMBCAII; // 0x20
		::System::Int32 CBNJAHPNDMJ; // 0x24
		::RPG::Client::TextID OENAMINOLLF; // 0x28
		::RPG::GameCore::DiceyDungeonSkillEffectType BHAEGFDLCNO; // 0x38
		::System::UInt32 EGLHDAMOEMO; // 0x3C
		::RPG::Client::TextID AHIJGPJDONA; // 0x40
		::RPG::Client::TextID GPNOCGKJJCG; // 0x50
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGJHHAJDOED_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IGJHHAJDOED* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::IGJHHAJDOED*))((::PBYTE)hIl2Cpp + IGJHHAJDOED_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
