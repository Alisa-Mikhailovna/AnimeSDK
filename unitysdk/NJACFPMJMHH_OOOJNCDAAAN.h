#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJACFPMJMHH_PathNodeState.h"
#include "unitysdk/RPG/GameCore/IVec2.h"
#include "unitysdk/System/Object.h"
class NJACFPMJMHH_OOOJNCDAAAN;

#define NJACFPMJMHH_OOOJNCDAAAN_COMPARETO_OFFSET UNITYSDK_OFFSET(0xCC98EC0)
#define NJACFPMJMHH_OOOJNCDAAAN_CTOR_OFFSET UNITYSDK_OFFSET(0xCC98FB0)
#define NJACFPMJMHH_OOOJNCDAAAN_HFPMOBCHIHC_OFFSET UNITYSDK_OFFSET(0xCC99170)

inline static constexpr unsigned int NJACFPMJMHH_OOOJNCDAAAN_TypeDefinitionIndex = 56515;

	class NJACFPMJMHH_OOOJNCDAAAN : public ::System::Object
	{
	public:
		::NJACFPMJMHH_OOOJNCDAAAN* BNLCCCCMABF; // 0x10
		::RPG::GameCore::IVec2 PECPBEOHOJC; // 0x18
		::System::Int32 ONPPBOKMMKL; // 0x20
		::System::Int32 MADAANLHPLB; // 0x24
		::NJACFPMJMHH_PathNodeState MEPFOEEGBEA; // 0x28
		::System::Int32 IMKDDPAKNOL; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJACFPMJMHH_OOOJNCDAAAN_CTOR_OFFSET))(this);
		}

		::System::Int32 CompareTo(::NJACFPMJMHH_OOOJNCDAAAN* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::NJACFPMJMHH_OOOJNCDAAAN*))((::PBYTE)hIl2Cpp + NJACFPMJMHH_OOOJNCDAAAN_COMPARETO_OFFSET))(this, a1);
		}

		::System::Int32 HFPMOBCHIHC()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJACFPMJMHH_OOOJNCDAAAN_HFPMOBCHIHC_OFFSET))(this);
		}

	};
