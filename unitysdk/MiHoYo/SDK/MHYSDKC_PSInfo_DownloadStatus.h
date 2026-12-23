#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int MHYSDKC_PSInfo_DownloadStatus_TypeDefinitionIndex = 48089;

	class MHYSDKC_PSInfo_DownloadStatus : public ::System::Object
	{
	public:
		// static const ::System::Object NO_EXTRA_DATA; // 0x0
		// static const ::System::Object NOT_IN_QUEUE; // 0x0
		// static const ::System::Object DOWNLOADING; // 0x0
		// static const ::System::Object DOWNLOAD_SUSPENDED; // 0x0
		// static const ::System::Object INSTALLED; // 0x0
	};
}
