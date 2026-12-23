#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/System/Object.h"
class AFAJNBEALGP;
class AOPFJGOELGI;
class CNNGOIJMPCP;
class EJOOOHLDIEG;
class FCOJPEGEIEI;
class LLAJMFHDHNK;
class NLLNJNBHAPJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class ISet_1; }

#define BNIDHMGPLNB_CTOR_OFFSET UNITYSDK_OFFSET(0xCE4A470)
#define BNIDHMGPLNB_IPMJKAGNMKL_OFFSET UNITYSDK_OFFSET(0xCE4A820)
#define BNIDHMGPLNB_MAOICAGEFBO_OFFSET UNITYSDK_OFFSET(0xCE4A5A0)
#define BNIDHMGPLNB_OKHFJFCEHFF_OFFSET UNITYSDK_OFFSET(0xCE4A660)

inline static constexpr unsigned int BNIDHMGPLNB_TypeDefinitionIndex = 82597;

	class BNIDHMGPLNB : public ::System::Object
	{
	public:
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x10
		::FCOJPEGEIEI* EIKEHJPPKFK; // 0x18
		::AFAJNBEALGP* IAHINAFBKEE; // 0x20
		::NLLNJNBHAPJ* AHGNIIDECAH; // 0x28
		::System::Void _ctor(::AFAJNBEALGP* a1, ::NLLNJNBHAPJ* a2, ::FCOJPEGEIEI* a3, ::LLAJMFHDHNK* a4)
		{
			return ((::System::Void(*)(::PVOID, ::AFAJNBEALGP*, ::NLLNJNBHAPJ*, ::FCOJPEGEIEI*, ::LLAJMFHDHNK*))((::PBYTE)hIl2Cpp + BNIDHMGPLNB_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode MAOICAGEFBO(::CNNGOIJMPCP* a1, ::System::Int32 a2, ::System::Int32 a3, ::EJOOOHLDIEG* a4)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::CNNGOIJMPCP*, ::System::Int32, ::System::Int32, ::EJOOOHLDIEG*))((::PBYTE)hIl2Cpp + BNIDHMGPLNB_MAOICAGEFBO_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode IPMJKAGNMKL(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4, ::EJOOOHLDIEG* a5)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::EJOOOHLDIEG*))((::PBYTE)hIl2Cpp + BNIDHMGPLNB_IPMJKAGNMKL_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode OKHFJFCEHFF(::CNNGOIJMPCP* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Collections::Generic::ISet_1<::System::Int32>* a5, ::AOPFJGOELGI* a6, ::EJOOOHLDIEG* a7)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::CNNGOIJMPCP*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::ISet_1<::System::Int32>*, ::AOPFJGOELGI*, ::EJOOOHLDIEG*))((::PBYTE)hIl2Cpp + BNIDHMGPLNB_OKHFJFCEHFF_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

	};
