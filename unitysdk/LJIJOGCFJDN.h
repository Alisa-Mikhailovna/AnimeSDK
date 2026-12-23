#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPNMGDFKAGG.h"
class FCOJPEGEIEI;
namespace System { class String; }

#define LJIJOGCFJDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC7187E0)
#define LJIJOGCFJDN_FMFAKNGJDNB_OFFSET UNITYSDK_OFFSET(0xC7187A0)
#define LJIJOGCFJDN_NMNABPEJIOD_OFFSET UNITYSDK_OFFSET(0xC718760)

inline static constexpr unsigned int LJIJOGCFJDN_TypeDefinitionIndex = 82520;

	class LJIJOGCFJDN : public ::CPNMGDFKAGG
	{
	public:
		::Il2CppArray<::System::UInt32>* NIIIFMIMLND; // 0x18
		::FCOJPEGEIEI* EIKEHJPPKFK; // 0x20
		::System::Void _ctor(::System::String* a1, ::FCOJPEGEIEI* a2, ::Il2CppArray<::System::UInt32>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::FCOJPEGEIEI*, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + LJIJOGCFJDN_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::FCOJPEGEIEI* NMNABPEJIOD()
		{
			return ((::FCOJPEGEIEI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJIJOGCFJDN_NMNABPEJIOD_OFFSET))(this);
		}

		::Il2CppArray<::System::UInt32>* FMFAKNGJDNB()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJIJOGCFJDN_FMFAKNGJDNB_OFFSET))(this);
		}

	};
