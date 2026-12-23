#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace RPG::Client { class VirtualCursor; }
namespace System { class IDisposable; }

#define JCGKALKHJAE_FDLJJBLLEIL_CKBDFHJBOLA_OFFSET UNITYSDK_OFFSET(0xBFAAA50)
#define JCGKALKHJAE_FDLJJBLLEIL_CTOR_OFFSET UNITYSDK_OFFSET(0xBFAA9D0)
#define JCGKALKHJAE_FDLJJBLLEIL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBFAAAC0)

inline static constexpr unsigned int JCGKALKHJAE_FDLJJBLLEIL_TypeDefinitionIndex = 51889;

	class JCGKALKHJAE_FDLJJBLLEIL : public ::System::Object
	{
	public:
		::RPG::Client::VirtualCursor* GNGEFFIBCMO; // 0x10
		::System::IDisposable* BNFHHKAAJNM; // 0x18
		::System::Void _ctor(::RPG::Client::VirtualCursor* a1, ::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::VirtualCursor*, ::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JCGKALKHJAE_FDLJJBLLEIL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void CKBDFHJBOLA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCGKALKHJAE_FDLJJBLLEIL_CKBDFHJBOLA_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGKALKHJAE_FDLJJBLLEIL_DISPOSE_OFFSET))(this);
		}

	};
