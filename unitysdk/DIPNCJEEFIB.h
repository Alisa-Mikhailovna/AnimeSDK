#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MLMHEAEPBIC;
namespace RPG::GameCore { class BangbooVsChenlingProjectileConfig; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DIPNCJEEFIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5E110)

inline static constexpr unsigned int DIPNCJEEFIB_TypeDefinitionIndex = 45590;

	class DIPNCJEEFIB : public ::System::Object
	{
	public:
		::RPG::GameCore::BangbooVsChenlingProjectileConfig* EABKOHGCHFP; // 0x10
		::System::Collections::Generic::HashSet_1<::System::Int32>* IFBHJNIBAEJ; // 0x18
		::MLMHEAEPBIC* CJHPKBGFODB; // 0x20
		::System::Int32 FOAIMPPILHN; // 0x28
		::System::Boolean ELKFFEIOGDN; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt32 FBAONEMFGBF; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPNCJEEFIB_CTOR_OFFSET))(this);
		}

	};
