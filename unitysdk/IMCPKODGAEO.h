#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/BlendMode.h"
class IMCPKODGAEO_NNHDDGKCKPP;
namespace System::Collections { class Hashtable; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define IMCPKODGAEO_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE85CB0)
#define IMCPKODGAEO_FHJHGEHOBFG_OFFSET UNITYSDK_OFFSET(0xBE853E0)
#define IMCPKODGAEO_HEAEPCJDABF_OFFSET UNITYSDK_OFFSET(0xBE85250)

inline static constexpr unsigned int IMCPKODGAEO_TypeDefinitionIndex = 50931;

	class IMCPKODGAEO : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Rendering::BlendMode>** StaticGet_AJDNIEDBIBP()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::BlendMode>**)UnitySDK::FromName("", "IMCPKODGAEO")->GetStaticField(0x1F700);
		}

		static ::UnityEngine::MaterialPropertyBlock** StaticGet_IKLBJPKGKGP()
		{
			return (::UnityEngine::MaterialPropertyBlock**)UnitySDK::FromName("", "IMCPKODGAEO")->GetStaticField(0x1F708);
		}

		static ::Il2CppArray<::System::Boolean>** StaticGet_EMFNLMMBGFI()
		{
			return (::Il2CppArray<::System::Boolean>**)UnitySDK::FromName("", "IMCPKODGAEO")->GetStaticField(0x1F710);
		}

		static ::Il2CppArray<::UnityEngine::Rendering::BlendMode>** StaticGet_DHLANOMILKH()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::BlendMode>**)UnitySDK::FromName("", "IMCPKODGAEO")->GetStaticField(0x1F718);
		}

		static ::System::Collections::Hashtable** StaticGet_FBGDGOIHNGC()
		{
			return (::System::Collections::Hashtable**)UnitySDK::FromName("", "IMCPKODGAEO")->GetStaticField(0x1F720);
		}

		static ::System::Int32* StaticGet_HJJGGMLHFFF()
		{
			return (::System::Int32*)UnitySDK::FromName("", "IMCPKODGAEO")->GetStaticField(0x7A50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMCPKODGAEO_CCTOR_OFFSET))();
		}

		static ::UnityEngine::Material* HEAEPCJDABF(::System::Boolean a1)
		{
			return ((::UnityEngine::Material*(*)(::System::Boolean))((::PBYTE)hIl2Cpp + IMCPKODGAEO_HEAEPCJDABF_OFFSET))(a1);
		}

		static ::UnityEngine::Material* FHJHGEHOBFG(::System::UInt32 a1, ::IMCPKODGAEO_NNHDDGKCKPP* a2)
		{
			return ((::UnityEngine::Material*(*)(::System::UInt32, ::IMCPKODGAEO_NNHDDGKCKPP*))((::PBYTE)hIl2Cpp + IMCPKODGAEO_FHJHGEHOBFG_OFFSET))(a1, a2);
		}

	};
