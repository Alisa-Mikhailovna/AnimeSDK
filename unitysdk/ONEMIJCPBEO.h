#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ONEMIJCPBEO_BNAEHOCIGGG_OFFSET UNITYSDK_OFFSET(0xD052C40)
#define ONEMIJCPBEO_CTOR_OFFSET UNITYSDK_OFFSET(0xD052D40)
#define ONEMIJCPBEO_EKMPDLILAGK_OFFSET UNITYSDK_OFFSET(0xD052BC0)
#define ONEMIJCPBEO_IJKKJGNGHNC_OFFSET UNITYSDK_OFFSET(0xD052CF0)
#define ONEMIJCPBEO_JGGEPNNADOO_OFFSET UNITYSDK_OFFSET(0xD052C30)
#define ONEMIJCPBEO_LCIJNBGNABG_OFFSET UNITYSDK_OFFSET(0xD052CA0)
#define ONEMIJCPBEO_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xD052BB0)

inline static constexpr unsigned int ONEMIJCPBEO_TypeDefinitionIndex = 51054;

	class ONEMIJCPBEO : public ::System::Object
	{
	public:
		::System::Single FOFNHNJJPCL; // 0x10
		::System::Single DNEAPBILMFH; // 0x14
		::System::Single HBMCBCNLHCK; // 0x18
		::System::Int32 IGCDCFGJMCL; // 0x1C
		::System::Single FLJGBFNPAEI; // 0x20
		::System::Boolean ODLCMPKIAGE; // 0x24
		::System::Boolean GOLPOPGEFNA; // 0x25
		::System::Boolean NLGLAJFFIEH; // 0x26
		::System::Byte _padding0[0x1];
		::System::Int32 MAHFJJMKBMD; // 0x28
		::System::Single HJMKPJNKOEF; // 0x2C
		::System::Int32 CJGOBPIKNMO; // 0x30
		static ::System::Int32* StaticGet_FMLJMOCHKNN()
		{
			return (::System::Int32*)UnitySDK::FromName("", "ONEMIJCPBEO")->GetStaticField(0x15940);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIJCPBEO_CTOR_OFFSET))(this);
		}

		::System::Int32 MJGKNFEILLI()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIJCPBEO_MJGKNFEILLI_OFFSET))(this);
		}

		::System::Void EKMPDLILAGK(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ONEMIJCPBEO_EKMPDLILAGK_OFFSET))(this, a1, a2);
		}

		::System::Boolean JGGEPNNADOO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIJCPBEO_JGGEPNNADOO_OFFSET))(this);
		}

		::System::Boolean BNAEHOCIGGG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIJCPBEO_BNAEHOCIGGG_OFFSET))(this);
		}

		::System::Void LCIJNBGNABG(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONEMIJCPBEO_LCIJNBGNABG_OFFSET))(this, a1);
		}

		::System::Void IJKKJGNGHNC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONEMIJCPBEO_IJKKJGNGHNC_OFFSET))(this);
		}

	};
