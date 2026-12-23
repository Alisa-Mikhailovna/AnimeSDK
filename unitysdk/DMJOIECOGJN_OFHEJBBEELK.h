#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DMJOIECOGJN;
class DOJBJKJAICM;
class LBNDLGFMAGP;
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DMJOIECOGJN_OFHEJBBEELK_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x20DFD9F0)
#define DMJOIECOGJN_OFHEJBBEELK_CJGJCEJFBCD_OFFSET UNITYSDK_OFFSET(0x20DFE410)
#define DMJOIECOGJN_OFHEJBBEELK_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFD550)
#define DMJOIECOGJN_OFHEJBBEELK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DFEB80)
#define DMJOIECOGJN_OFHEJBBEELK_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x20DFE3F0)
#define DMJOIECOGJN_OFHEJBBEELK_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x20DFE400)

inline static constexpr unsigned int DMJOIECOGJN_OFHEJBBEELK_TypeDefinitionIndex = 46043;

	class DMJOIECOGJN_OFHEJBBEELK : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* GJJFPCPPIJC; // 0x10
		::System::Object* DNPOJOFIAHM; // 0x18
		::DMJOIECOGJN* JNGDDKMLMII; // 0x20
		::System::Type* _MessageType_k__BackingField; // 0x28
		::System::IDisposable* HDAKHNOIENL; // 0x30
		::DOJBJKJAICM* _Provider_k__BackingField; // 0x38
		::System::Int32 MLFOJFCILOB; // 0x40
		::System::Void _ctor(::DMJOIECOGJN* a1, ::System::Object* a2, ::LBNDLGFMAGP* a3, ::DOJBJKJAICM* a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::DMJOIECOGJN*, ::System::Object*, ::LBNDLGFMAGP*, ::DOJBJKJAICM*, ::System::Int32))((::PBYTE)hIl2Cpp + DMJOIECOGJN_OFHEJBBEELK_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Type* get_MessageType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_OFHEJBBEELK_GET_MESSAGETYPE_OFFSET))(this);
		}

		::DOJBJKJAICM* get_Provider()
		{
			return ((::DOJBJKJAICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_OFHEJBBEELK_GET_PROVIDER_OFFSET))(this);
		}

		::System::Void BKJGMFOKKKN(::System::Type* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + DMJOIECOGJN_OFHEJBBEELK_BKJGMFOKKKN_OFFSET))(this, a1);
		}

		::System::Void CJGJCEJFBCD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DMJOIECOGJN_OFHEJBBEELK_CJGJCEJFBCD_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMJOIECOGJN_OFHEJBBEELK_DISPOSE_OFFSET))(this);
		}

	};
