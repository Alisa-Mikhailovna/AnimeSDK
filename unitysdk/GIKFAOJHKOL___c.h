#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::AvatarSystem { class IAvatar; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define GIKFAOJHKOL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x174D4A50)
#define GIKFAOJHKOL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x174D4A90)
#define GIKFAOJHKOL___C__REFRESHTRIALTEAMBUILD_B__1_0_OFFSET UNITYSDK_OFFSET(0x174D4AA0)

inline static constexpr unsigned int GIKFAOJHKOL___c_TypeDefinitionIndex = 64479;

	class GIKFAOJHKOL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x62B00);
		}

		static ::System::Func_2<::RPG::AvatarSystem::IAvatar*, ::System::UInt32>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::RPG::AvatarSystem::IAvatar*, ::System::UInt32>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x62B08);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIKFAOJHKOL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKFAOJHKOL___C_CTOR_OFFSET))(this);
		}

		::System::UInt32 _RefreshTrialTeamBuild_b__1_0(::RPG::AvatarSystem::IAvatar* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::RPG::AvatarSystem::IAvatar*))((::PBYTE)hIl2Cpp + GIKFAOJHKOL___C__REFRESHTRIALTEAMBUILD_B__1_0_OFFSET))(this, a1);
		}

	};
