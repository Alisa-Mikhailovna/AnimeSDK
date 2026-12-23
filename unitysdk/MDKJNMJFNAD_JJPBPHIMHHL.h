#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NBKNHOHKDJI;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MDKJNMJFNAD_JJPBPHIMHHL_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x20E261D0)
#define MDKJNMJFNAD_JJPBPHIMHHL_CTOR_OFFSET UNITYSDK_OFFSET(0x20E265F0)
#define MDKJNMJFNAD_JJPBPHIMHHL_GCMKLJMJACF_OFFSET UNITYSDK_OFFSET(0x20E26AB0)
#define MDKJNMJFNAD_JJPBPHIMHHL_GET_FENCECOUNT_OFFSET UNITYSDK_OFFSET(0x20E26A90)
#define MDKJNMJFNAD_JJPBPHIMHHL_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0x20E269F0)
#define MDKJNMJFNAD_JJPBPHIMHHL_IEGNMOODDAK_OFFSET UNITYSDK_OFFSET(0x20E26320)
#define MDKJNMJFNAD_JJPBPHIMHHL_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0x20E26280)
#define MDKJNMJFNAD_JJPBPHIMHHL_SET_FENCECOUNT_OFFSET UNITYSDK_OFFSET(0x20E26AA0)

inline static constexpr unsigned int MDKJNMJFNAD_JJPBPHIMHHL_TypeDefinitionIndex = 46119;

	class MDKJNMJFNAD_JJPBPHIMHHL : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::NBKNHOHKDJI*>* DCBNMAPGKIC; // 0x10
		::System::Int32 _FenceCount_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDKJNMJFNAD_JJPBPHIMHHL_CTOR_OFFSET))(this);
		}

		::System::Int32 get_FenceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDKJNMJFNAD_JJPBPHIMHHL_GET_FENCECOUNT_OFFSET))(this);
		}

		::System::Void set_FenceCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDKJNMJFNAD_JJPBPHIMHHL_SET_FENCECOUNT_OFFSET))(this, a1);
		}

		::System::Void BKJGMFOKKKN(::NBKNHOHKDJI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBKNHOHKDJI*))((::PBYTE)hIl2Cpp + MDKJNMJFNAD_JJPBPHIMHHL_BKJGMFOKKKN_OFFSET))(this, a1);
		}

		::System::Void PDKLDMNAJBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDKJNMJFNAD_JJPBPHIMHHL_PDKLDMNAJBO_OFFSET))(this);
		}

		::System::Void IEGNMOODDAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDKJNMJFNAD_JJPBPHIMHHL_IEGNMOODDAK_OFFSET))(this);
		}

		::System::Void GNCJAGHKEPO(::NBKNHOHKDJI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NBKNHOHKDJI*))((::PBYTE)hIl2Cpp + MDKJNMJFNAD_JJPBPHIMHHL_GNCJAGHKEPO_OFFSET))(this, a1);
		}

		::Il2CppArray<::NBKNHOHKDJI*>* GCMKLJMJACF()
		{
			return ((::Il2CppArray<::NBKNHOHKDJI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDKJNMJFNAD_JJPBPHIMHHL_GCMKLJMJACF_OFFSET))(this);
		}

	};
