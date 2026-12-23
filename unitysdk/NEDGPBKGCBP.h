#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NEDGPBKGCBP_CCTOR_OFFSET UNITYSDK_OFFSET(0xCBD4860)
#define NEDGPBKGCBP_IAAOCKOEJEN_OFFSET UNITYSDK_OFFSET(0xCBD4900)
#define NEDGPBKGCBP_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCBD4880)

inline static constexpr unsigned int NEDGPBKGCBP_TypeDefinitionIndex = 76686;

	class NEDGPBKGCBP : public ::System::Object
	{
	public:
		static ::System::UInt32* StaticGet_KMNAOJBJBNC()
		{
			return (::System::UInt32*)UnitySDK::FromName("", "NEDGPBKGCBP")->GetStaticField(0x88D0);
		}

		static ::System::UInt32* StaticGet_DDPPHNJFMIN()
		{
			return (::System::UInt32*)UnitySDK::FromName("", "NEDGPBKGCBP")->GetStaticField(0x88D4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEDGPBKGCBP_CCTOR_OFFSET))();
		}

		static ::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEDGPBKGCBP_KHGIKBFDLFB_OFFSET))();
		}

		static ::System::UInt32 IAAOCKOEJEN()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + NEDGPBKGCBP_IAAOCKOEJEN_OFFSET))();
		}

	};
