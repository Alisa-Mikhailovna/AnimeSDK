#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define RPGRENDERINGUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC8EA30)
#define RPGRENDERINGUTILS_ISCLOSEVKPRETRANSFORMCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E5F0)
#define RPGRENDERINGUTILS_ISCURRENTGLESCONFIG_OFFSET UNITYSDK_OFFSET(0x1EC8D5D0)
#define RPGRENDERINGUTILS_ISCURRENTVULKANCONFIG_OFFSET UNITYSDK_OFFSET(0x1EC8DBA0)
#define RPGRENDERINGUTILS_ISDISABLECLEARATTACHMENTOPTCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E970)
#define RPGRENDERINGUTILS_ISDISABLEVKTILEMEMORYHEAPALLGBUFFERCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E8F0)
#define RPGRENDERINGUTILS_ISDISABLEVKTILEMEMORYHEAPCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E870)
#define RPGRENDERINGUTILS_ISENABLEDYNAMICRENDERINGCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E9F0)
#define RPGRENDERINGUTILS_ISENABLEVKATTACHMENTSTORENONEFORNONADREONGPUCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E770)
#define RPGRENDERINGUTILS_ISENABLEVKGPUCRASHCHECKCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E670)
#define RPGRENDERINGUTILS_ISENABLEVKMEMORYREPORTCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E7F0)
#define RPGRENDERINGUTILS_ISENABLEVKSHADERMODULECACHECONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E6F0)
#define RPGRENDERINGUTILS_ISVULKANDYNAMICVERTEXSTATECONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E4F0)
#define RPGRENDERINGUTILS_ISVULKANFEATURESCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E460)
#define RPGRENDERINGUTILS_ISVULKANINDIRECTDRAWCOUNTCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E570)
#define RPGRENDERINGUTILS_MAKECLOSEVKPRETRANSFORMCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E5B0)
#define RPGRENDERINGUTILS_MAKEDISABLECLEARATTACHMENTOPTCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E930)
#define RPGRENDERINGUTILS_MAKEDISABLEVKTILEMEMORYHEAPALLGBUFFERCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E8B0)
#define RPGRENDERINGUTILS_MAKEDISABLEVKTILEMEMORYHEAPCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E830)
#define RPGRENDERINGUTILS_MAKEENABLEDYNAMICRENDERINGCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E9B0)
#define RPGRENDERINGUTILS_MAKEENABLEVKATTACHMENTSTORENONEFORNONADREONGPUCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E730)
#define RPGRENDERINGUTILS_MAKEENABLEVKGPUCRASHCHECKCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E630)
#define RPGRENDERINGUTILS_MAKEENABLEVKMEMORYREPORTCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E7B0)
#define RPGRENDERINGUTILS_MAKEENABLEVKSHADERMODULECACHECONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E6B0)
#define RPGRENDERINGUTILS_MAKEFORCEGLESCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8D8C0)
#define RPGRENDERINGUTILS_MAKEFORCEVULKANCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8DEC0)
#define RPGRENDERINGUTILS_MAKEVULKANDYNAMICVERTEXSTATECONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E4B0)
#define RPGRENDERINGUTILS_MAKEVULKANFEATURESCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E450)
#define RPGRENDERINGUTILS_MAKEVULKANINDIRECTDRAWCOUNTCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E530)
#define RPGRENDERINGUTILS_MAKEVULKANRBACONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E470)
#define RPGRENDERINGUTILS_SETINVULKANWHITELIST_OFFSET UNITYSDK_OFFSET(0x1EC8DE90)

inline static constexpr unsigned int RPGRenderingUtils_TypeDefinitionIndex = 39068;

	class RPGRenderingUtils : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_vkCapsFilePath()
		{
			return (::System::String**)UnitySDK::FromName("", "RPGRenderingUtils")->GetStaticField(0x7D20);
		}

		static ::System::String** StaticGet_ActiveStageName()
		{
			return (::System::String**)UnitySDK::FromName("", "RPGRenderingUtils")->GetStaticField(0x7D28);
		}

		static ::System::String** StaticGet_customVkCapsFilePath()
		{
			return (::System::String**)UnitySDK::FromName("", "RPGRenderingUtils")->GetStaticField(0x7D30);
		}

		static ::System::Boolean* StaticGet_isGlesConfig()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "RPGRenderingUtils")->GetStaticField(0x3D90);
		}

		static ::System::Boolean* StaticGet_isInVulkanWhitelist()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "RPGRenderingUtils")->GetStaticField(0x3D91);
		}

		static ::System::Byte* StaticGet_vulkanForceGlesFlag()
		{
			return (::System::Byte*)UnitySDK::FromName("", "RPGRenderingUtils")->GetStaticField(0x3D92);
		}

		static ::System::Byte* StaticGet_customFlag()
		{
			return (::System::Byte*)UnitySDK::FromName("", "RPGRenderingUtils")->GetStaticField(0x3D93);
		}

		static ::System::Boolean* StaticGet_glesConfigDirty()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "RPGRenderingUtils")->GetStaticField(0x3D94);
		}

		static ::System::Boolean* StaticGet_isVulkanConfig()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "RPGRenderingUtils")->GetStaticField(0x3D95);
		}

		static ::System::Byte* StaticGet_glesForceVulkanFlag()
		{
			return (::System::Byte*)UnitySDK::FromName("", "RPGRenderingUtils")->GetStaticField(0x3D96);
		}

		static ::System::Byte* StaticGet_glesForceGlesFlag()
		{
			return (::System::Byte*)UnitySDK::FromName("", "RPGRenderingUtils")->GetStaticField(0x3D97);
		}

		static ::System::Boolean* StaticGet_vulkanConfigDirty()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "RPGRenderingUtils")->GetStaticField(0x3D98);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_CCTOR_OFFSET))();
		}

		static ::System::Boolean IsCurrentGlesConfig()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISCURRENTGLESCONFIG_OFFSET))();
		}

		static ::System::Void MakeForceGlesConfigFile(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEFORCEGLESCONFIGFILE_OFFSET))(a1);
		}

		static ::System::Boolean IsCurrentVulkanConfig()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISCURRENTVULKANCONFIG_OFFSET))();
		}

		static ::System::Void SetInVulkanWhitelist(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_SETINVULKANWHITELIST_OFFSET))(a1);
		}

		static ::System::Void MakeForceVulkanConfigFile(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEFORCEVULKANCONFIGFILE_OFFSET))(a1, a2, a3);
		}

		static ::System::Void MakeVulkanFeaturesConfigFile(::System::UInt32 a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEVULKANFEATURESCONFIGFILE_OFFSET))(a1, a2);
		}

		static ::System::Boolean IsVulkanFeaturesConfigFile(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISVULKANFEATURESCONFIGFILE_OFFSET))(a1);
		}

		static ::System::Void MakeVulkanRBAConfigFile(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEVULKANRBACONFIGFILE_OFFSET))(a1);
		}

		static ::System::Void MakeVulkanDynamicVertexStateConfigFile(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEVULKANDYNAMICVERTEXSTATECONFIGFILE_OFFSET))(a1);
		}

		static ::System::Boolean IsVulkanDynamicVertexStateConfigFile()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISVULKANDYNAMICVERTEXSTATECONFIGFILE_OFFSET))();
		}

		static ::System::Void MakeVulkanIndirectDrawCountConfigFile(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEVULKANINDIRECTDRAWCOUNTCONFIGFILE_OFFSET))(a1);
		}

		static ::System::Boolean IsVulkanIndirectDrawCountConfigFile()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISVULKANINDIRECTDRAWCOUNTCONFIGFILE_OFFSET))();
		}

		static ::System::Void MakeCloseVkPreTransformConfigFile(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKECLOSEVKPRETRANSFORMCONFIGFILE_OFFSET))(a1);
		}

		static ::System::Boolean IsCloseVkPreTransformConfigFile()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISCLOSEVKPRETRANSFORMCONFIGFILE_OFFSET))();
		}

		static ::System::Void MakeEnableVKGPUCrashCheckConfigFile(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEENABLEVKGPUCRASHCHECKCONFIGFILE_OFFSET))(a1);
		}

		static ::System::Boolean IsEnableVKGPUCrashCheckConfigFile()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISENABLEVKGPUCRASHCHECKCONFIGFILE_OFFSET))();
		}

		static ::System::Void MakeEnableVKShaderModuleCacheConfigFile(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEENABLEVKSHADERMODULECACHECONFIGFILE_OFFSET))(a1);
		}

		static ::System::Boolean IsEnableVKShaderModuleCacheConfigFile()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISENABLEVKSHADERMODULECACHECONFIGFILE_OFFSET))();
		}

		static ::System::Void MakeEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEENABLEVKATTACHMENTSTORENONEFORNONADREONGPUCONFIGFILE_OFFSET))(a1);
		}

		static ::System::Boolean IsEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISENABLEVKATTACHMENTSTORENONEFORNONADREONGPUCONFIGFILE_OFFSET))();
		}

		static ::System::Void MakeEnableVKMemoryReportConfigFile(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEENABLEVKMEMORYREPORTCONFIGFILE_OFFSET))(a1);
		}

		static ::System::Boolean IsEnableVKMemoryReportConfigFile()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISENABLEVKMEMORYREPORTCONFIGFILE_OFFSET))();
		}

		static ::System::Void MakeDisableVKTileMemoryHeapConfigFile(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEDISABLEVKTILEMEMORYHEAPCONFIGFILE_OFFSET))(a1);
		}

		static ::System::Boolean IsDisableVKTileMemoryHeapConfigFile()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISDISABLEVKTILEMEMORYHEAPCONFIGFILE_OFFSET))();
		}

		static ::System::Void MakeDisableVKTileMemoryHeapAllGBufferConfigFile(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEDISABLEVKTILEMEMORYHEAPALLGBUFFERCONFIGFILE_OFFSET))(a1);
		}

		static ::System::Boolean IsDisableVKTileMemoryHeapAllGBufferConfigFile()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISDISABLEVKTILEMEMORYHEAPALLGBUFFERCONFIGFILE_OFFSET))();
		}

		static ::System::Void MakeDisableClearAttachmentOptConfigFile(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEDISABLECLEARATTACHMENTOPTCONFIGFILE_OFFSET))(a1);
		}

		static ::System::Boolean IsDisableClearAttachmentOptConfigFile()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISDISABLECLEARATTACHMENTOPTCONFIGFILE_OFFSET))();
		}

		static ::System::Void MakeEnableDynamicRenderingConfigFile(::System::Boolean a1)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_MAKEENABLEDYNAMICRENDERINGCONFIGFILE_OFFSET))(a1);
		}

		static ::System::Boolean IsEnableDynamicRenderingConfigFile()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPGRENDERINGUTILS_ISENABLEDYNAMICRENDERINGCONFIGFILE_OFFSET))();
		}

	};
