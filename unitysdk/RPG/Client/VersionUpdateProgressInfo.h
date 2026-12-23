#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define RPG_CLIENT_VERSIONUPDATEPROGRESSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x20DCBBB0)

namespace RPG::Client
{
	inline static constexpr unsigned int VersionUpdateProgressInfo_TypeDefinitionIndex = 37024;

	class VersionUpdateProgressInfo : public ::System::Object
	{
	public:
		::System::String* DownloadProgress; // 0x10
		::System::String* DownloadSize; // 0x18
		::System::String* DescStr; // 0x20
		::System::String* DownloadSpeed; // 0x28
		::RPG::Client::TextID DescTextID; // 0x30
		::System::Int64 TotalSize; // 0x40
		::System::Int64 CurSize; // 0x48
		::System::Boolean ShowSpeed; // 0x50
		::System::Byte _padding0[0x3];
		::System::Single ProgressValue; // 0x54
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_VERSIONUPDATEPROGRESSINFO_CTOR_OFFSET))(this);
		}

	};
}
