#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CHJBLLBKLBA;
class JJNGEEHAOMB;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define LLOLAEPCEJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC77F270)
#define LLOLAEPCEJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC77F5A0)
#define LLOLAEPCEJA_DJHCPIKJKFL_OFFSET UNITYSDK_OFFSET(0xC77F230)
#define LLOLAEPCEJA_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xC77F220)
#define LLOLAEPCEJA_GET_ISFUSIONBANGBOO_OFFSET UNITYSDK_OFFSET(0xC77F210)
#define LLOLAEPCEJA_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC77F200)
#define LLOLAEPCEJA_GET_STAR_OFFSET UNITYSDK_OFFSET(0xC77F1F0)

inline static constexpr unsigned int LLOLAEPCEJA_TypeDefinitionIndex = 88117;

	class LLOLAEPCEJA : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsFusionBangboo_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* _IsActive_k__BackingField; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x20
		::CHJBLLBKLBA* DEGFAODMGLO; // 0x28
		::R3::Observable_1<::System::UInt32>* _Star_k__BackingField; // 0x30
		::System::Boolean GFAMGLFOMGI; // 0x38
		::System::Void _ctor(::R3::Observable_1<::System::UInt32>* a1, ::R3::Observable_1<::System::Boolean>* a2, ::R3::Observable_1<::System::Boolean>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + LLOLAEPCEJA_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::R3::Observable_1<::System::UInt32>* get_Star()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLOLAEPCEJA_GET_STAR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLOLAEPCEJA_GET_ISSELECTED_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsFusionBangboo()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLOLAEPCEJA_GET_ISFUSIONBANGBOO_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsActive()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLOLAEPCEJA_GET_ISACTIVE_OFFSET))(this);
		}

		::JJNGEEHAOMB* DJHCPIKJKFL()
		{
			return ((::JJNGEEHAOMB*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLOLAEPCEJA_DJHCPIKJKFL_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLOLAEPCEJA_DISPOSE_OFFSET))(this);
		}

	};
