#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JEOMHPALHMB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC06EF70)
#define JEOMHPALHMB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC06EDE0)
#define JEOMHPALHMB_KEBKMALINOI_OFFSET UNITYSDK_OFFSET(0xC06ECD0)

inline static constexpr unsigned int JEOMHPALHMB_TypeDefinitionIndex = 74141;

	class JEOMHPALHMB : public ::System::Object
	{
	public:
		static ::System::Single* StaticGet_JDFIPNCPLOI()
		{
			return (::System::Single*)UnitySDK::FromName("", "JEOMHPALHMB")->GetStaticField(0x167D0);
		}

		static ::System::Int32* StaticGet_BGIMNLBNCLB()
		{
			return (::System::Int32*)UnitySDK::FromName("", "JEOMHPALHMB")->GetStaticField(0x167D4);
		}

		// static const ::System::Object LBPBGOLLMHD; // 0x0
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEOMHPALHMB_CCTOR_OFFSET))();
		}

		static ::System::Single KEBKMALINOI()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + JEOMHPALHMB_KEBKMALINOI_OFFSET))();
		}

		static ::System::Void JLANKNHFKCN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEOMHPALHMB_JLANKNHFKCN_OFFSET))();
		}

	};
