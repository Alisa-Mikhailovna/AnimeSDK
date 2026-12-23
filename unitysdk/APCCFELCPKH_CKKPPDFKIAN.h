#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAPGFKLGCDH.h"
#include "unitysdk/System/Object.h"
namespace Code::MonoBehavior::Level { class MonoTrainPartyBuildEffectSetting; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define APCCFELCPKH_CKKPPDFKIAN_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x173C35A0)
#define APCCFELCPKH_CKKPPDFKIAN_CCTOR_OFFSET UNITYSDK_OFFSET(0x173C3E40)
#define APCCFELCPKH_CKKPPDFKIAN_CTOR_OFFSET UNITYSDK_OFFSET(0x173C20A0)
#define APCCFELCPKH_CKKPPDFKIAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173C2110)
#define APCCFELCPKH_CKKPPDFKIAN_EDMMDOLNANO_OFFSET UNITYSDK_OFFSET(0x173C23C0)
#define APCCFELCPKH_CKKPPDFKIAN_EPHFABNKFGJ_OFFSET UNITYSDK_OFFSET(0x173BEDA0)
#define APCCFELCPKH_CKKPPDFKIAN_GET_OVERLAYEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x173C2060)
#define APCCFELCPKH_CKKPPDFKIAN_IBDILDIDDCI_OFFSET UNITYSDK_OFFSET(0x173C2050)
#define APCCFELCPKH_CKKPPDFKIAN_IJEPAJIMDPA_OFFSET UNITYSDK_OFFSET(0x173C2410)
#define APCCFELCPKH_CKKPPDFKIAN_LNGDBLEKGHG_OFFSET UNITYSDK_OFFSET(0x173C33C0)
#define APCCFELCPKH_CKKPPDFKIAN_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x173BEEA0)
#define APCCFELCPKH_CKKPPDFKIAN_OKMNIIMIEAI_1_OFFSET UNITYSDK_OFFSET(0x173C3680)
#define APCCFELCPKH_CKKPPDFKIAN_OKMNIIMIEAI_OFFSET UNITYSDK_OFFSET(0x173C37E0)
#define APCCFELCPKH_CKKPPDFKIAN_PICCDHDLDOG_OFFSET UNITYSDK_OFFSET(0x173C3B10)

inline static constexpr unsigned int APCCFELCPKH_CKKPPDFKIAN_TypeDefinitionIndex = 62679;

	class APCCFELCPKH_CKKPPDFKIAN : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* MOECGMPCECP; // 0x10
		::Il2CppArray<::Il2CppArray<::EAPGFKLGCDH>*>* APPIAANONPF; // 0x18
		static ::System::Int32* StaticGet_MDONPCCPPII()
		{
			return (::System::Int32*)UnitySDK::FromName("", "CKKPPDFKIAN")->GetStaticField(0xEA60);
		}

		static ::System::Int32* StaticGet_INCFEIDEIBO()
		{
			return (::System::Int32*)UnitySDK::FromName("", "CKKPPDFKIAN")->GetStaticField(0xEA64);
		}

		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_CTOR_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_CCTOR_OFFSET))();
		}

		::System::Boolean IBDILDIDDCI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_IBDILDIDDCI_OFFSET))(this);
		}

		::System::String* get_OverlayEffectPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_GET_OVERLAYEFFECTPATH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::GameObject* EDMMDOLNANO(::System::Int32 a1)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_EDMMDOLNANO_OFFSET))(this, a1);
		}

		::System::Void EPHFABNKFGJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_EPHFABNKFGJ_OFFSET))(this);
		}

		::System::Void OHMHJFANEIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_OHMHJFANEIF_OFFSET))(this);
		}

		::System::Void LNGDBLEKGHG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_LNGDBLEKGHG_OFFSET))(this);
		}

		::System::Void AALCFBOGFKP(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_AALCFBOGFKP_OFFSET))(this, a1);
		}

		::System::Void IJEPAJIMDPA(::UnityEngine::GameObject* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_IJEPAJIMDPA_OFFSET))(this, a1, a2);
		}

		::System::Void PICCDHDLDOG(::Code::MonoBehavior::Level::MonoTrainPartyBuildEffectSetting* a1, ::UnityEngine::Material* a2)
		{
			return ((::System::Void(*)(::PVOID, ::Code::MonoBehavior::Level::MonoTrainPartyBuildEffectSetting*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_PICCDHDLDOG_OFFSET))(this, a1, a2);
		}

		::System::Boolean OKMNIIMIEAI(::UnityEngine::Renderer* a1, ::UnityEngine::GameObject* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_OKMNIIMIEAI_OFFSET))(this, a1, a2);
		}

		::System::Boolean OKMNIIMIEAI_1(::UnityEngine::GameObject* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + APCCFELCPKH_CKKPPDFKIAN_OKMNIIMIEAI_1_OFFSET))(this, a1);
		}

	};
