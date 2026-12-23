#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Object.h"
class OEIPKOKBJCH;
namespace System { template <typename T> class Action_1; }
namespace System::Net { class HttpWebRequest; }
namespace System::Net { class WebResponse; }

#define IOOIEOKJKMM_PMLANDHNJDD_CTOR_OFFSET UNITYSDK_OFFSET(0xBF20700)

inline static constexpr unsigned int IOOIEOKJKMM_PMLANDHNJDD_TypeDefinitionIndex = 63516;

	class IOOIEOKJKMM_PMLANDHNJDD : public ::System::Object
	{
	public:
		::OEIPKOKBJCH* FLKMPGABMCJ; // 0x10
		::System::Action_1<::System::Net::HttpStatusCode>* PKOEDEOHADB; // 0x18
		::System::Net::HttpWebRequest* MDPHGOBONBG; // 0x20
		::System::Net::WebResponse* LCJPCLCCOHB; // 0x28
		::Il2CppArray<::System::Byte>* ONIHDHHBPDC; // 0x30
		::System::UInt32 ABPPIHPNGOA; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOOIEOKJKMM_PMLANDHNJDD_CTOR_OFFSET))(this);
		}

	};
