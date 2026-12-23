#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXMeshType.h"
#include "unitysdk/UnityEngine/Rendering/SimpRTXTag128.h"
namespace System { class String; }

#define AALEBPDCCDF_BCGLIELBIAP_OFFSET UNITYSDK_OFFSET(0xBA796B0)
#define AALEBPDCCDF_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA79D50)
#define AALEBPDCCDF_CPJICFLMEDK_OFFSET UNITYSDK_OFFSET(0xBA79CE0)
#define AALEBPDCCDF_FJNCLLLJPMM_OFFSET UNITYSDK_OFFSET(0xBA79810)
#define AALEBPDCCDF_JGMOPPNDPHE_OFFSET UNITYSDK_OFFSET(0xBA79BD0)

inline static constexpr unsigned int AALEBPDCCDF_TypeDefinitionIndex = 53954;

	class AALEBPDCCDF : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_EJNDDCFHNFF()
		{
			return (::Il2CppArray<::System::Char>**)UnitySDK::FromName("", "AALEBPDCCDF")->GetStaticField(0x14940);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AALEBPDCCDF_CCTOR_OFFSET))();
		}

		static ::System::String* BCGLIELBIAP(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AALEBPDCCDF_BCGLIELBIAP_OFFSET))(a1);
		}

		static ::UnityEngine::Rendering::SimpRTXTag128 JGMOPPNDPHE(::System::String* a1, ::UnityEngine::Rendering::SimpRTXMeshType a2)
		{
			return ((::UnityEngine::Rendering::SimpRTXTag128(*)(::System::String*, ::UnityEngine::Rendering::SimpRTXMeshType))((::PBYTE)hIl2Cpp + AALEBPDCCDF_JGMOPPNDPHE_OFFSET))(a1, a2);
		}

		static ::System::Int32 FJNCLLLJPMM(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AALEBPDCCDF_FJNCLLLJPMM_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean CPJICFLMEDK(::System::Char a1, ::System::Char a2)
		{
			return ((::System::Boolean(*)(::System::Char, ::System::Char))((::PBYTE)hIl2Cpp + AALEBPDCCDF_CPJICFLMEDK_OFFSET))(a1, a2);
		}

	};
