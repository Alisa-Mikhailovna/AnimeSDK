#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace ZXing::Aztec::Internal { class Token; }

#define ZXING_AZTEC_INTERNAL_TOKEN_ADDBINARYSHIFT_OFFSET UNITYSDK_OFFSET(0x21849D10)
#define ZXING_AZTEC_INTERNAL_TOKEN_ADD_OFFSET UNITYSDK_OFFSET(0x21849C70)
#define ZXING_AZTEC_INTERNAL_TOKEN_CCTOR_OFFSET UNITYSDK_OFFSET(0x21849F70)
#define ZXING_AZTEC_INTERNAL_TOKEN_CTOR_OFFSET UNITYSDK_OFFSET(0x21843630)
#define ZXING_AZTEC_INTERNAL_TOKEN_GET_PREVIOUS_OFFSET UNITYSDK_OFFSET(0x21849F60)

namespace ZXing::Aztec::Internal
{
	inline static constexpr unsigned int Token_TypeDefinitionIndex = 7041;

	class Token : public ::System::Object
	{
	public:
		::ZXing::Aztec::Internal::Token* previous; // 0x10
		static ::ZXing::Aztec::Internal::Token** StaticGet_EMPTY()
		{
			return (::ZXing::Aztec::Internal::Token**)UnitySDK::FromName("ZXing.Aztec.Internal", "Token")->GetStaticField(0x31290);
		}

		::System::Void _ctor(::ZXing::Aztec::Internal::Token* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ZXing::Aztec::Internal::Token*))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_TOKEN_CTOR_OFFSET))(this, a1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_TOKEN_CCTOR_OFFSET))();
		}

		::ZXing::Aztec::Internal::Token* get_Previous()
		{
			return ((::ZXing::Aztec::Internal::Token*(*)(::PVOID))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_TOKEN_GET_PREVIOUS_OFFSET))(this);
		}

		::ZXing::Aztec::Internal::Token* add(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::ZXing::Aztec::Internal::Token*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_TOKEN_ADD_OFFSET))(this, a1, a2);
		}

		::ZXing::Aztec::Internal::Token* addBinaryShift(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::ZXing::Aztec::Internal::Token*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ZXING_AZTEC_INTERNAL_TOKEN_ADDBINARYSHIFT_OFFSET))(this, a1, a2);
		}

	};
}
