#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGICFAFGCPA.h"
class CCFBPCBMINH;
namespace EnviromentSystemV2Space { class LLGKeyValuePairsScAsset; }
namespace System { class String; }

#define JGBDPKCDENM_BIHKNODHIDI_OFFSET UNITYSDK_OFFSET(0xC08CF30)
#define JGBDPKCDENM_CTOR_1_OFFSET UNITYSDK_OFFSET(0xC08CED0)
#define JGBDPKCDENM_CTOR_OFFSET UNITYSDK_OFFSET(0xC08CE80)
#define JGBDPKCDENM_DGPLBNAIIGN_OFFSET UNITYSDK_OFFSET(0xC08CEE0)
#define JGBDPKCDENM_GMFKFFBMACL_OFFSET UNITYSDK_OFFSET(0xC08DC50)
#define JGBDPKCDENM_KBFDFOGDILL_OFFSET UNITYSDK_OFFSET(0xC08D190)
#define JGBDPKCDENM_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC08DEB0)

inline static constexpr unsigned int JGBDPKCDENM_TypeDefinitionIndex = 51122;

	class JGBDPKCDENM : public ::DGICFAFGCPA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBDPKCDENM_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::EnviromentSystemV2Space::LLGKeyValuePairsScAsset* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EnviromentSystemV2Space::LLGKeyValuePairsScAsset*))((::PBYTE)hIl2Cpp + JGBDPKCDENM_CTOR_1_OFFSET))(this, a1);
		}

		::System::Void DGPLBNAIIGN(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::CCFBPCBMINH*, ::CCFBPCBMINH*))((::PBYTE)hIl2Cpp + JGBDPKCDENM_DGPLBNAIIGN_OFFSET))(this, a1, a2);
		}

		::System::Void BIHKNODHIDI(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::CCFBPCBMINH*, ::CCFBPCBMINH*))((::PBYTE)hIl2Cpp + JGBDPKCDENM_BIHKNODHIDI_OFFSET))(this, a1, a2);
		}

		::System::Void KBFDFOGDILL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::CCFBPCBMINH*, ::CCFBPCBMINH*, ::System::Single))((::PBYTE)hIl2Cpp + JGBDPKCDENM_KBFDFOGDILL_OFFSET))(this, a1, a2, a3);
		}

		::System::Void GMFKFFBMACL(::CCFBPCBMINH* a1, ::CCFBPCBMINH* a2)
		{
			return ((::System::Void(*)(::PVOID, ::CCFBPCBMINH*, ::CCFBPCBMINH*))((::PBYTE)hIl2Cpp + JGBDPKCDENM_GMFKFFBMACL_OFFSET))(this, a1, a2);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBDPKCDENM_TOSTRING_OFFSET))(this);
		}

	};
