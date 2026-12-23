#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ENGCILFEIDN;
class KEGNPEGPLPM;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EHDPEDPMHAP_CTOR_OFFSET UNITYSDK_OFFSET(0x16E936C0)
#define EHDPEDPMHAP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x16E93C30)
#define EHDPEDPMHAP_IEHKDHNGOCG_OFFSET UNITYSDK_OFFSET(0x16E93AA0)
#define EHDPEDPMHAP_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0x16E93830)

inline static constexpr unsigned int EHDPEDPMHAP_TypeDefinitionIndex = 82705;

	class EHDPEDPMHAP : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::String*>* HNPGFCFFLLP; // 0x10
		::KEGNPEGPLPM* OIGEMMDNEHF; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* BHJOBENCMKM; // 0x20
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x28
		::System::Void _ctor(::ENGCILFEIDN* a1, ::KEGNPEGPLPM* a2)
		{
			return ((::System::Void(*)(::PVOID, ::ENGCILFEIDN*, ::KEGNPEGPLPM*))((::PBYTE)hIl2Cpp + EHDPEDPMHAP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void JDAGFHEPMHF(::System::String* a1, ::System::Single a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EHDPEDPMHAP_JDAGFHEPMHF_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHDPEDPMHAP_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void IEHKDHNGOCG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHDPEDPMHAP_IEHKDHNGOCG_OFFSET))(this);
		}

	};
