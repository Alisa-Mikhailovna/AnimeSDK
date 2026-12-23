#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HPHLKKGIDNH;
namespace R3 { template <typename T> class Observable_1; }
namespace System { class String; }

#define LIPIBDAHLGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D6CF0)
#define LIPIBDAHLGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6D7110)
#define LIPIBDAHLGL_GET_HINTLACKEQUIP_OFFSET UNITYSDK_OFFSET(0xC6D6CE0)
#define LIPIBDAHLGL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC6D6CD0)

inline static constexpr unsigned int LIPIBDAHLGL_TypeDefinitionIndex = 86869;

	class LIPIBDAHLGL : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::String*>* _IconPath_k__BackingField; // 0x10
		::R3::Observable_1<::System::Boolean>* _HintLackEquip_k__BackingField; // 0x18
		::System::Boolean GFAMGLFOMGI; // 0x20
		::System::Void _ctor(::R3::Observable_1<::HPHLKKGIDNH*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::HPHLKKGIDNH*>*))((::PBYTE)hIl2Cpp + LIPIBDAHLGL_CTOR_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_IconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPIBDAHLGL_GET_ICONPATH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_HintLackEquip()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPIBDAHLGL_GET_HINTLACKEQUIP_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPIBDAHLGL_DISPOSE_OFFSET))(this);
		}

	};
