#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APKEHKECEMJ;
class DEIPGFGBEMG;
class JJNNBBAINJI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KCCFIHECNHE_CTOR_OFFSET UNITYSDK_OFFSET(0xC29E950)
#define KCCFIHECNHE_GET_DECLARATIONS_OFFSET UNITYSDK_OFFSET(0xC29EA10)
#define KCCFIHECNHE_GET_ISTRANSPARENT_OFFSET UNITYSDK_OFFSET(0xC29EA40)
#define KCCFIHECNHE_GET_REASON_OFFSET UNITYSDK_OFFSET(0xC29EA50)
#define KCCFIHECNHE_GET_SHOWLOADINGWHEELDELAY_OFFSET UNITYSDK_OFFSET(0xC29EA30)
#define KCCFIHECNHE_GET_SHOWLOADINGWHEEL_OFFSET UNITYSDK_OFFSET(0xC29EA20)
#define KCCFIHECNHE_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xC29EA60)

inline static constexpr unsigned int KCCFIHECNHE_TypeDefinitionIndex = 51672;

	class KCCFIHECNHE : public ::System::Object
	{
	public:
		::System::String* _Reason_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>* _Declarations_k__BackingField; // 0x18
		::System::Boolean _ShowLoadingWheel_k__BackingField; // 0x20
		::System::Boolean _IsTransparent_k__BackingField; // 0x21
		::System::Byte _padding0[0x2];
		::System::Single _ShowLoadingWheelDelay_k__BackingField; // 0x24
		::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>* a1, ::System::Boolean a2, ::System::Single a3, ::System::Boolean a4, ::System::String* a5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>*, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + KCCFIHECNHE_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>* get_Declarations()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::JJNNBBAINJI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCFIHECNHE_GET_DECLARATIONS_OFFSET))(this);
		}

		::System::Boolean get_ShowLoadingWheel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCFIHECNHE_GET_SHOWLOADINGWHEEL_OFFSET))(this);
		}

		::System::Single get_ShowLoadingWheelDelay()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCFIHECNHE_GET_SHOWLOADINGWHEELDELAY_OFFSET))(this);
		}

		::System::Boolean get_IsTransparent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCFIHECNHE_GET_ISTRANSPARENT_OFFSET))(this);
		}

		::System::String* get_Reason()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCFIHECNHE_GET_REASON_OFFSET))(this);
		}

		::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1)
		{
			return ((::DEIPGFGBEMG*(*)(::PVOID, ::APKEHKECEMJ*))((::PBYTE)hIl2Cpp + KCCFIHECNHE_MAMEOAJHLIH_OFFSET))(this, a1);
		}

	};
