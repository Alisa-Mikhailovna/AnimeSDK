#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingBoardArchiveSlot.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DAPPLLICPIN.h"
class AFAJNBEALGP;
class AOIDAFNLOHH;
class AOPFJGOELGI;
class LJOFKHCIOBL;
class LLAJMFHDHNK;
namespace System { class String; }

#define IODJJCIKGMD_CIMHPOLJNHF_OFFSET UNITYSDK_OFFSET(0xBEBB6A0)
#define IODJJCIKGMD_CTOR_OFFSET UNITYSDK_OFFSET(0xBEBB5F0)
#define IODJJCIKGMD_EFHABKFKOMB_OFFSET UNITYSDK_OFFSET(0xBEBC970)
#define IODJJCIKGMD_HHILDIOGCGF_OFFSET UNITYSDK_OFFSET(0xBEBBBD0)
#define IODJJCIKGMD_MKBFDDGFAJD_OFFSET UNITYSDK_OFFSET(0xBEBCD90)
#define IODJJCIKGMD_NIFEDCGLEMM_OFFSET UNITYSDK_OFFSET(0xBEBC710)

inline static constexpr unsigned int IODJJCIKGMD_TypeDefinitionIndex = 82514;

	class IODJJCIKGMD : public ::System::Object
	{
	public:
		::LLAJMFHDHNK* ALMIHDCMPHG; // 0x10
		::AFAJNBEALGP* IAHINAFBKEE; // 0x18
		::System::Void _ctor(::LLAJMFHDHNK* a1, ::AFAJNBEALGP* a2)
		{
			return ((::System::Void(*)(::PVOID, ::LLAJMFHDHNK*, ::AFAJNBEALGP*))((::PBYTE)hIl2Cpp + IODJJCIKGMD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Boolean CIMHPOLJNHF(::LJOFKHCIOBL* a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::LJOFKHCIOBL*, ::System::Boolean))((::PBYTE)hIl2Cpp + IODJJCIKGMD_CIMHPOLJNHF_OFFSET))(this, a1, a2);
		}

		::System::Boolean HHILDIOGCGF(::AOPFJGOELGI* a1, ::System::Boolean a2, ::AOIDAFNLOHH* a3, ::System::Boolean a4, ::System::String* a5)
		{
			return ((::System::Boolean(*)(::PVOID, ::AOPFJGOELGI*, ::System::Boolean, ::AOIDAFNLOHH*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + IODJJCIKGMD_HHILDIOGCGF_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Boolean NIFEDCGLEMM(::System::Int32 a1, ::DAPPLLICPIN a2, ::System::Boolean a3, ::System::String* a4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DAPPLLICPIN, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + IODJJCIKGMD_NIFEDCGLEMM_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean EFHABKFKOMB(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot a4, ::System::Boolean a5, ::System::String* a6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoardArchiveSlot, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + IODJJCIKGMD_EFHABKFKOMB_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		static ::System::Int32 MKBFDDGFAJD(::AOIDAFNLOHH* a1, ::AOIDAFNLOHH* a2)
		{
			return ((::System::Int32(*)(::AOIDAFNLOHH*, ::AOIDAFNLOHH*))((::PBYTE)hIl2Cpp + IODJJCIKGMD_MKBFDDGFAJD_OFFSET))(a1, a2);
		}

	};
