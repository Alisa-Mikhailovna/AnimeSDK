#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DGGICCOECJN_BGIDMEAKADF_CTOR_OFFSET UNITYSDK_OFFSET(0x1035F510)
#define DGGICCOECJN_BGIDMEAKADF_GET_HASEVEREARNEDBADGE_OFFSET UNITYSDK_OFFSET(0x10360030)
#define DGGICCOECJN_BGIDMEAKADF_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0x10360010)
#define DGGICCOECJN_BGIDMEAKADF_GKLAFAFPLMN_OFFSET UNITYSDK_OFFSET(0x1035FB70)
#define DGGICCOECJN_BGIDMEAKADF_PJFOJFDPDKB_OFFSET UNITYSDK_OFFSET(0x1035FB20)
#define DGGICCOECJN_BGIDMEAKADF_SET_HASEVEREARNEDBADGE_OFFSET UNITYSDK_OFFSET(0x10360040)
#define DGGICCOECJN_BGIDMEAKADF_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0x10360020)

inline static constexpr unsigned int DGGICCOECJN_BGIDMEAKADF_TypeDefinitionIndex = 65747;

	class DGGICCOECJN_BGIDMEAKADF : public ::System::Object
	{
	public:
		::System::Boolean _HasEverEarnedBadge_k__BackingField; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 _MaxLevel_k__BackingField; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGICCOECJN_BGIDMEAKADF_CTOR_OFFSET))(this);
		}

		::System::Int32 get_MaxLevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGICCOECJN_BGIDMEAKADF_GET_MAXLEVEL_OFFSET))(this);
		}

		::System::Void set_MaxLevel(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGGICCOECJN_BGIDMEAKADF_SET_MAXLEVEL_OFFSET))(this, a1);
		}

		::System::Boolean get_HasEverEarnedBadge()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGGICCOECJN_BGIDMEAKADF_GET_HASEVEREARNEDBADGE_OFFSET))(this);
		}

		::System::Void set_HasEverEarnedBadge(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DGGICCOECJN_BGIDMEAKADF_SET_HASEVEREARNEDBADGE_OFFSET))(this, a1);
		}

		::System::Void PJFOJFDPDKB(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGGICCOECJN_BGIDMEAKADF_PJFOJFDPDKB_OFFSET))(this, a1);
		}

		::System::Void GKLAFAFPLMN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DGGICCOECJN_BGIDMEAKADF_GKLAFAFPLMN_OFFSET))(this, a1);
		}

	};
