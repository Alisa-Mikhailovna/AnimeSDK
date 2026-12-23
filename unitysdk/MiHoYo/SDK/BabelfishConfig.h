#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define MIHOYO_SDK_BABELFISHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xB8F59E0)
#define MIHOYO_SDK_BABELFISHCONFIG_GET_MAXBATCHSIZE_OFFSET UNITYSDK_OFFSET(0xB8F6530)
#define MIHOYO_SDK_BABELFISHCONFIG_GET_MAXCHARSPERITEM_OFFSET UNITYSDK_OFFSET(0xB8F6550)
#define MIHOYO_SDK_BABELFISHCONFIG_GET_SUPPORTEDLANGUAGES_OFFSET UNITYSDK_OFFSET(0xB8F6510)
#define MIHOYO_SDK_BABELFISHCONFIG_SET_MAXBATCHSIZE_OFFSET UNITYSDK_OFFSET(0xB8F6540)
#define MIHOYO_SDK_BABELFISHCONFIG_SET_MAXCHARSPERITEM_OFFSET UNITYSDK_OFFSET(0xB8F6560)
#define MIHOYO_SDK_BABELFISHCONFIG_SET_SUPPORTEDLANGUAGES_OFFSET UNITYSDK_OFFSET(0xB8F6520)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int BabelfishConfig_TypeDefinitionIndex = 48437;

	class BabelfishConfig : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* _SupportedLanguages_k__BackingField; // 0x10
		::System::Int32 _MaxCharsPerItem_k__BackingField; // 0x18
		::System::Int32 _MaxBatchSize_k__BackingField; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCONFIG_CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_SupportedLanguages()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCONFIG_GET_SUPPORTEDLANGUAGES_OFFSET))(this);
		}

		::System::Void set_SupportedLanguages(::Il2CppArray<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCONFIG_SET_SUPPORTEDLANGUAGES_OFFSET))(this, a1);
		}

		::System::Int32 get_MaxBatchSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCONFIG_GET_MAXBATCHSIZE_OFFSET))(this);
		}

		::System::Void set_MaxBatchSize(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCONFIG_SET_MAXBATCHSIZE_OFFSET))(this, a1);
		}

		::System::Int32 get_MaxCharsPerItem()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCONFIG_GET_MAXCHARSPERITEM_OFFSET))(this);
		}

		::System::Void set_MaxCharsPerItem(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_BABELFISHCONFIG_SET_MAXCHARSPERITEM_OFFSET))(this, a1);
		}

	};
}
