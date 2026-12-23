#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COFFEE_UIPARTICLEINTERNAL_FRAMECACHE_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E02E80)
#define COFFEE_UIPARTICLEINTERNAL_FRAMECACHE_CLEARALLCACHE_OFFSET UNITYSDK_OFFSET(0x17E03080)

namespace Coffee::UIParticleInternal
{
	inline static constexpr unsigned int FrameCache_TypeDefinitionIndex = 41502;

	class FrameCache : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>** StaticGet_s_Caches()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>**)UnitySDK::FromName("Coffee.UIParticleInternal", "FrameCache")->GetStaticField(0xC60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_FRAMECACHE_CCTOR_OFFSET))();
		}

		static ::System::Void ClearAllCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COFFEE_UIPARTICLEINTERNAL_FRAMECACHE_CLEARALLCACHE_OFFSET))();
		}

	};
}
