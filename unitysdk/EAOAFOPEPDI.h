#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observable_1; }

#define EAOAFOPEPDI_CTOR_OFFSET UNITYSDK_OFFSET(0x14B1CA60)
#define EAOAFOPEPDI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B1CA10)
#define EAOAFOPEPDI_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x14B1C9F0)
#define EAOAFOPEPDI_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x14B1C9B0)
#define EAOAFOPEPDI_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x14B1C9D0)
#define EAOAFOPEPDI_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x14B1CA00)
#define EAOAFOPEPDI_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x14B1C9C0)
#define EAOAFOPEPDI_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x14B1C9E0)

inline static constexpr unsigned int EAOAFOPEPDI_TypeDefinitionIndex = 88131;

	class EAOAFOPEPDI : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsVisible_k__BackingField; // 0x10
		::R3::Observable_1<::System::Single>* _Position_k__BackingField; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsFinished_k__BackingField; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAFOPEPDI_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAFOPEPDI_GET_ISVISIBLE_OFFSET))(this);
		}

		::System::Void set_IsVisible(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + EAOAFOPEPDI_SET_ISVISIBLE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* get_Position()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAFOPEPDI_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_Position(::R3::Observable_1<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Single>*))((::PBYTE)hIl2Cpp + EAOAFOPEPDI_SET_POSITION_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsFinished()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAFOPEPDI_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void set_IsFinished(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + EAOAFOPEPDI_SET_ISFINISHED_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOAFOPEPDI_DISPOSE_OFFSET))(this);
		}

	};
