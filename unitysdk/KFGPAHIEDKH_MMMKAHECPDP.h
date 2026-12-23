#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JFEFMEHKHOO;
namespace RPG::Client { class ChatMessageData; }

#define KFGPAHIEDKH_MMMKAHECPDP_CTOR_OFFSET UNITYSDK_OFFSET(0xC31AFC0)

inline static constexpr unsigned int KFGPAHIEDKH_MMMKAHECPDP_TypeDefinitionIndex = 84945;

	class KFGPAHIEDKH_MMMKAHECPDP : public ::System::Object
	{
	public:
		::RPG::Client::ChatMessageData* FJCAKOIDONG; // 0x10
		::JFEFMEHKHOO* BOOJMDODFBI; // 0x18
		::System::Int32 NAFMKIDLAJI; // 0x20
		::System::Int32 AHAKHPFDGBK; // 0x24
		::System::Boolean ELKFFEIOGDN; // 0x28
		::System::Boolean IAMBMCMIJPO; // 0x29
		::System::Byte _padding0[0x2];
		::System::UInt32 MPMAOCEOJLI; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGPAHIEDKH_MMMKAHECPDP_CTOR_OFFSET))(this);
		}

	};
