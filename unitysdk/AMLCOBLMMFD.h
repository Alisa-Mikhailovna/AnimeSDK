#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LDOFMKMAKBE.h"
#include "unitysdk/System/Nullable_1.h"
class BEHIEMGNFOH;
class BGIOALBOEEE;
class JCNEPFDDNDP;
class JDNPGMPPNLM;
class MJHOIBEANAJ;

#define AMLCOBLMMFD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1709F630)
#define AMLCOBLMMFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1709F620)
#define AMLCOBLMMFD_ILKNFBIGKCG_OFFSET UNITYSDK_OFFSET(0x1709FB80)
#define AMLCOBLMMFD_JICOANMGHBH_OFFSET UNITYSDK_OFFSET(0x1709FAE0)

inline static constexpr unsigned int AMLCOBLMMFD_TypeDefinitionIndex = 86100;

	class AMLCOBLMMFD : public ::System::Object
	{
	public:
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
		::System::Void _ctor(::BGIOALBOEEE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + AMLCOBLMMFD_CTOR_OFFSET))(this, a1);
		}

		::JDNPGMPPNLM* BPLPBPMEODA(::MJHOIBEANAJ* a1, ::JCNEPFDDNDP* a2, ::System::Boolean a3, ::System::Nullable_1<::LDOFMKMAKBE> a4)
		{
			return ((::JDNPGMPPNLM*(*)(::PVOID, ::MJHOIBEANAJ*, ::JCNEPFDDNDP*, ::System::Boolean, ::System::Nullable_1<::LDOFMKMAKBE>))((::PBYTE)hIl2Cpp + AMLCOBLMMFD_BPLPBPMEODA_OFFSET))(this, a1, a2, a3, a4);
		}

		static ::System::Boolean JICOANMGHBH(::MJHOIBEANAJ* a1, ::JCNEPFDDNDP* a2, ::System::Boolean a3)
		{
			return ((::System::Boolean(*)(::MJHOIBEANAJ*, ::JCNEPFDDNDP*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMLCOBLMMFD_JICOANMGHBH_OFFSET))(a1, a2, a3);
		}

		::BEHIEMGNFOH* ILKNFBIGKCG(::MJHOIBEANAJ* a1, ::System::Boolean a2, ::System::Nullable_1<::LDOFMKMAKBE> a3)
		{
			return ((::BEHIEMGNFOH*(*)(::PVOID, ::MJHOIBEANAJ*, ::System::Boolean, ::System::Nullable_1<::LDOFMKMAKBE>))((::PBYTE)hIl2Cpp + AMLCOBLMMFD_ILKNFBIGKCG_OFFSET))(this, a1, a2, a3);
		}

	};
