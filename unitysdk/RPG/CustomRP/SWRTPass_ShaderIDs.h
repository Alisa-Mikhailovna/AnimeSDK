#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define RPG_CUSTOMRP_SWRTPASS_SHADERIDS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC83D40)

namespace RPG::CustomRP
{
	inline static constexpr unsigned int SWRTPass_ShaderIDs_TypeDefinitionIndex = 39460;

	class SWRTPass_ShaderIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__MainTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3A90);
		}

		static ::System::Int32* StaticGet__Indices()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3A94);
		}

		static ::System::Int32* StaticGet__TriangleIndex8()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3A98);
		}

		static ::System::Int32* StaticGet__Normals()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3A9C);
		}

		static ::System::Int32* StaticGet__Tangents()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AA0);
		}

		static ::System::Int32* StaticGet__UVTransform()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AA4);
		}

		static ::System::Int32* StaticGet__CapturePosWS()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AA8);
		}

		static ::System::Int32* StaticGet__WorldToLocals()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AAC);
		}

		static ::System::Int32* StaticGet__Materials()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AB0);
		}

		static ::System::Int32* StaticGet__SWRTCameraPosWS()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AB4);
		}

		static ::System::Int32* StaticGet__BlasIndex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AB8);
		}

		static ::System::Int32* StaticGet__SWRTComputeResultRW()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3ABC);
		}

		static ::System::Int32* StaticGet__Positions()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AC0);
		}

		static ::System::Int32* StaticGet__UVs()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AC4);
		}

		static ::System::Int32* StaticGet__Triangle8()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AC8);
		}

		static ::System::Int32* StaticGet__SWRTComputeSize()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3ACC);
		}

		static ::System::Int32* StaticGet__BlasOffsets8()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AD0);
		}

		static ::System::Int32* StaticGet__AlbedoTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AD4);
		}

		static ::System::Int32* StaticGet__BVHNodes8()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AD8);
		}

		static ::System::Int32* StaticGet__RendererIndex8()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3ADC);
		}

		static ::System::Int32* StaticGet__NormalTex()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AE0);
		}

		static ::System::Int32* StaticGet__SWRTCaptureDepth()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AE4);
		}

		static ::System::Int32* StaticGet__LocalToWorlds()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AE8);
		}

		static ::System::Int32* StaticGet__CaptureNrmWS()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AEC);
		}

		static ::System::Int32* StaticGet__SWRTComputeResult()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.CustomRP", "ShaderIDs")->GetStaticField(0x3AF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CUSTOMRP_SWRTPASS_SHADERIDS_CCTOR_OFFSET))();
		}

	};
}
