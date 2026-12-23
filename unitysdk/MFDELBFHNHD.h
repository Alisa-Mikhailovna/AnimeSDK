#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NPECKAJCCAH;
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace System { class Object; }
namespace System { class String; }

#define MFDELBFHNHD_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0xC925B30)
#define MFDELBFHNHD_CLEAR_OFFSET UNITYSDK_OFFSET(0xC9258C0)
#define MFDELBFHNHD_CTOR_OFFSET UNITYSDK_OFFSET(0xC925D00)
#define MFDELBFHNHD_DPDBNHLHEDH_OFFSET UNITYSDK_OFFSET(0xC925A60)
#define MFDELBFHNHD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC925860)
#define MFDELBFHNHD_PBCGCKBCGFJ_OFFSET UNITYSDK_OFFSET(0xC925910)

inline static constexpr unsigned int MFDELBFHNHD_TypeDefinitionIndex = 76752;

	class MFDELBFHNHD : public ::System::Object
	{
	public:
		::NPECKAJCCAH* NHKIFNKACMP; // 0x10
		::NPECKAJCCAH* KPGKAMHEDNO; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDELBFHNHD_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::NPECKAJCCAH* a1, ::NPECKAJCCAH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NPECKAJCCAH*, ::NPECKAJCCAH*))((::PBYTE)hIl2Cpp + MFDELBFHNHD_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDELBFHNHD_CLEAR_OFFSET))(this);
		}

		::System::Boolean PBCGCKBCGFJ(::System::String* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MFDELBFHNHD_PBCGCKBCGFJ_OFFSET))(this, a1);
		}

		::System::Boolean DPDBNHLHEDH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDELBFHNHD_DPDBNHLHEDH_OFFSET))(this);
		}

		::System::Object* BEJAJNEFHIB(::System::String* a1, ::System::String* a2, ::RPG::Client::ITextProcessorContextProvider* a3)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*))((::PBYTE)hIl2Cpp + MFDELBFHNHD_BEJAJNEFHIB_OFFSET))(this, a1, a2, a3);
		}

	};
