#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGMPIKFHIPE.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class ICPBAAIKFFE;
namespace System { class String; }

#define ICPBAAIKFFE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF5ED00)
#define ICPBAAIKFFE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF5EA40)

inline static constexpr unsigned int ICPBAAIKFFE_TypeDefinitionIndex = 11710;

	class ICPBAAIKFFE : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt32>* NFLMDLHEFMP; // 0x10
		::System::String* BOOMBHIAAGK; // 0x18
		::Il2CppArray<::System::UInt32>* OFPKAAEMNJB; // 0x20
		::System::UInt32 PHFMCACHFIJ; // 0x28
		::System::UInt32 DBLDCKODNEN; // 0x2C
		::System::UInt32 MLDLOJJBIJD; // 0x30
		::System::UInt32 NPGMECCBABG; // 0x34
		::JGMPIKFHIPE GMPGDEINODK; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPBAAIKFFE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ICPBAAIKFFE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ICPBAAIKFFE*))((::PBYTE)hIl2Cpp + ICPBAAIKFFE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
