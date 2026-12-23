#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }

#define AHIFGHMAJBC_AKFCKJMBBAE_OFFSET UNITYSDK_OFFSET(0xF589F60)
#define AHIFGHMAJBC_CTOR_OFFSET UNITYSDK_OFFSET(0xF58A0D0)
#define AHIFGHMAJBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF58A2F0)
#define AHIFGHMAJBC_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF589FA0)
#define AHIFGHMAJBC_GET_PLAYAPPEAR_OFFSET UNITYSDK_OFFSET(0xF589FC0)
#define AHIFGHMAJBC_IOFIFAPKPCO_OFFSET UNITYSDK_OFFSET(0xF589FE0)
#define AHIFGHMAJBC_POMAABMLICH_OFFSET UNITYSDK_OFFSET(0xF58A1E0)
#define AHIFGHMAJBC_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF589FB0)
#define AHIFGHMAJBC_SET_PLAYAPPEAR_OFFSET UNITYSDK_OFFSET(0xF589FD0)

inline static constexpr unsigned int AHIFGHMAJBC_TypeDefinitionIndex = 88115;

	class AHIFGHMAJBC : public ::System::Object
	{
	public:
		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* HJMBAEJLPNP; // 0x10
		::R3::Observable_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x18
		::System::Boolean _PlayAppear_k__BackingField; // 0x20
		::System::Boolean GFAMGLFOMGI; // 0x21
		::System::Boolean PANDKAKMMAA; // 0x22
		::System::Void _ctor(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AHIFGHMAJBC_CTOR_OFFSET))(this, a1);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* AKFCKJMBBAE()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIFGHMAJBC_AKFCKJMBBAE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIFGHMAJBC_GET_ISSELECTED_OFFSET))(this);
		}

		::System::Void set_IsSelected(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + AHIFGHMAJBC_SET_ISSELECTED_OFFSET))(this, a1);
		}

		::System::Boolean get_PlayAppear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIFGHMAJBC_GET_PLAYAPPEAR_OFFSET))(this);
		}

		::System::Void set_PlayAppear(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AHIFGHMAJBC_SET_PLAYAPPEAR_OFFSET))(this, a1);
		}

		::R3::Observable_1<::R3::Unit>* IOFIFAPKPCO()
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIFGHMAJBC_IOFIFAPKPCO_OFFSET))(this);
		}

		::R3::Observable_1<::R3::Unit>* POMAABMLICH()
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIFGHMAJBC_POMAABMLICH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIFGHMAJBC_DISPOSE_OFFSET))(this);
		}

	};
