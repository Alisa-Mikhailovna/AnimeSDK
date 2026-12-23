#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PONMNLAJMFA.h"
class AMKNOKFMPKG;
class DEJHHFPLJJF;
class LLIGOHECDLE;
class LOLOOMEHMNF;
class OEOKJAHHFOJ;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GAJCLCKCDFN_CLHIDFEEAPH_OFFSET UNITYSDK_OFFSET(0x17370BE0)
#define GAJCLCKCDFN_CTOR_OFFSET UNITYSDK_OFFSET(0x17370600)
#define GAJCLCKCDFN_LAMAKNJBMFG_OFFSET UNITYSDK_OFFSET(0x173706F0)
#define GAJCLCKCDFN_LDGFJIGKLGB_OFFSET UNITYSDK_OFFSET(0x17370C50)

inline static constexpr unsigned int GAJCLCKCDFN_TypeDefinitionIndex = 87902;

	class GAJCLCKCDFN : public ::System::Object
	{
	public:
		::AMKNOKFMPKG* NFBAGCBPONC; // 0x10
		::OEOKJAHHFOJ* NGKPKBEGEGG; // 0x18
		::DEJHHFPLJJF* EMCFNOCJGAG; // 0x20
		::System::Void _ctor(::AMKNOKFMPKG* a1, ::OEOKJAHHFOJ* a2, ::DEJHHFPLJJF* a3)
		{
			return ((::System::Void(*)(::PVOID, ::AMKNOKFMPKG*, ::OEOKJAHHFOJ*, ::DEJHHFPLJJF*))((::PBYTE)hIl2Cpp + GAJCLCKCDFN_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Collections::Generic::IReadOnlyList_1<::PONMNLAJMFA>* LAMAKNJBMFG(::System::UInt32 a1)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::PONMNLAJMFA>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GAJCLCKCDFN_LAMAKNJBMFG_OFFSET))(this, a1);
		}

		::System::Boolean CLHIDFEEAPH(::System::UInt32 a1, ::LOLOOMEHMNF* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::LOLOOMEHMNF*))((::PBYTE)hIl2Cpp + GAJCLCKCDFN_CLHIDFEEAPH_OFFSET))(this, a1, a2);
		}

		::System::Boolean LDGFJIGKLGB(::System::UInt32 a1, ::LLIGOHECDLE* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::LLIGOHECDLE*))((::PBYTE)hIl2Cpp + GAJCLCKCDFN_LDGFJIGKLGB_OFFSET))(this, a1, a2);
		}

	};
