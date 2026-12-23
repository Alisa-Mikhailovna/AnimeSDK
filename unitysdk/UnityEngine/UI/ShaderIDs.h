#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_UI_SHADERIDS_CCTOR_OFFSET UNITYSDK_OFFSET(0x216F35C0)
#define UNITYENGINE_UI_SHADERIDS_CTOR_OFFSET UNITYSDK_OFFSET(0x216F35B0)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int ShaderIDs_TypeDefinitionIndex = 6883;

	class ShaderIDs : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__SmoothMaskTexSlice0()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9410);
		}

		static ::System::Int32* StaticGet__StencilWriteMask()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9414);
		}

		static ::System::Int32* StaticGet__SmoothMaskFillParams()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9418);
		}

		static ::System::Int32* StaticGet__SmoothMaskAlphaST()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x941C);
		}

		static ::System::Int32* StaticGet__SmoothMaskSoftRanges()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9420);
		}

		static ::System::Int32* StaticGet__StencilOp()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9424);
		}

		static ::System::Int32* StaticGet__SmoothMaskDiv0()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9428);
		}

		static ::System::Int32* StaticGet__StencilReadMask()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x942C);
		}

		static ::System::Int32* StaticGet__ColorMask()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9430);
		}

		static ::System::Int32* StaticGet__SmoothMaskDiv1()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9434);
		}

		static ::System::Int32* StaticGet__SmoothMaskTextureST()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9438);
		}

		static ::System::Int32* StaticGet__SmoothMaskTexSlice1()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x943C);
		}

		static ::System::Int32* StaticGet__SmoothMaskTexSlice()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9440);
		}

		static ::System::Int32* StaticGet__Stencil()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9444);
		}

		static ::System::Int32* StaticGet__UseUIAlphaClip()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9448);
		}

		static ::System::Int32* StaticGet__SmoothMaskFillParams2()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x944C);
		}

		static ::System::Int32* StaticGet__SmoothMaskTransform()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9450);
		}

		static ::System::Int32* StaticGet__SmoothMaskTexture()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9454);
		}

		static ::System::Int32* StaticGet__SmoothMaskType()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x9458);
		}

		static ::System::Int32* StaticGet__StencilComp()
		{
			return (::System::Int32*)UnitySDK::FromName("UnityEngine.UI", "ShaderIDs")->GetStaticField(0x945C);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_SHADERIDS_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_SHADERIDS_CCTOR_OFFSET))();
		}

	};
}
