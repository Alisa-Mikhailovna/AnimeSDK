#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class AchievementData; }
namespace System { class String; }

#define IFKOFMMPIJD_AOLGDPBEFGH_OFFSET UNITYSDK_OFFSET(0x17A1CA20)
#define IFKOFMMPIJD_CTOR_OFFSET UNITYSDK_OFFSET(0x17A1D8B0)
#define IFKOFMMPIJD_JGPMFLGGLGN_OFFSET UNITYSDK_OFFSET(0x17A1C900)
#define IFKOFMMPIJD_KBHGGCBKJFJ_OFFSET UNITYSDK_OFFSET(0x17A1C760)
#define IFKOFMMPIJD_MAPPPAOOJPK_OFFSET UNITYSDK_OFFSET(0x17A1C7A0)
#define IFKOFMMPIJD_NACNMCOEPPC_OFFSET UNITYSDK_OFFSET(0x17A1C6C0)

inline static constexpr unsigned int IFKOFMMPIJD_TypeDefinitionIndex = 85205;

	class IFKOFMMPIJD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKOFMMPIJD_CTOR_OFFSET))(this);
		}

		::System::Void NACNMCOEPPC(::RPG::Client::AchievementData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::AchievementData*))((::PBYTE)hIl2Cpp + IFKOFMMPIJD_NACNMCOEPPC_OFFSET))(this, a1);
		}

		::System::Void JGPMFLGGLGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKOFMMPIJD_JGPMFLGGLGN_OFFSET))(this);
		}

		::System::Void AOLGDPBEFGH(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IFKOFMMPIJD_AOLGDPBEFGH_OFFSET))(this, a1);
		}

		::System::Void MAPPPAOOJPK(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IFKOFMMPIJD_MAPPPAOOJPK_OFFSET))(this, a1);
		}

		static ::System::Boolean KBHGGCBKJFJ()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IFKOFMMPIJD_KBHGGCBKJFJ_OFFSET))();
		}

	};
