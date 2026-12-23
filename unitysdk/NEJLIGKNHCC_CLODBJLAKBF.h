#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOGBIBJLPJB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
class NEJLIGKNHCC_EHMJAIGHJPJ;
class NEJLIGKNHCC_LMPJOGKAGJD;
namespace Collections::Pooled { template <typename T1, typename T2> class PooledDictionary_2; }
namespace Collections::Pooled { template <typename T> class PooledList_1; }
namespace System { class Object; }

#define NEJLIGKNHCC_CLODBJLAKBF_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCBE2660)
#define NEJLIGKNHCC_CLODBJLAKBF_AGDLFBIPEIP_OFFSET UNITYSDK_OFFSET(0xCBDFF40)
#define NEJLIGKNHCC_CLODBJLAKBF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBE4150)
#define NEJLIGKNHCC_CLODBJLAKBF_DAALMLAPAMJ_OFFSET UNITYSDK_OFFSET(0xCBE3B20)

inline static constexpr unsigned int NEJLIGKNHCC_CLODBJLAKBF_TypeDefinitionIndex = 72448;

	class NEJLIGKNHCC_CLODBJLAKBF : public ::System::Object
	{
	public:
		::Collections::Pooled::PooledList_1<::System::Object*>* JMNBALPGILH; // 0x10
		::Collections::Pooled::PooledDictionary_2<::JOGBIBJLPJB, ::System::Byte>* LFLJEGHMEGC; // 0x18
		::NEJLIGKNHCC_LMPJOGKAGJD* OMECMPAHBOM; // 0x20
		::Collections::Pooled::PooledList_1<::System::Object*>* OPEAFKKJKMN; // 0x28
		::Collections::Pooled::PooledDictionary_2<::System::Int64, ::UnityEngine::Vector3>* IJAFBEGHKLP; // 0x30
		::Collections::Pooled::PooledList_1<::System::Object*>* HLFEABKPKDM; // 0x38
		::Collections::Pooled::PooledDictionary_2<::System::Int64, ::System::Object*>* MNJECHNPHAK; // 0x40
		::NEJLIGKNHCC_EHMJAIGHJPJ* FACGBNAEFNH; // 0x48
		::Collections::Pooled::PooledList_1<::JOGBIBJLPJB>* NDGFIHNIHCO; // 0x50
		::Collections::Pooled::PooledList_1<::JOGBIBJLPJB>* FBPHIMNIMJD; // 0x58
		::NEJLIGKNHCC_LMPJOGKAGJD* JDIIEBLDKDH; // 0x60
		::Collections::Pooled::PooledList_1<::System::Object*>* LBOEBHOGBOD; // 0x68
		::NEJLIGKNHCC_EHMJAIGHJPJ* JBNLICMBCKH; // 0x70
		::Collections::Pooled::PooledDictionary_2<::JOGBIBJLPJB, ::System::Byte>* EMBOIJGLEDC; // 0x78
		::System::Boolean CEAHAJKOKFJ; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC_CLODBJLAKBF_CTOR_OFFSET))(this);
		}

		::System::Boolean AGDLFBIPEIP(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEJLIGKNHCC_CLODBJLAKBF_AGDLFBIPEIP_OFFSET))(this, a1);
		}

		::System::Void DAALMLAPAMJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC_CLODBJLAKBF_DAALMLAPAMJ_OFFSET))(this);
		}

		::System::Void ABKBOGIGAEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEJLIGKNHCC_CLODBJLAKBF_ABKBOGIGAEH_OFFSET))(this);
		}

	};
