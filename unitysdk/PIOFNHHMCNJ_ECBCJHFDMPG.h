#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PIOFNHHMCNJ_ECBCJHFDMPG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD3BA1F0)

inline static constexpr unsigned int PIOFNHHMCNJ_ECBCJHFDMPG_TypeDefinitionIndex = 73040;

	class PIOFNHHMCNJ_ECBCJHFDMPG : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_FEPKBEAPALG()
		{
			return (::System::Int32*)UnitySDK::FromName("", "ECBCJHFDMPG")->GetStaticField(0x16860);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PIOFNHHMCNJ_ECBCJHFDMPG_CCTOR_OFFSET))();
		}

	};
