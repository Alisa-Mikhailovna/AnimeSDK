#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class TextJoinItemRow; }
namespace System { class String; }

#define MHLJNIMJGKN_OBNBNCPALNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC982B90)
#define MHLJNIMJGKN_OBNBNCPALNA_GET_TEXTJOINITEMID_OFFSET UNITYSDK_OFFSET(0xC9831E0)
#define MHLJNIMJGKN_OBNBNCPALNA_OACBGCFADMP_OFFSET UNITYSDK_OFFSET(0xC982E60)
#define MHLJNIMJGKN_OBNBNCPALNA_SET_TEXTJOINITEMID_OFFSET UNITYSDK_OFFSET(0xC9831F0)

inline static constexpr unsigned int MHLJNIMJGKN_OBNBNCPALNA_TypeDefinitionIndex = 77780;

	class MHLJNIMJGKN_OBNBNCPALNA : public ::System::Object
	{
	public:
		::System::UInt32 _TextJoinItemId_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID GEPFFDDHPAI; // 0x18
		::System::Void _ctor(::RPG::GameCore::TextJoinItemRow* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TextJoinItemRow*))((::PBYTE)hIl2Cpp + MHLJNIMJGKN_OBNBNCPALNA_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_TextJoinItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLJNIMJGKN_OBNBNCPALNA_GET_TEXTJOINITEMID_OFFSET))(this);
		}

		::System::Void set_TextJoinItemId(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MHLJNIMJGKN_OBNBNCPALNA_SET_TEXTJOINITEMID_OFFSET))(this, a1);
		}

		::System::String* OACBGCFADMP()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLJNIMJGKN_OBNBNCPALNA_OACBGCFADMP_OFFSET))(this);
		}

	};
