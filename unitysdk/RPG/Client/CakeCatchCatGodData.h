#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class CakeCatchCatGodData; }
namespace System { class String; }

#define RPG_CLIENT_CAKECATCHCATGODDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDB7A910)
#define RPG_CLIENT_CAKECATCHCATGODDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB7AA60)
#define RPG_CLIENT_CAKECATCHCATGODDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB7AA70)
#define RPG_CLIENT_CAKECATCHCATGODDATA_GET_CATIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDB7AAD0)
#define RPG_CLIENT_CAKECATCHCATGODDATA_GET_CATNAME_OFFSET UNITYSDK_OFFSET(0xDB7AAF0)
#define RPG_CLIENT_CAKECATCHCATGODDATA_GET_INTERACTCOUNT_OFFSET UNITYSDK_OFFSET(0xDB7AAB0)
#define RPG_CLIENT_CAKECATCHCATGODDATA_SET_CATIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDB7AAE0)
#define RPG_CLIENT_CAKECATCHCATGODDATA_SET_CATNAME_OFFSET UNITYSDK_OFFSET(0xDB7AB00)
#define RPG_CLIENT_CAKECATCHCATGODDATA_SET_INTERACTCOUNT_OFFSET UNITYSDK_OFFSET(0xDB7AAC0)

namespace RPG::Client
{
	inline static constexpr unsigned int CakeCatchCatGodData_TypeDefinitionIndex = 65608;

	class CakeCatchCatGodData : public ::System::Object
	{
	public:
		::System::String* _CatImagePath_k__BackingField; // 0x10
		::System::UInt32 _InteractCount_k__BackingField; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID _CatName_k__BackingField; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHCATGODDATA_CTOR_OFFSET))(this);
		}

		static ::RPG::Client::CakeCatchCatGodData* Create(::System::UInt32 a1)
		{
			return ((::RPG::Client::CakeCatchCatGodData*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHCATGODDATA_CREATE_OFFSET))(a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHCATGODDATA_DISPOSE_OFFSET))(this);
		}

		::System::UInt32 get_InteractCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHCATGODDATA_GET_INTERACTCOUNT_OFFSET))(this);
		}

		::System::Void set_InteractCount(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHCATGODDATA_SET_INTERACTCOUNT_OFFSET))(this, a1);
		}

		::System::String* get_CatImagePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHCATGODDATA_GET_CATIMAGEPATH_OFFSET))(this);
		}

		::System::Void set_CatImagePath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHCATGODDATA_SET_CATIMAGEPATH_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_CatName()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHCATGODDATA_GET_CATNAME_OFFSET))(this);
		}

		::System::Void set_CatName(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHCATGODDATA_SET_CATNAME_OFFSET))(this, a1);
		}

	};
}
