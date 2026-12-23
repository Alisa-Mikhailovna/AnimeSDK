#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class JsonEnum; }

#define NIJPAIBNCJG_CCTOR_OFFSET UNITYSDK_OFFSET(0xCC7D900)

inline static constexpr unsigned int NIJPAIBNCJG_TypeDefinitionIndex = 56122;

	class NIJPAIBNCJG : public ::System::Object
	{
	public:
		static ::RPG::GameCore::JsonEnum** StaticGet_JMKIHPJPPMI()
		{
			return (::RPG::GameCore::JsonEnum**)UnitySDK::FromName("", "NIJPAIBNCJG")->GetStaticField(0x23E50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIJPAIBNCJG_CCTOR_OFFSET))();
		}

	};
