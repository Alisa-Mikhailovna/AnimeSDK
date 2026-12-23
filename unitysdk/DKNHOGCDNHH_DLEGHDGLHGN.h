#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define DKNHOGCDNHH_DLEGHDGLHGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E421DD0)
#define DKNHOGCDNHH_DLEGHDGLHGN_GET_ASSETSHORTPATHHASH_OFFSET UNITYSDK_OFFSET(0x1E425C00)
#define DKNHOGCDNHH_DLEGHDGLHGN_GET_ASSETSHORTPATH_OFFSET UNITYSDK_OFFSET(0x1E425BE0)
#define DKNHOGCDNHH_DLEGHDGLHGN_GET_BUNDLEINDEX_OFFSET UNITYSDK_OFFSET(0x1E425C20)
#define DKNHOGCDNHH_DLEGHDGLHGN_GET_CACHEDEEPSIZE_OFFSET UNITYSDK_OFFSET(0x1E425C40)
#define DKNHOGCDNHH_DLEGHDGLHGN_SET_ASSETSHORTPATHHASH_OFFSET UNITYSDK_OFFSET(0x1E425C10)
#define DKNHOGCDNHH_DLEGHDGLHGN_SET_ASSETSHORTPATH_OFFSET UNITYSDK_OFFSET(0x1E425BF0)
#define DKNHOGCDNHH_DLEGHDGLHGN_SET_BUNDLEINDEX_OFFSET UNITYSDK_OFFSET(0x1E425C30)
#define DKNHOGCDNHH_DLEGHDGLHGN_SET_CACHEDEEPSIZE_OFFSET UNITYSDK_OFFSET(0x1E425C50)
#define DKNHOGCDNHH_DLEGHDGLHGN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E425C60)

inline static constexpr unsigned int DKNHOGCDNHH_DLEGHDGLHGN_TypeDefinitionIndex = 43065;

	class DKNHOGCDNHH_DLEGHDGLHGN : public ::System::Object
	{
	public:
		::System::String* _AssetShortPath_k__BackingField; // 0x10
		::System::Int32 _BundleIndex_k__BackingField; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 _AssetShortPathHash_k__BackingField; // 0x20
		::System::Int64 _CacheDeepSize_k__BackingField; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNHOGCDNHH_DLEGHDGLHGN_CTOR_OFFSET))(this);
		}

		::System::String* get_AssetShortPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNHOGCDNHH_DLEGHDGLHGN_GET_ASSETSHORTPATH_OFFSET))(this);
		}

		::System::Void set_AssetShortPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKNHOGCDNHH_DLEGHDGLHGN_SET_ASSETSHORTPATH_OFFSET))(this, a1);
		}

		::System::UInt64 get_AssetShortPathHash()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNHOGCDNHH_DLEGHDGLHGN_GET_ASSETSHORTPATHHASH_OFFSET))(this);
		}

		::System::Void set_AssetShortPathHash(::System::UInt64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + DKNHOGCDNHH_DLEGHDGLHGN_SET_ASSETSHORTPATHHASH_OFFSET))(this, a1);
		}

		::System::Int32 get_BundleIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNHOGCDNHH_DLEGHDGLHGN_GET_BUNDLEINDEX_OFFSET))(this);
		}

		::System::Void set_BundleIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DKNHOGCDNHH_DLEGHDGLHGN_SET_BUNDLEINDEX_OFFSET))(this, a1);
		}

		::System::Int64 get_CacheDeepSize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNHOGCDNHH_DLEGHDGLHGN_GET_CACHEDEEPSIZE_OFFSET))(this);
		}

		::System::Void set_CacheDeepSize(::System::Int64 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + DKNHOGCDNHH_DLEGHDGLHGN_SET_CACHEDEEPSIZE_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNHOGCDNHH_DLEGHDGLHGN_TOSTRING_OFFSET))(this);
		}

	};
