#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TABehaviorBase.h"
#include "unitysdk/UnityEngine/Rendering/CRPMainCameraDesc.h"
namespace RPG::SimpRTX { class SimpRTXSystemMonoPlugin; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD218A0)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD21890)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GET__OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xFD21150)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GJFNMPAKIOP_OFFSET UNITYSDK_OFFSET(0xFD21420)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GOFILKIMKBK_OFFSET UNITYSDK_OFFSET(0xFD21800)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_HDLGNOFEMMM_OFFSET UNITYSDK_OFFSET(0xFD21540)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_IIDCMBJEJKO_OFFSET UNITYSDK_OFFSET(0xFD21310)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_IJNIFNDCJNH_OFFSET UNITYSDK_OFFSET(0xFD21700)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFD20E00)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xFD211B0)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_MODADOPJAOO_OFFSET UNITYSDK_OFFSET(0xFD20EB0)
#define RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xFD21040)

namespace RPG::SimpRTX
{
	inline static constexpr unsigned int SimpRTXSystemBehavior_TypeDefinitionIndex = 53978;

	class SimpRTXSystemBehavior : public ::RPG::Client::TABehaviorBase
	{
	public:
		static ::System::Int32* StaticGet__ESMeshProxyAtlasID()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.SimpRTX", "SimpRTXSystemBehavior")->GetStaticField(0x16370);
		}

		static ::System::Int32* StaticGet__MeshProxyDatasID()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.SimpRTX", "SimpRTXSystemBehavior")->GetStaticField(0x16374);
		}

		static ::System::Int32* StaticGet__MeshProxyAtlasID()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.SimpRTX", "SimpRTXSystemBehavior")->GetStaticField(0x16378);
		}

		static ::System::Int32* StaticGet__ESMeshProxyDatasID()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.SimpRTX", "SimpRTXSystemBehavior")->GetStaticField(0x1637C);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_CCTOR_OFFSET))();
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void PCNAKDOLCCD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_PCNAKDOLCCD_OFFSET))(this);
		}

		::System::Void MFCDKJIHDEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_MFCDKJIHDEH_OFFSET))(this);
		}

		::System::Void IIDCMBJEJKO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_IIDCMBJEJKO_OFFSET))(this, a1);
		}

		::System::Void IJNIFNDCJNH(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_IJNIFNDCJNH_OFFSET))(this, a1, a2);
		}

		static ::System::Void GJFNMPAKIOP()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GJFNMPAKIOP_OFFSET))();
		}

		::System::Void MODADOPJAOO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_MODADOPJAOO_OFFSET))(this);
		}

		::System::Void GOFILKIMKBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GOFILKIMKBK_OFFSET))(this);
		}

		::System::Void HDLGNOFEMMM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_HDLGNOFEMMM_OFFSET))(this);
		}

		::RPG::SimpRTX::SimpRTXSystemMonoPlugin* get__OwnerMonoPlugin()
		{
			return ((::RPG::SimpRTX::SimpRTXSystemMonoPlugin*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_SIMPRTX_SIMPRTXSYSTEMBEHAVIOR_GET__OWNERMONOPLUGIN_OFFSET))(this);
		}

	};
}
