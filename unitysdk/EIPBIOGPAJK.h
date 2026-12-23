#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/Effect_Transform_OffsetType.h"
#include "unitysdk/RPG/Client/Effect_Transform_RotateType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define EIPBIOGPAJK_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED4020)

inline static constexpr unsigned int EIPBIOGPAJK_TypeDefinitionIndex = 59750;

	class EIPBIOGPAJK : public ::System::Object
	{
	public:
		::System::Single JCKJGBKOAKJ; // 0x10
		::System::Single OOOJMPPNKAP; // 0x14
		::System::Single KFEINIHELMK; // 0x18
		::System::Single JKKLJBHDLEP; // 0x1C
		::RPG::Client::Effect_Transform_RotateType HNJDGBAPOKJ; // 0x20
		::System::Single GLCJBMMCLPJ; // 0x24
		::UnityEngine::Vector3 NNAPIMNLNNG; // 0x28
		::System::Boolean BEHPKDOMNJA; // 0x34
		::System::Boolean NICHLEAMDBP; // 0x35
		::System::Byte _padding0[0x2];
		::RPG::Client::Effect_Transform_OffsetType PKGAGGKHJDP; // 0x38
		::System::Single LAPPELHAKBB; // 0x3C
		::System::Single BLLKDCHFBAK; // 0x40
		::System::Single IFGHNAGHONK; // 0x44
		::System::Single BNIBMFLIGGG; // 0x48
		::System::Single NCMFHHENBFB; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPBIOGPAJK_CTOR_OFFSET))(this);
		}

	};
