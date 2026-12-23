#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class UIScrollIntoViewTarget; }

#define LIOEPCJKHHL_CMGJIMAIKPB_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D5910)
#define LIOEPCJKHHL_CMGJIMAIKPB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6D5920)

inline static constexpr unsigned int LIOEPCJKHHL_CMGJIMAIKPB_TypeDefinitionIndex = 52082;

	class LIOEPCJKHHL_CMGJIMAIKPB : public ::System::Object
	{
	public:
		::RPG::Client::UIScrollIntoViewTarget* OJAHLJGABMJ; // 0x10
		::System::Void _ctor(::RPG::Client::UIScrollIntoViewTarget* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::UIScrollIntoViewTarget*))((::PBYTE)hIl2Cpp + LIOEPCJKHHL_CMGJIMAIKPB_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIOEPCJKHHL_CMGJIMAIKPB_DISPOSE_OFFSET))(this);
		}

	};
