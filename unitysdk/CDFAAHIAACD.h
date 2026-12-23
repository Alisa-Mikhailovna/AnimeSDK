#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class NCCNMHCDLMH;

#define CDFAAHIAACD_CTOR_OFFSET UNITYSDK_OFFSET(0xDAEA150)
#define CDFAAHIAACD_GET_AUTHOR_OFFSET UNITYSDK_OFFSET(0xDAEA0A0)
#define CDFAAHIAACD_GET_ID_OFFSET UNITYSDK_OFFSET(0xDAEA090)
#define CDFAAHIAACD_GET_PARENTCOMMENTID_OFFSET UNITYSDK_OFFSET(0xDAEA0E0)
#define CDFAAHIAACD_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xDAEA0C0)
#define CDFAAHIAACD_GPPCIEDCPCM_OFFSET UNITYSDK_OFFSET(0xDAEA100)
#define CDFAAHIAACD_SET_AUTHOR_OFFSET UNITYSDK_OFFSET(0xDAEA0B0)
#define CDFAAHIAACD_SET_PARENTCOMMENTID_OFFSET UNITYSDK_OFFSET(0xDAEA0F0)
#define CDFAAHIAACD_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xDAEA0D0)

inline static constexpr unsigned int CDFAAHIAACD_TypeDefinitionIndex = 87696;

	class CDFAAHIAACD : public ::System::Object
	{
	public:
		::NCCNMHCDLMH* _Author_k__BackingField; // 0x10
		::RPG::Client::TextID _Text_k__BackingField; // 0x18
		::System::UInt32 _ID_k__BackingField; // 0x28
		::System::UInt32 _ParentCommentID_k__BackingField; // 0x2C
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CDFAAHIAACD_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFAAHIAACD_GET_ID_OFFSET))(this);
		}

		::NCCNMHCDLMH* get_Author()
		{
			return ((::NCCNMHCDLMH*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFAAHIAACD_GET_AUTHOR_OFFSET))(this);
		}

		::System::Void set_Author(::NCCNMHCDLMH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NCCNMHCDLMH*))((::PBYTE)hIl2Cpp + CDFAAHIAACD_SET_AUTHOR_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Text()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFAAHIAACD_GET_TEXT_OFFSET))(this);
		}

		::System::Void set_Text(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + CDFAAHIAACD_SET_TEXT_OFFSET))(this, a1);
		}

		::System::UInt32 get_ParentCommentID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFAAHIAACD_GET_PARENTCOMMENTID_OFFSET))(this);
		}

		::System::Void set_ParentCommentID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CDFAAHIAACD_SET_PARENTCOMMENTID_OFFSET))(this, a1);
		}

		::System::Boolean GPPCIEDCPCM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFAAHIAACD_GPPCIEDCPCM_OFFSET))(this);
		}

	};
