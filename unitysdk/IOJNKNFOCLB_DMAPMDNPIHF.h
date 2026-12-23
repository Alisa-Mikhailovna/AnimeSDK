#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IOJNKNFOCLB_DMAPMDNPIHF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC9C080)
#define IOJNKNFOCLB_DMAPMDNPIHF_FPLHKFLJOFB_OFFSET UNITYSDK_OFFSET(0x1EC95D40)
#define IOJNKNFOCLB_DMAPMDNPIHF_JBIGDGNAFJL_OFFSET UNITYSDK_OFFSET(0x1EC9C000)
#define IOJNKNFOCLB_DMAPMDNPIHF_PFFIPKOGJLJ_OFFSET UNITYSDK_OFFSET(0x1EC9BFD0)

inline static constexpr unsigned int IOJNKNFOCLB_DMAPMDNPIHF_TypeDefinitionIndex = 45648;

	class IOJNKNFOCLB_DMAPMDNPIHF : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_IHOMLDBACHD()
		{
			return (::System::Int32*)UnitySDK::FromName("", "DMAPMDNPIHF")->GetStaticField(0x6F0);
		}

		static ::System::IntPtr* StaticGet_HODGALFKEGA()
		{
			return (::System::IntPtr*)UnitySDK::FromName("", "DMAPMDNPIHF")->GetStaticField(0x6F8);
		}

		// static const ::System::Object JOIKKEPFPBH; // 0x0
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOJNKNFOCLB_DMAPMDNPIHF_CCTOR_OFFSET))();
		}

		static ::System::Int32 PFFIPKOGJLJ()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + IOJNKNFOCLB_DMAPMDNPIHF_PFFIPKOGJLJ_OFFSET))();
		}

		static ::System::Void FPLHKFLJOFB(::System::Int32 a1)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + IOJNKNFOCLB_DMAPMDNPIHF_FPLHKFLJOFB_OFFSET))(a1);
		}

		static ::System::Void JBIGDGNAFJL()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOJNKNFOCLB_DMAPMDNPIHF_JBIGDGNAFJL_OFFSET))();
		}

	};
