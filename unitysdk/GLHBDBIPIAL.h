#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BNLHGENFEHG;
class FDPALAEIHPB;
class PGBLBOJBDGG;
namespace RPG::Client::LittleGame { class ElfRestaurantGameEntity; }

#define GLHBDBIPIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x17551D30)
#define GLHBDBIPIAL_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17551D50)
#define GLHBDBIPIAL_IJOLENBNDDC_OFFSET UNITYSDK_OFFSET(0x17552830)
#define GLHBDBIPIAL_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x175528A0)

inline static constexpr unsigned int GLHBDBIPIAL_TypeDefinitionIndex = 80847;

	class GLHBDBIPIAL : public ::System::Object
	{
	public:
		::PGBLBOJBDGG* EEFMDEHLLFI; // 0x10
		::BNLHGENFEHG* PDENFEFCAGN; // 0x18
		::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2)
		{
			return ((::System::Void(*)(::PVOID, ::FDPALAEIHPB*, ::BNLHGENFEHG*))((::PBYTE)hIl2Cpp + GLHBDBIPIAL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHBDBIPIAL_EXECUTE_OFFSET))(this);
		}

		::System::Void TearDown()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHBDBIPIAL_TEARDOWN_OFFSET))(this);
		}

		::System::Void IJOLENBNDDC(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*))((::PBYTE)hIl2Cpp + GLHBDBIPIAL_IJOLENBNDDC_OFFSET))(this, a1);
		}

	};
