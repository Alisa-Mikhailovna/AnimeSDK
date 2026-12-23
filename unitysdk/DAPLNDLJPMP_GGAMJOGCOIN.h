#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1_075EFA8CFBE0DE9A.h"
#include "unitysdk/System/ValueTuple_2.h"

#define DAPLNDLJPMP_GGAMJOGCOIN_ABADKKJOFOP_OFFSET UNITYSDK_OFFSET(0xF5C0F80)
#define DAPLNDLJPMP_GGAMJOGCOIN_EBFCPICPEEH_OFFSET UNITYSDK_OFFSET(0xF5C2200)
#define DAPLNDLJPMP_GGAMJOGCOIN_EFEADPGOFNH_OFFSET UNITYSDK_OFFSET(0xF5C2420)
#define DAPLNDLJPMP_GGAMJOGCOIN_GCFJBCNNMAE_OFFSET UNITYSDK_OFFSET(0xF5C2140)
#define DAPLNDLJPMP_GGAMJOGCOIN_HLALHBNEDOE_OFFSET UNITYSDK_OFFSET(0xF5C22C0)

inline static constexpr unsigned int DAPLNDLJPMP_GGAMJOGCOIN_TypeDefinitionIndex = 62105;

	class DAPLNDLJPMP_GGAMJOGCOIN : public ::System::Object
	{
	public:
		static ::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<::System::Char> GCFJBCNNMAE()
		{
			return ((::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<::System::Char>(*)())((::PBYTE)hIl2Cpp + DAPLNDLJPMP_GGAMJOGCOIN_GCFJBCNNMAE_OFFSET))();
		}

		static ::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<::System::Char> EBFCPICPEEH()
		{
			return ((::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<::System::Char>(*)())((::PBYTE)hIl2Cpp + DAPLNDLJPMP_GGAMJOGCOIN_EBFCPICPEEH_OFFSET))();
		}

		static ::System::ValueTuple_2<::System::Int32, ::System::Int32> ABADKKJOFOP(::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<::System::Char> a1)
		{
			return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<::System::Char>))((::PBYTE)hIl2Cpp + DAPLNDLJPMP_GGAMJOGCOIN_ABADKKJOFOP_OFFSET))(a1);
		}

		static ::System::Int32 HLALHBNEDOE(::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<::System::Char> a1, ::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<::System::Char> a2)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<::System::Char>, ::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<::System::Char>))((::PBYTE)hIl2Cpp + DAPLNDLJPMP_GGAMJOGCOIN_HLALHBNEDOE_OFFSET))(a1, a2);
		}

		static ::System::Int32 EFEADPGOFNH(::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<::System::Char> a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1_075EFA8CFBE0DE9A<::System::Char>, ::System::Int32))((::PBYTE)hIl2Cpp + DAPLNDLJPMP_GGAMJOGCOIN_EFEADPGOFNH_OFFSET))(a1, a2);
		}

	};
