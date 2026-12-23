#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class CakeCatchModule; }
namespace System { class Action; }

#define RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS64_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDB86470)
#define RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS64_0__OPENCAKEBOXRESULTPAGE_B__0_OFFSET UNITYSDK_OFFSET(0xDB88690)
#define RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS64_0__OPENCAKEBOXRESULTPAGE_B__1_OFFSET UNITYSDK_OFFSET(0xDB88820)

namespace RPG::Client
{
	inline static constexpr unsigned int CakeCatchModule___c__DisplayClass64_0_TypeDefinitionIndex = 65588;

	class CakeCatchModule___c__DisplayClass64_0 : public ::System::Object
	{
	public:
		::RPG::Client::CakeCatchModule* __4__this; // 0x10
		::System::Action* onEnterCallback; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS64_0_CTOR_OFFSET))(this);
		}

		::System::Void _OpenCakeBoxResultPage_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS64_0__OPENCAKEBOXRESULTPAGE_B__0_OFFSET))(this);
		}

		::System::Void _OpenCakeBoxResultPage_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CAKECATCHMODULE___C__DISPLAYCLASS64_0__OPENCAKEBOXRESULTPAGE_B__1_OFFSET))(this);
		}

	};
}
