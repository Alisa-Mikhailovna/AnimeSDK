#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IPCGKDGGJHM;
namespace RPG::AvatarSystem { class IAvatar; }
namespace RPG::Client { class AvatarGlobalBuffDisplayData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETBUFFTABGLOBALBUFFS_OFFSET UNITYSDK_OFFSET(0xD93D1F0)
#define RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETGLOBALBUFFPROVIDER_OFFSET UNITYSDK_OFFSET(0xD93CBF0)
#define RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETSHOWGLOBALBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xD93DBB0)
#define RPG_CLIENT_AVATARGLOBALBUFFHELPER__CHECKISDISABLEDBYPLAYER_OFFSET UNITYSDK_OFFSET(0xD93DB20)
#define RPG_CLIENT_AVATARGLOBALBUFFHELPER__TRYCREATEDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xD93D960)
#define RPG_CLIENT_AVATARGLOBALBUFFHELPER__TRYGETSTATESTORE_OFFSET UNITYSDK_OFFSET(0xD93D8D0)

namespace RPG::Client
{
	inline static constexpr unsigned int AvatarGlobalBuffHelper_TypeDefinitionIndex = 65366;

	class AvatarGlobalBuffHelper : public ::System::Object
	{
	public:
		static ::RPG::AvatarSystem::IAvatar* GetGlobalBuffProvider(::System::UInt32 a1)
		{
			return ((::RPG::AvatarSystem::IAvatar*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETGLOBALBUFFPROVIDER_OFFSET))(a1);
		}

		static ::System::Collections::Generic::List_1<::RPG::Client::AvatarGlobalBuffDisplayData*>* GetBuffTabGlobalBuffs()
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::AvatarGlobalBuffDisplayData*>*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETBUFFTABGLOBALBUFFS_OFFSET))();
		}

		static ::System::Int32 GetShowGlobalBuffCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETSHOWGLOBALBUFFCOUNT_OFFSET))();
		}

		static ::IPCGKDGGJHM* _TryGetStateStore()
		{
			return ((::IPCGKDGGJHM*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARGLOBALBUFFHELPER__TRYGETSTATESTORE_OFFSET))();
		}

		static ::RPG::Client::AvatarGlobalBuffDisplayData* _TryCreateDisplayData(::System::UInt32 a1)
		{
			return ((::RPG::Client::AvatarGlobalBuffDisplayData*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARGLOBALBUFFHELPER__TRYCREATEDISPLAYDATA_OFFSET))(a1);
		}

		static ::System::Boolean _CheckIsDisabledByPlayer(::RPG::Client::AvatarGlobalBuffDisplayData* a1)
		{
			return ((::System::Boolean(*)(::RPG::Client::AvatarGlobalBuffDisplayData*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARGLOBALBUFFHELPER__CHECKISDISABLEDBYPLAYER_OFFSET))(a1);
		}

	};
}
