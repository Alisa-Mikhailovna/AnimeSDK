#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class FCJIOPHAMEG;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define RPG_CLIENT_AVATARLISTGROUPHEADERCONTROL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD9503B0)
#define RPG_CLIENT_AVATARLISTGROUPHEADERCONTROL___C_CTOR_OFFSET UNITYSDK_OFFSET(0xD9503F0)
#define RPG_CLIENT_AVATARLISTGROUPHEADERCONTROL___C___BINDING_B__1_0_OFFSET UNITYSDK_OFFSET(0xD950400)

namespace RPG::Client
{
	inline static constexpr unsigned int AvatarListGroupHeaderControl___c_TypeDefinitionIndex = 62526;

	class AvatarListGroupHeaderControl___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x585F0);
		}

		static ::System::Func_2<::FCJIOPHAMEG*, ::R3::Observable_1<::RPG::Client::TextID>*>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::FCJIOPHAMEG*, ::R3::Observable_1<::RPG::Client::TextID>*>**)UnitySDK::FromName("RPG.Client", "<>c")->GetStaticField(0x585F8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARLISTGROUPHEADERCONTROL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARLISTGROUPHEADERCONTROL___C_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* __Binding_b__1_0(::FCJIOPHAMEG* a1)
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID, ::FCJIOPHAMEG*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARLISTGROUPHEADERCONTROL___C___BINDING_B__1_0_OFFSET))(this, a1);
		}

	};
}
