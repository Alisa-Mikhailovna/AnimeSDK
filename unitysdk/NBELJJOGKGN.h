#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NFDMDHCLEIN;
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace System { class Object; }
namespace System { class Type; }

#define NBELJJOGKGN_CLEAR_OFFSET UNITYSDK_OFFSET(0xCB26300)
#define NBELJJOGKGN_CTOR_OFFSET UNITYSDK_OFFSET(0xCB264C0)
#define NBELJJOGKGN_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xCB26350)
#define NBELJJOGKGN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCB262A0)

inline static constexpr unsigned int NBELJJOGKGN_TypeDefinitionIndex = 76751;

	class NBELJJOGKGN : public ::System::Object
	{
	public:
		::NFDMDHCLEIN* NHKIFNKACMP; // 0x10
		::RPG::Client::ITextProcessorContextProvider* KPGKAMHEDNO; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBELJJOGKGN_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::NFDMDHCLEIN* a1, ::RPG::Client::ITextProcessorContextProvider* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NFDMDHCLEIN*, ::RPG::Client::ITextProcessorContextProvider*))((::PBYTE)hIl2Cpp + NBELJJOGKGN_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBELJJOGKGN_CLEAR_OFFSET))(this);
		}

		::System::Object* GetContext(::System::Type* a1)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + NBELJJOGKGN_GETCONTEXT_OFFSET))(this, a1);
		}

	};
