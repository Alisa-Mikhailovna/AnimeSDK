#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooBattleHintType.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DLMADGMDLKD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x11689AC0)
#define DLMADGMDLKD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x11689B00)
#define DLMADGMDLKD___C__CREATE_B__2_0_OFFSET UNITYSDK_OFFSET(0x11689B10)

inline static constexpr unsigned int DLMADGMDLKD___c_TypeDefinitionIndex = 88170;

	class DLMADGMDLKD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x42DD0);
		}

		static ::System::Func_2<::RPG::Client::ActivityBangboo::BangbooBattleHintType, ::System::Boolean>** StaticGet___9__2_0()
		{
			return (::System::Func_2<::RPG::Client::ActivityBangboo::BangbooBattleHintType, ::System::Boolean>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x42DD8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLMADGMDLKD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMADGMDLKD___C_CTOR_OFFSET))(this);
		}

		::System::Boolean _Create_b__2_0(::RPG::Client::ActivityBangboo::BangbooBattleHintType a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooBattleHintType))((::PBYTE)hIl2Cpp + DLMADGMDLKD___C__CREATE_B__2_0_OFFSET))(this, a1);
		}

	};
