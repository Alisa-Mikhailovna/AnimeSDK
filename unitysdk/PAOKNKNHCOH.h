#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PAOKNKNHCOH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E496110)
#define PAOKNKNHCOH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E496100)

inline static constexpr unsigned int PAOKNKNHCOH_TypeDefinitionIndex = 43041;

	class PAOKNKNHCOH : public ::System::Object
	{
	public:
		static ::System::UInt32* StaticGet_EGNGCIHDIML()
		{
			return (::System::UInt32*)UnitySDK::FromName("", "PAOKNKNHCOH")->GetStaticField(0x11F10);
		}

		static ::System::UInt32* StaticGet_JOEJOKPDDCK()
		{
			return (::System::UInt32*)UnitySDK::FromName("", "PAOKNKNHCOH")->GetStaticField(0x11F14);
		}

		static ::System::UInt32* StaticGet_EILHEEEAHLE()
		{
			return (::System::UInt32*)UnitySDK::FromName("", "PAOKNKNHCOH")->GetStaticField(0x11F18);
		}

		static ::System::UInt32* StaticGet_DBFCABHLDMN()
		{
			return (::System::UInt32*)UnitySDK::FromName("", "PAOKNKNHCOH")->GetStaticField(0x11F1C);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAOKNKNHCOH_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAOKNKNHCOH_CCTOR_OFFSET))();
		}

	};
