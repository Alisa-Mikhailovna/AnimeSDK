#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOOHPODHIAA.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG { template <typename T> class PoolList_1; }
namespace UnityEngine { class Collider; }

#define HFLFNIDJEBH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAFDDD0)
#define HFLFNIDJEBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAFDEC0)
#define HFLFNIDJEBH_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EAFDD30)

inline static constexpr unsigned int HFLFNIDJEBH_TypeDefinitionIndex = 45172;

	class HFLFNIDJEBH : public ::NOOHPODHIAA
	{
	public:
		::RPG::PoolList_1<::UnityEngine::Collider*>* MMEILEPDKJB; // 0x338
		::UnityEngine::Vector3 ACKDLFEPFMC; // 0x340
		::UnityEngine::Vector3 EBJMNMCEGMA; // 0x34C
		::System::Single MFALMACPJPJ; // 0x358
		::System::Single MHJFFHDKOMP; // 0x35C
		::System::Boolean DGIBAMJGDNE; // 0x360
		::System::Boolean AAKPHPEPKCB; // 0x361
		::System::Boolean LLNCMNLNFKL; // 0x362
		::System::Boolean FPJEKELOBCH; // 0x363
		::System::Int32 JPFABEJGBCB; // 0x364
		::System::Boolean MGEOBDIMBPD; // 0x368
		::System::Boolean BCJJEDCKHPN; // 0x369
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector3 CALBFECHHOF; // 0x36C
		::System::Boolean IFHPLBMILIN; // 0x378
		::System::Boolean DKIHCKOJMCH; // 0x379
		::System::Boolean AFLPGJFHKPO; // 0x37A
		::System::Boolean BLFCFLEPLJC; // 0x37B
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLFNIDJEBH_CTOR_OFFSET))(this);
		}

		::System::Void OnAlloc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLFNIDJEBH_ONALLOC_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLFNIDJEBH_CLEAR_OFFSET))(this);
		}

	};
