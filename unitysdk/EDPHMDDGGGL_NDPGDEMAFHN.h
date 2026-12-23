#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LODKHMFCLOG.h"
#include "unitysdk/NECBOLFGIMA.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace System { class String; }

#define EDPHMDDGGGL_NDPGDEMAFHN_CTOR_OFFSET UNITYSDK_OFFSET(0x15D1E3A0)

inline static constexpr unsigned int EDPHMDDGGGL_NDPGDEMAFHN_TypeDefinitionIndex = 63257;

	class EDPHMDDGGGL_NDPGDEMAFHN : public ::System::Object
	{
	public:
		::System::Nullable_1<::LODKHMFCLOG> INEJMACHPIJ; // 0x10
		::System::Byte _padding0[0x20];
		::System::Nullable_1<::NECBOLFGIMA> OHLEJJEOKBP; // 0x38
		::System::Byte _padding1[0x10];
		::System::String* DKNMIJKJKHF; // 0x50
		::System::String* GEDFIDJOHOG; // 0x58
		::System::Boolean KNBCNKCEELE; // 0x60
		::System::Boolean FLDJCKMHBMD; // 0x61
		::System::Boolean JAHFGCPKFOC; // 0x62
		::System::Byte _padding2[0x1];
		::UnityEngine::Quaternion NMELCPIOKNO; // 0x64
		::UnityEngine::Vector3 BBFOLEOPPPL; // 0x74
		::System::Boolean FGCBJIKAHMN; // 0x80
		::System::Boolean GNHPNHJJCBF; // 0x81
		::System::Boolean KDKJKJBMDAF; // 0x82
		::System::Boolean DCPPNHHBHEE; // 0x83
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPHMDDGGGL_NDPGDEMAFHN_CTOR_OFFSET))(this);
		}

	};
