#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MonoEffectPluginCharaEffectBase.h"
#include "unitysdk/RPG/Client/ReplaceMaterialsBlock.h"
namespace RPG::Client { class MonoEffectPluginCharaPropStencil; }
namespace System { class Object; }
namespace UnityEngine { class Material; }

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_BPKHPKAKPGF_OFFSET UNITYSDK_OFFSET(0xEBF5E50)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xEBEA430)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBEA6F0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_FAJAHACNNOH_OFFSET UNITYSDK_OFFSET(0xEBF5880)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_GNKGFIMEKOL_OFFSET UNITYSDK_OFFSET(0xEBF5980)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_HKDLCOOKECA_OFFSET UNITYSDK_OFFSET(0xEBF6030)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEBEA310)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xEBEA0B0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_JCIAPIBLFOF_OFFSET UNITYSDK_OFFSET(0xEBF5B00)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_JKBFGDEPNMP_OFFSET UNITYSDK_OFFSET(0xEBF5570)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_NNOPFHDNCAF_OFFSET UNITYSDK_OFFSET(0xEBF5910)

namespace RPG::Client
{
	inline static constexpr unsigned int MonoEffectPluginCharaReplaceMatBase_TypeDefinitionIndex = 73158;

	class MonoEffectPluginCharaReplaceMatBase : public ::RPG::Client::MonoEffectPluginCharaEffectBase
	{
	public:
		::UnityEngine::Material* EffectMat; // 0x158
		::Il2CppArray<::RPG::Client::ReplaceMaterialsBlock>* EffectMatBlocks; // 0x160
		::System::Boolean ForceOverlayInheritMatProperties; // 0x168
		::System::Boolean AlignInheritedVolumeStencil; // 0x169
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_CTOR_OFFSET))(this);
		}

		::System::Void IJICJDNHKHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_IJICJDNHKHN_OFFSET))(this);
		}

		::System::Boolean FAJAHACNNOH(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_FAJAHACNNOH_OFFSET))(this, a1);
		}

		::System::Void IFOEAAAKONL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_IFOEAAAKONL_OFFSET))(this);
		}

		::System::Void NNOPFHDNCAF(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_NNOPFHDNCAF_OFFSET))(this, a1);
		}

		::System::Void CBKPMHCOCMH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_CBKPMHCOCMH_OFFSET))(this);
		}

		::System::Void GNKGFIMEKOL(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_GNKGFIMEKOL_OFFSET))(this, a1);
		}

		::System::Void JKBFGDEPNMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_JKBFGDEPNMP_OFFSET))(this);
		}

		::RPG::Client::MonoEffectPluginCharaPropStencil* JCIAPIBLFOF()
		{
			return ((::RPG::Client::MonoEffectPluginCharaPropStencil*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_JCIAPIBLFOF_OFFSET))(this);
		}

		static ::System::Boolean BPKHPKAKPGF(::RPG::Client::MonoEffectPluginCharaPropStencil* a1, ::UnityEngine::Material* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5)
		{
			return ((::System::Boolean(*)(::RPG::Client::MonoEffectPluginCharaPropStencil*, ::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_BPKHPKAKPGF_OFFSET))(a1, a2, a3, a4, a5);
		}

		::System::Void HKDLCOOKECA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONOEFFECTPLUGINCHARAREPLACEMATBASE_HKDLCOOKECA_OFFSET))(this);
		}

	};
}
