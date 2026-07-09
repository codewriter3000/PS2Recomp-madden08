#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_002EC8D0
// Address: 0x2ec8d0 - 0x2ed550
void sub_002EC8D0_0x2ec8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EC8D0_0x2ec8d0");
#endif

    switch (ctx->pc) {
        case 0x2ec8d0u: goto label_2ec8d0;
        case 0x2ec8d4u: goto label_2ec8d4;
        case 0x2ec8d8u: goto label_2ec8d8;
        case 0x2ec8dcu: goto label_2ec8dc;
        case 0x2ec8e0u: goto label_2ec8e0;
        case 0x2ec8e4u: goto label_2ec8e4;
        case 0x2ec8e8u: goto label_2ec8e8;
        case 0x2ec8ecu: goto label_2ec8ec;
        case 0x2ec8f0u: goto label_2ec8f0;
        case 0x2ec8f4u: goto label_2ec8f4;
        case 0x2ec8f8u: goto label_2ec8f8;
        case 0x2ec8fcu: goto label_2ec8fc;
        case 0x2ec900u: goto label_2ec900;
        case 0x2ec904u: goto label_2ec904;
        case 0x2ec908u: goto label_2ec908;
        case 0x2ec90cu: goto label_2ec90c;
        case 0x2ec910u: goto label_2ec910;
        case 0x2ec914u: goto label_2ec914;
        case 0x2ec918u: goto label_2ec918;
        case 0x2ec91cu: goto label_2ec91c;
        case 0x2ec920u: goto label_2ec920;
        case 0x2ec924u: goto label_2ec924;
        case 0x2ec928u: goto label_2ec928;
        case 0x2ec92cu: goto label_2ec92c;
        case 0x2ec930u: goto label_2ec930;
        case 0x2ec934u: goto label_2ec934;
        case 0x2ec938u: goto label_2ec938;
        case 0x2ec93cu: goto label_2ec93c;
        case 0x2ec940u: goto label_2ec940;
        case 0x2ec944u: goto label_2ec944;
        case 0x2ec948u: goto label_2ec948;
        case 0x2ec94cu: goto label_2ec94c;
        case 0x2ec950u: goto label_2ec950;
        case 0x2ec954u: goto label_2ec954;
        case 0x2ec958u: goto label_2ec958;
        case 0x2ec95cu: goto label_2ec95c;
        case 0x2ec960u: goto label_2ec960;
        case 0x2ec964u: goto label_2ec964;
        case 0x2ec968u: goto label_2ec968;
        case 0x2ec96cu: goto label_2ec96c;
        case 0x2ec970u: goto label_2ec970;
        case 0x2ec974u: goto label_2ec974;
        case 0x2ec978u: goto label_2ec978;
        case 0x2ec97cu: goto label_2ec97c;
        case 0x2ec980u: goto label_2ec980;
        case 0x2ec984u: goto label_2ec984;
        case 0x2ec988u: goto label_2ec988;
        case 0x2ec98cu: goto label_2ec98c;
        case 0x2ec990u: goto label_2ec990;
        case 0x2ec994u: goto label_2ec994;
        case 0x2ec998u: goto label_2ec998;
        case 0x2ec99cu: goto label_2ec99c;
        case 0x2ec9a0u: goto label_2ec9a0;
        case 0x2ec9a4u: goto label_2ec9a4;
        case 0x2ec9a8u: goto label_2ec9a8;
        case 0x2ec9acu: goto label_2ec9ac;
        case 0x2ec9b0u: goto label_2ec9b0;
        case 0x2ec9b4u: goto label_2ec9b4;
        case 0x2ec9b8u: goto label_2ec9b8;
        case 0x2ec9bcu: goto label_2ec9bc;
        case 0x2ec9c0u: goto label_2ec9c0;
        case 0x2ec9c4u: goto label_2ec9c4;
        case 0x2ec9c8u: goto label_2ec9c8;
        case 0x2ec9ccu: goto label_2ec9cc;
        case 0x2ec9d0u: goto label_2ec9d0;
        case 0x2ec9d4u: goto label_2ec9d4;
        case 0x2ec9d8u: goto label_2ec9d8;
        case 0x2ec9dcu: goto label_2ec9dc;
        case 0x2ec9e0u: goto label_2ec9e0;
        case 0x2ec9e4u: goto label_2ec9e4;
        case 0x2ec9e8u: goto label_2ec9e8;
        case 0x2ec9ecu: goto label_2ec9ec;
        case 0x2ec9f0u: goto label_2ec9f0;
        case 0x2ec9f4u: goto label_2ec9f4;
        case 0x2ec9f8u: goto label_2ec9f8;
        case 0x2ec9fcu: goto label_2ec9fc;
        case 0x2eca00u: goto label_2eca00;
        case 0x2eca04u: goto label_2eca04;
        case 0x2eca08u: goto label_2eca08;
        case 0x2eca0cu: goto label_2eca0c;
        case 0x2eca10u: goto label_2eca10;
        case 0x2eca14u: goto label_2eca14;
        case 0x2eca18u: goto label_2eca18;
        case 0x2eca1cu: goto label_2eca1c;
        case 0x2eca20u: goto label_2eca20;
        case 0x2eca24u: goto label_2eca24;
        case 0x2eca28u: goto label_2eca28;
        case 0x2eca2cu: goto label_2eca2c;
        case 0x2eca30u: goto label_2eca30;
        case 0x2eca34u: goto label_2eca34;
        case 0x2eca38u: goto label_2eca38;
        case 0x2eca3cu: goto label_2eca3c;
        case 0x2eca40u: goto label_2eca40;
        case 0x2eca44u: goto label_2eca44;
        case 0x2eca48u: goto label_2eca48;
        case 0x2eca4cu: goto label_2eca4c;
        case 0x2eca50u: goto label_2eca50;
        case 0x2eca54u: goto label_2eca54;
        case 0x2eca58u: goto label_2eca58;
        case 0x2eca5cu: goto label_2eca5c;
        case 0x2eca60u: goto label_2eca60;
        case 0x2eca64u: goto label_2eca64;
        case 0x2eca68u: goto label_2eca68;
        case 0x2eca6cu: goto label_2eca6c;
        case 0x2eca70u: goto label_2eca70;
        case 0x2eca74u: goto label_2eca74;
        case 0x2eca78u: goto label_2eca78;
        case 0x2eca7cu: goto label_2eca7c;
        case 0x2eca80u: goto label_2eca80;
        case 0x2eca84u: goto label_2eca84;
        case 0x2eca88u: goto label_2eca88;
        case 0x2eca8cu: goto label_2eca8c;
        case 0x2eca90u: goto label_2eca90;
        case 0x2eca94u: goto label_2eca94;
        case 0x2eca98u: goto label_2eca98;
        case 0x2eca9cu: goto label_2eca9c;
        case 0x2ecaa0u: goto label_2ecaa0;
        case 0x2ecaa4u: goto label_2ecaa4;
        case 0x2ecaa8u: goto label_2ecaa8;
        case 0x2ecaacu: goto label_2ecaac;
        case 0x2ecab0u: goto label_2ecab0;
        case 0x2ecab4u: goto label_2ecab4;
        case 0x2ecab8u: goto label_2ecab8;
        case 0x2ecabcu: goto label_2ecabc;
        case 0x2ecac0u: goto label_2ecac0;
        case 0x2ecac4u: goto label_2ecac4;
        case 0x2ecac8u: goto label_2ecac8;
        case 0x2ecaccu: goto label_2ecacc;
        case 0x2ecad0u: goto label_2ecad0;
        case 0x2ecad4u: goto label_2ecad4;
        case 0x2ecad8u: goto label_2ecad8;
        case 0x2ecadcu: goto label_2ecadc;
        case 0x2ecae0u: goto label_2ecae0;
        case 0x2ecae4u: goto label_2ecae4;
        case 0x2ecae8u: goto label_2ecae8;
        case 0x2ecaecu: goto label_2ecaec;
        case 0x2ecaf0u: goto label_2ecaf0;
        case 0x2ecaf4u: goto label_2ecaf4;
        case 0x2ecaf8u: goto label_2ecaf8;
        case 0x2ecafcu: goto label_2ecafc;
        case 0x2ecb00u: goto label_2ecb00;
        case 0x2ecb04u: goto label_2ecb04;
        case 0x2ecb08u: goto label_2ecb08;
        case 0x2ecb0cu: goto label_2ecb0c;
        case 0x2ecb10u: goto label_2ecb10;
        case 0x2ecb14u: goto label_2ecb14;
        case 0x2ecb18u: goto label_2ecb18;
        case 0x2ecb1cu: goto label_2ecb1c;
        case 0x2ecb20u: goto label_2ecb20;
        case 0x2ecb24u: goto label_2ecb24;
        case 0x2ecb28u: goto label_2ecb28;
        case 0x2ecb2cu: goto label_2ecb2c;
        case 0x2ecb30u: goto label_2ecb30;
        case 0x2ecb34u: goto label_2ecb34;
        case 0x2ecb38u: goto label_2ecb38;
        case 0x2ecb3cu: goto label_2ecb3c;
        case 0x2ecb40u: goto label_2ecb40;
        case 0x2ecb44u: goto label_2ecb44;
        case 0x2ecb48u: goto label_2ecb48;
        case 0x2ecb4cu: goto label_2ecb4c;
        case 0x2ecb50u: goto label_2ecb50;
        case 0x2ecb54u: goto label_2ecb54;
        case 0x2ecb58u: goto label_2ecb58;
        case 0x2ecb5cu: goto label_2ecb5c;
        case 0x2ecb60u: goto label_2ecb60;
        case 0x2ecb64u: goto label_2ecb64;
        case 0x2ecb68u: goto label_2ecb68;
        case 0x2ecb6cu: goto label_2ecb6c;
        case 0x2ecb70u: goto label_2ecb70;
        case 0x2ecb74u: goto label_2ecb74;
        case 0x2ecb78u: goto label_2ecb78;
        case 0x2ecb7cu: goto label_2ecb7c;
        case 0x2ecb80u: goto label_2ecb80;
        case 0x2ecb84u: goto label_2ecb84;
        case 0x2ecb88u: goto label_2ecb88;
        case 0x2ecb8cu: goto label_2ecb8c;
        case 0x2ecb90u: goto label_2ecb90;
        case 0x2ecb94u: goto label_2ecb94;
        case 0x2ecb98u: goto label_2ecb98;
        case 0x2ecb9cu: goto label_2ecb9c;
        case 0x2ecba0u: goto label_2ecba0;
        case 0x2ecba4u: goto label_2ecba4;
        case 0x2ecba8u: goto label_2ecba8;
        case 0x2ecbacu: goto label_2ecbac;
        case 0x2ecbb0u: goto label_2ecbb0;
        case 0x2ecbb4u: goto label_2ecbb4;
        case 0x2ecbb8u: goto label_2ecbb8;
        case 0x2ecbbcu: goto label_2ecbbc;
        case 0x2ecbc0u: goto label_2ecbc0;
        case 0x2ecbc4u: goto label_2ecbc4;
        case 0x2ecbc8u: goto label_2ecbc8;
        case 0x2ecbccu: goto label_2ecbcc;
        case 0x2ecbd0u: goto label_2ecbd0;
        case 0x2ecbd4u: goto label_2ecbd4;
        case 0x2ecbd8u: goto label_2ecbd8;
        case 0x2ecbdcu: goto label_2ecbdc;
        case 0x2ecbe0u: goto label_2ecbe0;
        case 0x2ecbe4u: goto label_2ecbe4;
        case 0x2ecbe8u: goto label_2ecbe8;
        case 0x2ecbecu: goto label_2ecbec;
        case 0x2ecbf0u: goto label_2ecbf0;
        case 0x2ecbf4u: goto label_2ecbf4;
        case 0x2ecbf8u: goto label_2ecbf8;
        case 0x2ecbfcu: goto label_2ecbfc;
        case 0x2ecc00u: goto label_2ecc00;
        case 0x2ecc04u: goto label_2ecc04;
        case 0x2ecc08u: goto label_2ecc08;
        case 0x2ecc0cu: goto label_2ecc0c;
        case 0x2ecc10u: goto label_2ecc10;
        case 0x2ecc14u: goto label_2ecc14;
        case 0x2ecc18u: goto label_2ecc18;
        case 0x2ecc1cu: goto label_2ecc1c;
        case 0x2ecc20u: goto label_2ecc20;
        case 0x2ecc24u: goto label_2ecc24;
        case 0x2ecc28u: goto label_2ecc28;
        case 0x2ecc2cu: goto label_2ecc2c;
        case 0x2ecc30u: goto label_2ecc30;
        case 0x2ecc34u: goto label_2ecc34;
        case 0x2ecc38u: goto label_2ecc38;
        case 0x2ecc3cu: goto label_2ecc3c;
        case 0x2ecc40u: goto label_2ecc40;
        case 0x2ecc44u: goto label_2ecc44;
        case 0x2ecc48u: goto label_2ecc48;
        case 0x2ecc4cu: goto label_2ecc4c;
        case 0x2ecc50u: goto label_2ecc50;
        case 0x2ecc54u: goto label_2ecc54;
        case 0x2ecc58u: goto label_2ecc58;
        case 0x2ecc5cu: goto label_2ecc5c;
        case 0x2ecc60u: goto label_2ecc60;
        case 0x2ecc64u: goto label_2ecc64;
        case 0x2ecc68u: goto label_2ecc68;
        case 0x2ecc6cu: goto label_2ecc6c;
        case 0x2ecc70u: goto label_2ecc70;
        case 0x2ecc74u: goto label_2ecc74;
        case 0x2ecc78u: goto label_2ecc78;
        case 0x2ecc7cu: goto label_2ecc7c;
        case 0x2ecc80u: goto label_2ecc80;
        case 0x2ecc84u: goto label_2ecc84;
        case 0x2ecc88u: goto label_2ecc88;
        case 0x2ecc8cu: goto label_2ecc8c;
        case 0x2ecc90u: goto label_2ecc90;
        case 0x2ecc94u: goto label_2ecc94;
        case 0x2ecc98u: goto label_2ecc98;
        case 0x2ecc9cu: goto label_2ecc9c;
        case 0x2ecca0u: goto label_2ecca0;
        case 0x2ecca4u: goto label_2ecca4;
        case 0x2ecca8u: goto label_2ecca8;
        case 0x2eccacu: goto label_2eccac;
        case 0x2eccb0u: goto label_2eccb0;
        case 0x2eccb4u: goto label_2eccb4;
        case 0x2eccb8u: goto label_2eccb8;
        case 0x2eccbcu: goto label_2eccbc;
        case 0x2eccc0u: goto label_2eccc0;
        case 0x2eccc4u: goto label_2eccc4;
        case 0x2eccc8u: goto label_2eccc8;
        case 0x2eccccu: goto label_2ecccc;
        case 0x2eccd0u: goto label_2eccd0;
        case 0x2eccd4u: goto label_2eccd4;
        case 0x2eccd8u: goto label_2eccd8;
        case 0x2eccdcu: goto label_2eccdc;
        case 0x2ecce0u: goto label_2ecce0;
        case 0x2ecce4u: goto label_2ecce4;
        case 0x2ecce8u: goto label_2ecce8;
        case 0x2eccecu: goto label_2eccec;
        case 0x2eccf0u: goto label_2eccf0;
        case 0x2eccf4u: goto label_2eccf4;
        case 0x2eccf8u: goto label_2eccf8;
        case 0x2eccfcu: goto label_2eccfc;
        case 0x2ecd00u: goto label_2ecd00;
        case 0x2ecd04u: goto label_2ecd04;
        case 0x2ecd08u: goto label_2ecd08;
        case 0x2ecd0cu: goto label_2ecd0c;
        case 0x2ecd10u: goto label_2ecd10;
        case 0x2ecd14u: goto label_2ecd14;
        case 0x2ecd18u: goto label_2ecd18;
        case 0x2ecd1cu: goto label_2ecd1c;
        case 0x2ecd20u: goto label_2ecd20;
        case 0x2ecd24u: goto label_2ecd24;
        case 0x2ecd28u: goto label_2ecd28;
        case 0x2ecd2cu: goto label_2ecd2c;
        case 0x2ecd30u: goto label_2ecd30;
        case 0x2ecd34u: goto label_2ecd34;
        case 0x2ecd38u: goto label_2ecd38;
        case 0x2ecd3cu: goto label_2ecd3c;
        case 0x2ecd40u: goto label_2ecd40;
        case 0x2ecd44u: goto label_2ecd44;
        case 0x2ecd48u: goto label_2ecd48;
        case 0x2ecd4cu: goto label_2ecd4c;
        case 0x2ecd50u: goto label_2ecd50;
        case 0x2ecd54u: goto label_2ecd54;
        case 0x2ecd58u: goto label_2ecd58;
        case 0x2ecd5cu: goto label_2ecd5c;
        case 0x2ecd60u: goto label_2ecd60;
        case 0x2ecd64u: goto label_2ecd64;
        case 0x2ecd68u: goto label_2ecd68;
        case 0x2ecd6cu: goto label_2ecd6c;
        case 0x2ecd70u: goto label_2ecd70;
        case 0x2ecd74u: goto label_2ecd74;
        case 0x2ecd78u: goto label_2ecd78;
        case 0x2ecd7cu: goto label_2ecd7c;
        case 0x2ecd80u: goto label_2ecd80;
        case 0x2ecd84u: goto label_2ecd84;
        case 0x2ecd88u: goto label_2ecd88;
        case 0x2ecd8cu: goto label_2ecd8c;
        case 0x2ecd90u: goto label_2ecd90;
        case 0x2ecd94u: goto label_2ecd94;
        case 0x2ecd98u: goto label_2ecd98;
        case 0x2ecd9cu: goto label_2ecd9c;
        case 0x2ecda0u: goto label_2ecda0;
        case 0x2ecda4u: goto label_2ecda4;
        case 0x2ecda8u: goto label_2ecda8;
        case 0x2ecdacu: goto label_2ecdac;
        case 0x2ecdb0u: goto label_2ecdb0;
        case 0x2ecdb4u: goto label_2ecdb4;
        case 0x2ecdb8u: goto label_2ecdb8;
        case 0x2ecdbcu: goto label_2ecdbc;
        case 0x2ecdc0u: goto label_2ecdc0;
        case 0x2ecdc4u: goto label_2ecdc4;
        case 0x2ecdc8u: goto label_2ecdc8;
        case 0x2ecdccu: goto label_2ecdcc;
        case 0x2ecdd0u: goto label_2ecdd0;
        case 0x2ecdd4u: goto label_2ecdd4;
        case 0x2ecdd8u: goto label_2ecdd8;
        case 0x2ecddcu: goto label_2ecddc;
        case 0x2ecde0u: goto label_2ecde0;
        case 0x2ecde4u: goto label_2ecde4;
        case 0x2ecde8u: goto label_2ecde8;
        case 0x2ecdecu: goto label_2ecdec;
        case 0x2ecdf0u: goto label_2ecdf0;
        case 0x2ecdf4u: goto label_2ecdf4;
        case 0x2ecdf8u: goto label_2ecdf8;
        case 0x2ecdfcu: goto label_2ecdfc;
        case 0x2ece00u: goto label_2ece00;
        case 0x2ece04u: goto label_2ece04;
        case 0x2ece08u: goto label_2ece08;
        case 0x2ece0cu: goto label_2ece0c;
        case 0x2ece10u: goto label_2ece10;
        case 0x2ece14u: goto label_2ece14;
        case 0x2ece18u: goto label_2ece18;
        case 0x2ece1cu: goto label_2ece1c;
        case 0x2ece20u: goto label_2ece20;
        case 0x2ece24u: goto label_2ece24;
        case 0x2ece28u: goto label_2ece28;
        case 0x2ece2cu: goto label_2ece2c;
        case 0x2ece30u: goto label_2ece30;
        case 0x2ece34u: goto label_2ece34;
        case 0x2ece38u: goto label_2ece38;
        case 0x2ece3cu: goto label_2ece3c;
        case 0x2ece40u: goto label_2ece40;
        case 0x2ece44u: goto label_2ece44;
        case 0x2ece48u: goto label_2ece48;
        case 0x2ece4cu: goto label_2ece4c;
        case 0x2ece50u: goto label_2ece50;
        case 0x2ece54u: goto label_2ece54;
        case 0x2ece58u: goto label_2ece58;
        case 0x2ece5cu: goto label_2ece5c;
        case 0x2ece60u: goto label_2ece60;
        case 0x2ece64u: goto label_2ece64;
        case 0x2ece68u: goto label_2ece68;
        case 0x2ece6cu: goto label_2ece6c;
        case 0x2ece70u: goto label_2ece70;
        case 0x2ece74u: goto label_2ece74;
        case 0x2ece78u: goto label_2ece78;
        case 0x2ece7cu: goto label_2ece7c;
        case 0x2ece80u: goto label_2ece80;
        case 0x2ece84u: goto label_2ece84;
        case 0x2ece88u: goto label_2ece88;
        case 0x2ece8cu: goto label_2ece8c;
        case 0x2ece90u: goto label_2ece90;
        case 0x2ece94u: goto label_2ece94;
        case 0x2ece98u: goto label_2ece98;
        case 0x2ece9cu: goto label_2ece9c;
        case 0x2ecea0u: goto label_2ecea0;
        case 0x2ecea4u: goto label_2ecea4;
        case 0x2ecea8u: goto label_2ecea8;
        case 0x2eceacu: goto label_2eceac;
        case 0x2eceb0u: goto label_2eceb0;
        case 0x2eceb4u: goto label_2eceb4;
        case 0x2eceb8u: goto label_2eceb8;
        case 0x2ecebcu: goto label_2ecebc;
        case 0x2ecec0u: goto label_2ecec0;
        case 0x2ecec4u: goto label_2ecec4;
        case 0x2ecec8u: goto label_2ecec8;
        case 0x2ececcu: goto label_2ececc;
        case 0x2eced0u: goto label_2eced0;
        case 0x2eced4u: goto label_2eced4;
        case 0x2eced8u: goto label_2eced8;
        case 0x2ecedcu: goto label_2ecedc;
        case 0x2ecee0u: goto label_2ecee0;
        case 0x2ecee4u: goto label_2ecee4;
        case 0x2ecee8u: goto label_2ecee8;
        case 0x2eceecu: goto label_2eceec;
        case 0x2ecef0u: goto label_2ecef0;
        case 0x2ecef4u: goto label_2ecef4;
        case 0x2ecef8u: goto label_2ecef8;
        case 0x2ecefcu: goto label_2ecefc;
        case 0x2ecf00u: goto label_2ecf00;
        case 0x2ecf04u: goto label_2ecf04;
        case 0x2ecf08u: goto label_2ecf08;
        case 0x2ecf0cu: goto label_2ecf0c;
        case 0x2ecf10u: goto label_2ecf10;
        case 0x2ecf14u: goto label_2ecf14;
        case 0x2ecf18u: goto label_2ecf18;
        case 0x2ecf1cu: goto label_2ecf1c;
        case 0x2ecf20u: goto label_2ecf20;
        case 0x2ecf24u: goto label_2ecf24;
        case 0x2ecf28u: goto label_2ecf28;
        case 0x2ecf2cu: goto label_2ecf2c;
        case 0x2ecf30u: goto label_2ecf30;
        case 0x2ecf34u: goto label_2ecf34;
        case 0x2ecf38u: goto label_2ecf38;
        case 0x2ecf3cu: goto label_2ecf3c;
        case 0x2ecf40u: goto label_2ecf40;
        case 0x2ecf44u: goto label_2ecf44;
        case 0x2ecf48u: goto label_2ecf48;
        case 0x2ecf4cu: goto label_2ecf4c;
        case 0x2ecf50u: goto label_2ecf50;
        case 0x2ecf54u: goto label_2ecf54;
        case 0x2ecf58u: goto label_2ecf58;
        case 0x2ecf5cu: goto label_2ecf5c;
        case 0x2ecf60u: goto label_2ecf60;
        case 0x2ecf64u: goto label_2ecf64;
        case 0x2ecf68u: goto label_2ecf68;
        case 0x2ecf6cu: goto label_2ecf6c;
        case 0x2ecf70u: goto label_2ecf70;
        case 0x2ecf74u: goto label_2ecf74;
        case 0x2ecf78u: goto label_2ecf78;
        case 0x2ecf7cu: goto label_2ecf7c;
        case 0x2ecf80u: goto label_2ecf80;
        case 0x2ecf84u: goto label_2ecf84;
        case 0x2ecf88u: goto label_2ecf88;
        case 0x2ecf8cu: goto label_2ecf8c;
        case 0x2ecf90u: goto label_2ecf90;
        case 0x2ecf94u: goto label_2ecf94;
        case 0x2ecf98u: goto label_2ecf98;
        case 0x2ecf9cu: goto label_2ecf9c;
        case 0x2ecfa0u: goto label_2ecfa0;
        case 0x2ecfa4u: goto label_2ecfa4;
        case 0x2ecfa8u: goto label_2ecfa8;
        case 0x2ecfacu: goto label_2ecfac;
        case 0x2ecfb0u: goto label_2ecfb0;
        case 0x2ecfb4u: goto label_2ecfb4;
        case 0x2ecfb8u: goto label_2ecfb8;
        case 0x2ecfbcu: goto label_2ecfbc;
        case 0x2ecfc0u: goto label_2ecfc0;
        case 0x2ecfc4u: goto label_2ecfc4;
        case 0x2ecfc8u: goto label_2ecfc8;
        case 0x2ecfccu: goto label_2ecfcc;
        case 0x2ecfd0u: goto label_2ecfd0;
        case 0x2ecfd4u: goto label_2ecfd4;
        case 0x2ecfd8u: goto label_2ecfd8;
        case 0x2ecfdcu: goto label_2ecfdc;
        case 0x2ecfe0u: goto label_2ecfe0;
        case 0x2ecfe4u: goto label_2ecfe4;
        case 0x2ecfe8u: goto label_2ecfe8;
        case 0x2ecfecu: goto label_2ecfec;
        case 0x2ecff0u: goto label_2ecff0;
        case 0x2ecff4u: goto label_2ecff4;
        case 0x2ecff8u: goto label_2ecff8;
        case 0x2ecffcu: goto label_2ecffc;
        case 0x2ed000u: goto label_2ed000;
        case 0x2ed004u: goto label_2ed004;
        case 0x2ed008u: goto label_2ed008;
        case 0x2ed00cu: goto label_2ed00c;
        case 0x2ed010u: goto label_2ed010;
        case 0x2ed014u: goto label_2ed014;
        case 0x2ed018u: goto label_2ed018;
        case 0x2ed01cu: goto label_2ed01c;
        case 0x2ed020u: goto label_2ed020;
        case 0x2ed024u: goto label_2ed024;
        case 0x2ed028u: goto label_2ed028;
        case 0x2ed02cu: goto label_2ed02c;
        case 0x2ed030u: goto label_2ed030;
        case 0x2ed034u: goto label_2ed034;
        case 0x2ed038u: goto label_2ed038;
        case 0x2ed03cu: goto label_2ed03c;
        case 0x2ed040u: goto label_2ed040;
        case 0x2ed044u: goto label_2ed044;
        case 0x2ed048u: goto label_2ed048;
        case 0x2ed04cu: goto label_2ed04c;
        case 0x2ed050u: goto label_2ed050;
        case 0x2ed054u: goto label_2ed054;
        case 0x2ed058u: goto label_2ed058;
        case 0x2ed05cu: goto label_2ed05c;
        case 0x2ed060u: goto label_2ed060;
        case 0x2ed064u: goto label_2ed064;
        case 0x2ed068u: goto label_2ed068;
        case 0x2ed06cu: goto label_2ed06c;
        case 0x2ed070u: goto label_2ed070;
        case 0x2ed074u: goto label_2ed074;
        case 0x2ed078u: goto label_2ed078;
        case 0x2ed07cu: goto label_2ed07c;
        case 0x2ed080u: goto label_2ed080;
        case 0x2ed084u: goto label_2ed084;
        case 0x2ed088u: goto label_2ed088;
        case 0x2ed08cu: goto label_2ed08c;
        case 0x2ed090u: goto label_2ed090;
        case 0x2ed094u: goto label_2ed094;
        case 0x2ed098u: goto label_2ed098;
        case 0x2ed09cu: goto label_2ed09c;
        case 0x2ed0a0u: goto label_2ed0a0;
        case 0x2ed0a4u: goto label_2ed0a4;
        case 0x2ed0a8u: goto label_2ed0a8;
        case 0x2ed0acu: goto label_2ed0ac;
        case 0x2ed0b0u: goto label_2ed0b0;
        case 0x2ed0b4u: goto label_2ed0b4;
        case 0x2ed0b8u: goto label_2ed0b8;
        case 0x2ed0bcu: goto label_2ed0bc;
        case 0x2ed0c0u: goto label_2ed0c0;
        case 0x2ed0c4u: goto label_2ed0c4;
        case 0x2ed0c8u: goto label_2ed0c8;
        case 0x2ed0ccu: goto label_2ed0cc;
        case 0x2ed0d0u: goto label_2ed0d0;
        case 0x2ed0d4u: goto label_2ed0d4;
        case 0x2ed0d8u: goto label_2ed0d8;
        case 0x2ed0dcu: goto label_2ed0dc;
        case 0x2ed0e0u: goto label_2ed0e0;
        case 0x2ed0e4u: goto label_2ed0e4;
        case 0x2ed0e8u: goto label_2ed0e8;
        case 0x2ed0ecu: goto label_2ed0ec;
        case 0x2ed0f0u: goto label_2ed0f0;
        case 0x2ed0f4u: goto label_2ed0f4;
        case 0x2ed0f8u: goto label_2ed0f8;
        case 0x2ed0fcu: goto label_2ed0fc;
        case 0x2ed100u: goto label_2ed100;
        case 0x2ed104u: goto label_2ed104;
        case 0x2ed108u: goto label_2ed108;
        case 0x2ed10cu: goto label_2ed10c;
        case 0x2ed110u: goto label_2ed110;
        case 0x2ed114u: goto label_2ed114;
        case 0x2ed118u: goto label_2ed118;
        case 0x2ed11cu: goto label_2ed11c;
        case 0x2ed120u: goto label_2ed120;
        case 0x2ed124u: goto label_2ed124;
        case 0x2ed128u: goto label_2ed128;
        case 0x2ed12cu: goto label_2ed12c;
        case 0x2ed130u: goto label_2ed130;
        case 0x2ed134u: goto label_2ed134;
        case 0x2ed138u: goto label_2ed138;
        case 0x2ed13cu: goto label_2ed13c;
        case 0x2ed140u: goto label_2ed140;
        case 0x2ed144u: goto label_2ed144;
        case 0x2ed148u: goto label_2ed148;
        case 0x2ed14cu: goto label_2ed14c;
        case 0x2ed150u: goto label_2ed150;
        case 0x2ed154u: goto label_2ed154;
        case 0x2ed158u: goto label_2ed158;
        case 0x2ed15cu: goto label_2ed15c;
        case 0x2ed160u: goto label_2ed160;
        case 0x2ed164u: goto label_2ed164;
        case 0x2ed168u: goto label_2ed168;
        case 0x2ed16cu: goto label_2ed16c;
        case 0x2ed170u: goto label_2ed170;
        case 0x2ed174u: goto label_2ed174;
        case 0x2ed178u: goto label_2ed178;
        case 0x2ed17cu: goto label_2ed17c;
        case 0x2ed180u: goto label_2ed180;
        case 0x2ed184u: goto label_2ed184;
        case 0x2ed188u: goto label_2ed188;
        case 0x2ed18cu: goto label_2ed18c;
        case 0x2ed190u: goto label_2ed190;
        case 0x2ed194u: goto label_2ed194;
        case 0x2ed198u: goto label_2ed198;
        case 0x2ed19cu: goto label_2ed19c;
        case 0x2ed1a0u: goto label_2ed1a0;
        case 0x2ed1a4u: goto label_2ed1a4;
        case 0x2ed1a8u: goto label_2ed1a8;
        case 0x2ed1acu: goto label_2ed1ac;
        case 0x2ed1b0u: goto label_2ed1b0;
        case 0x2ed1b4u: goto label_2ed1b4;
        case 0x2ed1b8u: goto label_2ed1b8;
        case 0x2ed1bcu: goto label_2ed1bc;
        case 0x2ed1c0u: goto label_2ed1c0;
        case 0x2ed1c4u: goto label_2ed1c4;
        case 0x2ed1c8u: goto label_2ed1c8;
        case 0x2ed1ccu: goto label_2ed1cc;
        case 0x2ed1d0u: goto label_2ed1d0;
        case 0x2ed1d4u: goto label_2ed1d4;
        case 0x2ed1d8u: goto label_2ed1d8;
        case 0x2ed1dcu: goto label_2ed1dc;
        case 0x2ed1e0u: goto label_2ed1e0;
        case 0x2ed1e4u: goto label_2ed1e4;
        case 0x2ed1e8u: goto label_2ed1e8;
        case 0x2ed1ecu: goto label_2ed1ec;
        case 0x2ed1f0u: goto label_2ed1f0;
        case 0x2ed1f4u: goto label_2ed1f4;
        case 0x2ed1f8u: goto label_2ed1f8;
        case 0x2ed1fcu: goto label_2ed1fc;
        case 0x2ed200u: goto label_2ed200;
        case 0x2ed204u: goto label_2ed204;
        case 0x2ed208u: goto label_2ed208;
        case 0x2ed20cu: goto label_2ed20c;
        case 0x2ed210u: goto label_2ed210;
        case 0x2ed214u: goto label_2ed214;
        case 0x2ed218u: goto label_2ed218;
        case 0x2ed21cu: goto label_2ed21c;
        case 0x2ed220u: goto label_2ed220;
        case 0x2ed224u: goto label_2ed224;
        case 0x2ed228u: goto label_2ed228;
        case 0x2ed22cu: goto label_2ed22c;
        case 0x2ed230u: goto label_2ed230;
        case 0x2ed234u: goto label_2ed234;
        case 0x2ed238u: goto label_2ed238;
        case 0x2ed23cu: goto label_2ed23c;
        case 0x2ed240u: goto label_2ed240;
        case 0x2ed244u: goto label_2ed244;
        case 0x2ed248u: goto label_2ed248;
        case 0x2ed24cu: goto label_2ed24c;
        case 0x2ed250u: goto label_2ed250;
        case 0x2ed254u: goto label_2ed254;
        case 0x2ed258u: goto label_2ed258;
        case 0x2ed25cu: goto label_2ed25c;
        case 0x2ed260u: goto label_2ed260;
        case 0x2ed264u: goto label_2ed264;
        case 0x2ed268u: goto label_2ed268;
        case 0x2ed26cu: goto label_2ed26c;
        case 0x2ed270u: goto label_2ed270;
        case 0x2ed274u: goto label_2ed274;
        case 0x2ed278u: goto label_2ed278;
        case 0x2ed27cu: goto label_2ed27c;
        case 0x2ed280u: goto label_2ed280;
        case 0x2ed284u: goto label_2ed284;
        case 0x2ed288u: goto label_2ed288;
        case 0x2ed28cu: goto label_2ed28c;
        case 0x2ed290u: goto label_2ed290;
        case 0x2ed294u: goto label_2ed294;
        case 0x2ed298u: goto label_2ed298;
        case 0x2ed29cu: goto label_2ed29c;
        case 0x2ed2a0u: goto label_2ed2a0;
        case 0x2ed2a4u: goto label_2ed2a4;
        case 0x2ed2a8u: goto label_2ed2a8;
        case 0x2ed2acu: goto label_2ed2ac;
        case 0x2ed2b0u: goto label_2ed2b0;
        case 0x2ed2b4u: goto label_2ed2b4;
        case 0x2ed2b8u: goto label_2ed2b8;
        case 0x2ed2bcu: goto label_2ed2bc;
        case 0x2ed2c0u: goto label_2ed2c0;
        case 0x2ed2c4u: goto label_2ed2c4;
        case 0x2ed2c8u: goto label_2ed2c8;
        case 0x2ed2ccu: goto label_2ed2cc;
        case 0x2ed2d0u: goto label_2ed2d0;
        case 0x2ed2d4u: goto label_2ed2d4;
        case 0x2ed2d8u: goto label_2ed2d8;
        case 0x2ed2dcu: goto label_2ed2dc;
        case 0x2ed2e0u: goto label_2ed2e0;
        case 0x2ed2e4u: goto label_2ed2e4;
        case 0x2ed2e8u: goto label_2ed2e8;
        case 0x2ed2ecu: goto label_2ed2ec;
        case 0x2ed2f0u: goto label_2ed2f0;
        case 0x2ed2f4u: goto label_2ed2f4;
        case 0x2ed2f8u: goto label_2ed2f8;
        case 0x2ed2fcu: goto label_2ed2fc;
        case 0x2ed300u: goto label_2ed300;
        case 0x2ed304u: goto label_2ed304;
        case 0x2ed308u: goto label_2ed308;
        case 0x2ed30cu: goto label_2ed30c;
        case 0x2ed310u: goto label_2ed310;
        case 0x2ed314u: goto label_2ed314;
        case 0x2ed318u: goto label_2ed318;
        case 0x2ed31cu: goto label_2ed31c;
        case 0x2ed320u: goto label_2ed320;
        case 0x2ed324u: goto label_2ed324;
        case 0x2ed328u: goto label_2ed328;
        case 0x2ed32cu: goto label_2ed32c;
        case 0x2ed330u: goto label_2ed330;
        case 0x2ed334u: goto label_2ed334;
        case 0x2ed338u: goto label_2ed338;
        case 0x2ed33cu: goto label_2ed33c;
        case 0x2ed340u: goto label_2ed340;
        case 0x2ed344u: goto label_2ed344;
        case 0x2ed348u: goto label_2ed348;
        case 0x2ed34cu: goto label_2ed34c;
        case 0x2ed350u: goto label_2ed350;
        case 0x2ed354u: goto label_2ed354;
        case 0x2ed358u: goto label_2ed358;
        case 0x2ed35cu: goto label_2ed35c;
        case 0x2ed360u: goto label_2ed360;
        case 0x2ed364u: goto label_2ed364;
        case 0x2ed368u: goto label_2ed368;
        case 0x2ed36cu: goto label_2ed36c;
        case 0x2ed370u: goto label_2ed370;
        case 0x2ed374u: goto label_2ed374;
        case 0x2ed378u: goto label_2ed378;
        case 0x2ed37cu: goto label_2ed37c;
        case 0x2ed380u: goto label_2ed380;
        case 0x2ed384u: goto label_2ed384;
        case 0x2ed388u: goto label_2ed388;
        case 0x2ed38cu: goto label_2ed38c;
        case 0x2ed390u: goto label_2ed390;
        case 0x2ed394u: goto label_2ed394;
        case 0x2ed398u: goto label_2ed398;
        case 0x2ed39cu: goto label_2ed39c;
        case 0x2ed3a0u: goto label_2ed3a0;
        case 0x2ed3a4u: goto label_2ed3a4;
        case 0x2ed3a8u: goto label_2ed3a8;
        case 0x2ed3acu: goto label_2ed3ac;
        case 0x2ed3b0u: goto label_2ed3b0;
        case 0x2ed3b4u: goto label_2ed3b4;
        case 0x2ed3b8u: goto label_2ed3b8;
        case 0x2ed3bcu: goto label_2ed3bc;
        case 0x2ed3c0u: goto label_2ed3c0;
        case 0x2ed3c4u: goto label_2ed3c4;
        case 0x2ed3c8u: goto label_2ed3c8;
        case 0x2ed3ccu: goto label_2ed3cc;
        case 0x2ed3d0u: goto label_2ed3d0;
        case 0x2ed3d4u: goto label_2ed3d4;
        case 0x2ed3d8u: goto label_2ed3d8;
        case 0x2ed3dcu: goto label_2ed3dc;
        case 0x2ed3e0u: goto label_2ed3e0;
        case 0x2ed3e4u: goto label_2ed3e4;
        case 0x2ed3e8u: goto label_2ed3e8;
        case 0x2ed3ecu: goto label_2ed3ec;
        case 0x2ed3f0u: goto label_2ed3f0;
        case 0x2ed3f4u: goto label_2ed3f4;
        case 0x2ed3f8u: goto label_2ed3f8;
        case 0x2ed3fcu: goto label_2ed3fc;
        case 0x2ed400u: goto label_2ed400;
        case 0x2ed404u: goto label_2ed404;
        case 0x2ed408u: goto label_2ed408;
        case 0x2ed40cu: goto label_2ed40c;
        case 0x2ed410u: goto label_2ed410;
        case 0x2ed414u: goto label_2ed414;
        case 0x2ed418u: goto label_2ed418;
        case 0x2ed41cu: goto label_2ed41c;
        case 0x2ed420u: goto label_2ed420;
        case 0x2ed424u: goto label_2ed424;
        case 0x2ed428u: goto label_2ed428;
        case 0x2ed42cu: goto label_2ed42c;
        case 0x2ed430u: goto label_2ed430;
        case 0x2ed434u: goto label_2ed434;
        case 0x2ed438u: goto label_2ed438;
        case 0x2ed43cu: goto label_2ed43c;
        case 0x2ed440u: goto label_2ed440;
        case 0x2ed444u: goto label_2ed444;
        case 0x2ed448u: goto label_2ed448;
        case 0x2ed44cu: goto label_2ed44c;
        case 0x2ed450u: goto label_2ed450;
        case 0x2ed454u: goto label_2ed454;
        case 0x2ed458u: goto label_2ed458;
        case 0x2ed45cu: goto label_2ed45c;
        case 0x2ed460u: goto label_2ed460;
        case 0x2ed464u: goto label_2ed464;
        case 0x2ed468u: goto label_2ed468;
        case 0x2ed46cu: goto label_2ed46c;
        case 0x2ed470u: goto label_2ed470;
        case 0x2ed474u: goto label_2ed474;
        case 0x2ed478u: goto label_2ed478;
        case 0x2ed47cu: goto label_2ed47c;
        case 0x2ed480u: goto label_2ed480;
        case 0x2ed484u: goto label_2ed484;
        case 0x2ed488u: goto label_2ed488;
        case 0x2ed48cu: goto label_2ed48c;
        case 0x2ed490u: goto label_2ed490;
        case 0x2ed494u: goto label_2ed494;
        case 0x2ed498u: goto label_2ed498;
        case 0x2ed49cu: goto label_2ed49c;
        case 0x2ed4a0u: goto label_2ed4a0;
        case 0x2ed4a4u: goto label_2ed4a4;
        case 0x2ed4a8u: goto label_2ed4a8;
        case 0x2ed4acu: goto label_2ed4ac;
        case 0x2ed4b0u: goto label_2ed4b0;
        case 0x2ed4b4u: goto label_2ed4b4;
        case 0x2ed4b8u: goto label_2ed4b8;
        case 0x2ed4bcu: goto label_2ed4bc;
        case 0x2ed4c0u: goto label_2ed4c0;
        case 0x2ed4c4u: goto label_2ed4c4;
        case 0x2ed4c8u: goto label_2ed4c8;
        case 0x2ed4ccu: goto label_2ed4cc;
        case 0x2ed4d0u: goto label_2ed4d0;
        case 0x2ed4d4u: goto label_2ed4d4;
        case 0x2ed4d8u: goto label_2ed4d8;
        case 0x2ed4dcu: goto label_2ed4dc;
        case 0x2ed4e0u: goto label_2ed4e0;
        case 0x2ed4e4u: goto label_2ed4e4;
        case 0x2ed4e8u: goto label_2ed4e8;
        case 0x2ed4ecu: goto label_2ed4ec;
        case 0x2ed4f0u: goto label_2ed4f0;
        case 0x2ed4f4u: goto label_2ed4f4;
        case 0x2ed4f8u: goto label_2ed4f8;
        case 0x2ed4fcu: goto label_2ed4fc;
        case 0x2ed500u: goto label_2ed500;
        case 0x2ed504u: goto label_2ed504;
        case 0x2ed508u: goto label_2ed508;
        case 0x2ed50cu: goto label_2ed50c;
        case 0x2ed510u: goto label_2ed510;
        case 0x2ed514u: goto label_2ed514;
        case 0x2ed518u: goto label_2ed518;
        case 0x2ed51cu: goto label_2ed51c;
        case 0x2ed520u: goto label_2ed520;
        case 0x2ed524u: goto label_2ed524;
        case 0x2ed528u: goto label_2ed528;
        case 0x2ed52cu: goto label_2ed52c;
        case 0x2ed530u: goto label_2ed530;
        case 0x2ed534u: goto label_2ed534;
        case 0x2ed538u: goto label_2ed538;
        case 0x2ed53cu: goto label_2ed53c;
        case 0x2ed540u: goto label_2ed540;
        case 0x2ed544u: goto label_2ed544;
        case 0x2ed548u: goto label_2ed548;
        case 0x2ed54cu: goto label_2ed54c;
        default: break;
    }

    ctx->pc = 0x2ec8d0u;

label_2ec8d0:
    // 0x2ec8d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ec8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2ec8d4:
    // 0x2ec8d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2ec8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2ec8d8:
    // 0x2ec8d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2ec8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2ec8dc:
    // 0x2ec8dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ec8dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ec8e0:
    // 0x2ec8e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2ec8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2ec8e4:
    // 0x2ec8e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2ec8e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ec8e8:
    // 0x2ec8e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ec8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ec8ec:
    // 0x2ec8ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2ec8ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ec8f0:
    // 0x2ec8f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2ec8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ec8f4:
    // 0x2ec8f4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x2ec8f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_2ec8f8:
    // 0x2ec8f8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2ec8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_2ec8fc:
    // 0x2ec8fc: 0x40f809  jalr        $v0
label_2ec900:
    if (ctx->pc == 0x2EC900u) {
        ctx->pc = 0x2EC900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC8FCu;
        // 0x2ec900: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC904u;
        goto label_2ec904;
    }
    ctx->pc = 0x2EC8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC904u);
        ctx->pc = 0x2EC900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC8FCu;
        // 0x2ec900: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC8FCu, 0x2EC904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC904u;
label_2ec904:
    // 0x2ec904: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
label_2ec908:
    if (ctx->pc == 0x2EC908u) {
        ctx->pc = 0x2EC908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC904u;
        // 0x2ec908: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC90Cu;
        goto label_2ec90c;
    }
    ctx->pc = 0x2EC904u;
    {
        const bool branch_taken_0x2ec904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec904) {
            ctx->pc = 0x2EC908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC904u;
            // 0x2ec908: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC9CCu;
            goto label_2ec9cc;
        }
    }
    ctx->pc = 0x2EC90Cu;
label_2ec90c:
    // 0x2ec90c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2ec90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ec910:
    // 0x2ec910: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x2ec910u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_2ec914:
    // 0x2ec914: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2ec914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_2ec918:
    // 0x2ec918: 0x40f809  jalr        $v0
label_2ec91c:
    if (ctx->pc == 0x2EC91Cu) {
        ctx->pc = 0x2EC91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC918u;
        // 0x2ec91c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC920u;
        goto label_2ec920;
    }
    ctx->pc = 0x2EC918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC920u);
        ctx->pc = 0x2EC91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC918u;
        // 0x2ec91c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC918u, 0x2EC920u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC920u;
label_2ec920:
    // 0x2ec920: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
label_2ec924:
    if (ctx->pc == 0x2EC924u) {
        ctx->pc = 0x2EC924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC920u;
        // 0x2ec924: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC928u;
        goto label_2ec928;
    }
    ctx->pc = 0x2EC920u;
    {
        const bool branch_taken_0x2ec920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec920) {
            ctx->pc = 0x2EC924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC920u;
            // 0x2ec924: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC9CCu;
            goto label_2ec9cc;
        }
    }
    ctx->pc = 0x2EC928u;
label_2ec928:
    // 0x2ec928: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2ec928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ec92c:
    // 0x2ec92c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ec92cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ec930:
    // 0x2ec930: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ec930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ec934:
    // 0x2ec934: 0x40f809  jalr        $v0
label_2ec938:
    if (ctx->pc == 0x2EC938u) {
        ctx->pc = 0x2EC938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC934u;
        // 0x2ec938: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC93Cu;
        goto label_2ec93c;
    }
    ctx->pc = 0x2EC934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC93Cu);
        ctx->pc = 0x2EC938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC934u;
        // 0x2ec938: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC934u, 0x2EC93Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC93Cu;
label_2ec93c:
    // 0x2ec93c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ec93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ec940:
    // 0x2ec940: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x2ec940u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ec944:
    // 0x2ec944: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2ec944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2ec948:
    // 0x2ec948: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2ec948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2ec94c:
    // 0x2ec94c: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2ec94cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2ec950:
    // 0x2ec950: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2ec954:
    if (ctx->pc == 0x2EC954u) {
        ctx->pc = 0x2EC954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC950u;
        // 0x2ec954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC958u;
        goto label_2ec958;
    }
    ctx->pc = 0x2EC950u;
    {
        const bool branch_taken_0x2ec950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC950u;
        // 0x2ec954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec950) {
            ctx->pc = 0x2EC960u;
            goto label_2ec960;
        }
    }
    ctx->pc = 0x2EC958u;
label_2ec958:
    // 0x2ec958: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2ec958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ec95c:
    // 0x2ec95c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2ec95cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ec960:
    // 0x2ec960: 0x50800016  beql        $a0, $zero, . + 4 + (0x16 << 2)
label_2ec964:
    if (ctx->pc == 0x2EC964u) {
        ctx->pc = 0x2EC964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC960u;
        // 0x2ec964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC968u;
        goto label_2ec968;
    }
    ctx->pc = 0x2EC960u;
    {
        const bool branch_taken_0x2ec960 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec960) {
            ctx->pc = 0x2EC964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC960u;
            // 0x2ec964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC9BCu;
            goto label_2ec9bc;
        }
    }
    ctx->pc = 0x2EC968u;
label_2ec968:
    // 0x2ec968: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2ec968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ec96c:
    // 0x2ec96c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ec96cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ec970:
    // 0x2ec970: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ec970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ec974:
    // 0x2ec974: 0x40f809  jalr        $v0
label_2ec978:
    if (ctx->pc == 0x2EC978u) {
        ctx->pc = 0x2EC978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC974u;
        // 0x2ec978: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC97Cu;
        goto label_2ec97c;
    }
    ctx->pc = 0x2EC974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC97Cu);
        ctx->pc = 0x2EC978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC974u;
        // 0x2ec978: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC974u, 0x2EC97Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC97Cu;
label_2ec97c:
    // 0x2ec97c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2ec97cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ec980:
    // 0x2ec980: 0x10a00025  beqz        $a1, . + 4 + (0x25 << 2)
label_2ec984:
    if (ctx->pc == 0x2EC984u) {
        ctx->pc = 0x2EC984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC980u;
        // 0x2ec984: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC988u;
        goto label_2ec988;
    }
    ctx->pc = 0x2EC980u;
    {
        const bool branch_taken_0x2ec980 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC980u;
        // 0x2ec984: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec980) {
            ctx->pc = 0x2ECA18u;
            goto label_2eca18;
        }
    }
    ctx->pc = 0x2EC988u;
label_2ec988:
    // 0x2ec988: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2ec988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ec98c:
    // 0x2ec98c: 0x0  nop
    ctx->pc = 0x2ec98cu;
    // NOP
label_2ec990:
    // 0x2ec990: 0xb11026  xor         $v0, $a1, $s1
    ctx->pc = 0x2ec990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 17));
label_2ec994:
    // 0x2ec994: 0x202900a  movz        $s2, $s0, $v0
    ctx->pc = 0x2ec994u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 16));
label_2ec998:
    // 0x2ec998: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ec998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ec99c:
    // 0x2ec99c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ec99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ec9a0:
    // 0x2ec9a0: 0x40f809  jalr        $v0
label_2ec9a4:
    if (ctx->pc == 0x2EC9A4u) {
        ctx->pc = 0x2EC9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9A0u;
        // 0x2ec9a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC9A8u;
        goto label_2ec9a8;
    }
    ctx->pc = 0x2EC9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC9A8u);
        ctx->pc = 0x2EC9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9A0u;
        // 0x2ec9a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC9A0u, 0x2EC9A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC9A8u;
label_2ec9a8:
    // 0x2ec9a8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2ec9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ec9ac:
    // 0x2ec9ac: 0x54a0fff8  bnel        $a1, $zero, . + 4 + (-0x8 << 2)
label_2ec9b0:
    if (ctx->pc == 0x2EC9B0u) {
        ctx->pc = 0x2EC9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9ACu;
        // 0x2ec9b0: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC9B4u;
        goto label_2ec9b4;
    }
    ctx->pc = 0x2EC9ACu;
    {
        const bool branch_taken_0x2ec9ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ec9ac) {
            ctx->pc = 0x2EC9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC9ACu;
            // 0x2ec9b0: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ec990;
        }
    }
    ctx->pc = 0x2EC9B4u;
label_2ec9b4:
    // 0x2ec9b4: 0x10000019  b           . + 4 + (0x19 << 2)
label_2ec9b8:
    if (ctx->pc == 0x2EC9B8u) {
        ctx->pc = 0x2EC9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9B4u;
        // 0x2ec9b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC9BCu;
        goto label_2ec9bc;
    }
    ctx->pc = 0x2EC9B4u;
    {
        const bool branch_taken_0x2ec9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9B4u;
        // 0x2ec9b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec9b4) {
            ctx->pc = 0x2ECA1Cu;
            goto label_2eca1c;
        }
    }
    ctx->pc = 0x2EC9BCu;
label_2ec9bc:
    // 0x2ec9bc: 0xc0c69cc  jal         func_31A730
label_2ec9c0:
    if (ctx->pc == 0x2EC9C0u) {
        ctx->pc = 0x2EC9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9BCu;
        // 0x2ec9c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC9C4u;
        goto label_2ec9c4;
    }
    ctx->pc = 0x2EC9BCu;
    SET_GPR_U32(ctx, 31, 0x2EC9C4u);
    ctx->pc = 0x2EC9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC9BCu;
    // 0x2ec9c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A730u, 0x2EC9BCu, 0x2EC9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC9C4u;
label_2ec9c4:
    // 0x2ec9c4: 0x10000014  b           . + 4 + (0x14 << 2)
label_2ec9c8:
    if (ctx->pc == 0x2EC9C8u) {
        ctx->pc = 0x2EC9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9C4u;
        // 0x2ec9c8: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC9CCu;
        goto label_2ec9cc;
    }
    ctx->pc = 0x2EC9C4u;
    {
        const bool branch_taken_0x2ec9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9C4u;
        // 0x2ec9c8: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec9c4) {
            ctx->pc = 0x2ECA18u;
            goto label_2eca18;
        }
    }
    ctx->pc = 0x2EC9CCu;
label_2ec9cc:
    // 0x2ec9cc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2ec9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2ec9d0:
    // 0x2ec9d0: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2ec9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2ec9d4:
    // 0x2ec9d4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2ec9d8:
    if (ctx->pc == 0x2EC9D8u) {
        ctx->pc = 0x2EC9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9D4u;
        // 0x2ec9d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC9DCu;
        goto label_2ec9dc;
    }
    ctx->pc = 0x2EC9D4u;
    {
        const bool branch_taken_0x2ec9d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2EC9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9D4u;
        // 0x2ec9d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec9d4) {
            ctx->pc = 0x2EC9E4u;
            goto label_2ec9e4;
        }
    }
    ctx->pc = 0x2EC9DCu;
label_2ec9dc:
    // 0x2ec9dc: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2ec9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2ec9e0:
    // 0x2ec9e0: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2ec9e0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ec9e4:
    // 0x2ec9e4: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
label_2ec9e8:
    if (ctx->pc == 0x2EC9E8u) {
        ctx->pc = 0x2EC9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9E4u;
        // 0x2ec9e8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC9ECu;
        goto label_2ec9ec;
    }
    ctx->pc = 0x2EC9E4u;
    {
        const bool branch_taken_0x2ec9e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EC9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9E4u;
        // 0x2ec9e8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec9e4) {
            ctx->pc = 0x2ECA1Cu;
            goto label_2eca1c;
        }
    }
    ctx->pc = 0x2EC9ECu;
label_2ec9ec:
    // 0x2ec9ec: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2ec9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2ec9f0:
    // 0x2ec9f0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2ec9f4:
    if (ctx->pc == 0x2EC9F4u) {
        ctx->pc = 0x2EC9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9F0u;
        // 0x2ec9f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC9F8u;
        goto label_2ec9f8;
    }
    ctx->pc = 0x2EC9F0u;
    {
        const bool branch_taken_0x2ec9f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2EC9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC9F0u;
        // 0x2ec9f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec9f0) {
            ctx->pc = 0x2ECA00u;
            goto label_2eca00;
        }
    }
    ctx->pc = 0x2EC9F8u;
label_2ec9f8:
    // 0x2ec9f8: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2ec9f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2ec9fc:
    // 0x2ec9fc: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2ec9fcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2eca00:
    // 0x2eca00: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
label_2eca04:
    if (ctx->pc == 0x2ECA04u) {
        ctx->pc = 0x2ECA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA00u;
        // 0x2eca04: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECA08u;
        goto label_2eca08;
    }
    ctx->pc = 0x2ECA00u;
    {
        const bool branch_taken_0x2eca00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA00u;
        // 0x2eca04: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eca00) {
            ctx->pc = 0x2ECA1Cu;
            goto label_2eca1c;
        }
    }
    ctx->pc = 0x2ECA08u;
label_2eca08:
    // 0x2eca08: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2eca08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2eca0c:
    // 0x2eca0c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2eca0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2eca10:
    // 0x2eca10: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x2eca10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_2eca14:
    // 0x2eca14: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2eca14u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2eca18:
    // 0x2eca18: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2eca18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2eca1c:
    // 0x2eca1c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2eca1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2eca20:
    // 0x2eca20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2eca20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eca24:
    // 0x2eca24: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2eca24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eca28:
    // 0x2eca28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eca28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eca2c:
    // 0x2eca2c: 0x3e00008  jr          $ra
label_2eca30:
    if (ctx->pc == 0x2ECA30u) {
        ctx->pc = 0x2ECA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA2Cu;
        // 0x2eca30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECA34u;
        goto label_2eca34;
    }
    ctx->pc = 0x2ECA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ECA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA2Cu;
        // 0x2eca30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ECA34u;
label_2eca34:
    // 0x2eca34: 0x0  nop
    ctx->pc = 0x2eca34u;
    // NOP
label_2eca38:
    // 0x2eca38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2eca38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2eca3c:
    // 0x2eca3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2eca3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2eca40:
    // 0x2eca40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2eca40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2eca44:
    // 0x2eca44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2eca44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eca48:
    // 0x2eca48: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2eca48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2eca4c:
    // 0x2eca4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eca4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2eca50:
    // 0x2eca50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2eca50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2eca54:
    // 0x2eca54: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x2eca54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2eca58:
    // 0x2eca58: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2eca58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_2eca5c:
    // 0x2eca5c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_2eca60:
    if (ctx->pc == 0x2ECA60u) {
        ctx->pc = 0x2ECA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA5Cu;
        // 0x2eca60: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECA64u;
        goto label_2eca64;
    }
    ctx->pc = 0x2ECA5Cu;
    {
        const bool branch_taken_0x2eca5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA5Cu;
        // 0x2eca60: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eca5c) {
            ctx->pc = 0x2ECAE4u;
            goto label_2ecae4;
        }
    }
    ctx->pc = 0x2ECA64u;
label_2eca64:
    // 0x2eca64: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2eca64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eca68:
    // 0x2eca68: 0x8c7343dc  lw          $s3, 0x43DC($v1)
    ctx->pc = 0x2eca68u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2eca6c:
    // 0x2eca6c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2eca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2eca70:
    // 0x2eca70: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eca70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eca74:
    // 0x2eca74: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eca74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eca78:
    // 0x2eca78: 0x60f809  jalr        $v1
label_2eca7c:
    if (ctx->pc == 0x2ECA7Cu) {
        ctx->pc = 0x2ECA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA78u;
        // 0x2eca7c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECA80u;
        goto label_2eca80;
    }
    ctx->pc = 0x2ECA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ECA80u);
        ctx->pc = 0x2ECA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA78u;
        // 0x2eca7c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECA78u, 0x2ECA80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECA80u;
label_2eca80:
    // 0x2eca80: 0x1a00000f  blez        $s0, . + 4 + (0xF << 2)
label_2eca84:
    if (ctx->pc == 0x2ECA84u) {
        ctx->pc = 0x2ECA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA80u;
        // 0x2eca84: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECA88u;
        goto label_2eca88;
    }
    ctx->pc = 0x2ECA80u;
    {
        const bool branch_taken_0x2eca80 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x2ECA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA80u;
        // 0x2eca84: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eca80) {
            ctx->pc = 0x2ECAC0u;
            goto label_2ecac0;
        }
    }
    ctx->pc = 0x2ECA88u;
label_2eca88:
    // 0x2eca88: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2eca88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2eca8c:
    // 0x2eca8c: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x2eca8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2eca90:
    // 0x2eca90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2eca90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2eca94:
    // 0x2eca94: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2eca94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2eca98:
    // 0x2eca98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eca98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2eca9c:
    // 0x2eca9c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2eca9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ecaa0:
    // 0x2ecaa0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ecaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ecaa4:
    // 0x2ecaa4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ecaa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ecaa8:
    // 0x2ecaa8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ecaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ecaac:
    // 0x2ecaac: 0xa0f809  jalr        $a1
label_2ecab0:
    if (ctx->pc == 0x2ECAB0u) {
        ctx->pc = 0x2ECAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECAACu;
        // 0x2ecab0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECAB4u;
        goto label_2ecab4;
    }
    ctx->pc = 0x2ECAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECAB4u);
        ctx->pc = 0x2ECAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECAACu;
        // 0x2ecab0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECAACu, 0x2ECAB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECAB4u;
label_2ecab4:
    // 0x2ecab4: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2ecab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2ecab8:
    // 0x2ecab8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2ecabc:
    if (ctx->pc == 0x2ECABCu) {
        ctx->pc = 0x2ECABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECAB8u;
        // 0x2ecabc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECAC0u;
        goto label_2ecac0;
    }
    ctx->pc = 0x2ECAB8u;
    {
        const bool branch_taken_0x2ecab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECAB8u;
        // 0x2ecabc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecab8) {
            ctx->pc = 0x2ECA88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eca88;
        }
    }
    ctx->pc = 0x2ECAC0u;
label_2ecac0:
    // 0x2ecac0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ecac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ecac4:
    // 0x2ecac4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2ecac4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ecac8:
    // 0x2ecac8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecac8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecacc:
    // 0x2ecacc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecad0:
    // 0x2ecad0: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2ecad0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2ecad4:
    // 0x2ecad4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2ecad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ecad8:
    // 0x2ecad8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ecad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ecadc:
    // 0x2ecadc: 0x10000055  b           . + 4 + (0x55 << 2)
label_2ecae0:
    if (ctx->pc == 0x2ECAE0u) {
        ctx->pc = 0x2ECAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECADCu;
        // 0x2ecae0: 0x701823  subu        $v1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECAE4u;
        goto label_2ecae4;
    }
    ctx->pc = 0x2ECADCu;
    {
        const bool branch_taken_0x2ecadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECADCu;
        // 0x2ecae0: 0x701823  subu        $v1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecadc) {
            ctx->pc = 0x2ECC34u;
            goto label_2ecc34;
        }
    }
    ctx->pc = 0x2ECAE4u;
label_2ecae4:
    // 0x2ecae4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2ecae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ecae8:
    // 0x2ecae8: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x2ecae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_2ecaec:
    // 0x2ecaec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecaecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecaf0:
    // 0x2ecaf0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2ecaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2ecaf4:
    // 0x2ecaf4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ecaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ecaf8:
    // 0x2ecaf8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ecaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ecafc:
    // 0x2ecafc: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2ecafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2ecb00:
    // 0x2ecb00: 0xc0bb234  jal         func_2EC8D0
label_2ecb04:
    if (ctx->pc == 0x2ECB04u) {
        ctx->pc = 0x2ECB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB00u;
        // 0x2ecb04: 0x8c45fffc  lw          $a1, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECB08u;
        goto label_2ecb08;
    }
    ctx->pc = 0x2ECB00u;
    SET_GPR_U32(ctx, 31, 0x2ECB08u);
    ctx->pc = 0x2ECB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECB00u;
    // 0x2ecb04: 0x8c45fffc  lw          $a1, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EC8D0u;
    goto label_2ec8d0;
    ctx->pc = 0x2ECB08u;
label_2ecb08:
    // 0x2ecb08: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ecb08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ecb0c:
    // 0x2ecb0c: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2ecb0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2ecb10:
    // 0x2ecb10: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ecb14:
    if (ctx->pc == 0x2ECB14u) {
        ctx->pc = 0x2ECB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB10u;
        // 0x2ecb14: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECB18u;
        goto label_2ecb18;
    }
    ctx->pc = 0x2ECB10u;
    {
        const bool branch_taken_0x2ecb10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB10u;
        // 0x2ecb14: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecb10) {
            ctx->pc = 0x2ECB80u;
            goto label_2ecb80;
        }
    }
    ctx->pc = 0x2ECB18u;
label_2ecb18:
    // 0x2ecb18: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ecb18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ecb1c:
    // 0x2ecb1c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ecb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ecb20:
    // 0x2ecb20: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ecb20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ecb24:
    // 0x2ecb24: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ecb24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ecb28:
    // 0x2ecb28: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ecb28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ecb2c:
    // 0x2ecb2c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ecb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ecb30:
    // 0x2ecb30: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2ecb30u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2ecb34:
    // 0x2ecb34: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ecb34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ecb38:
    // 0x2ecb38: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ecb38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ecb3c:
    // 0x2ecb3c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ecb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ecb40:
    // 0x2ecb40: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ecb40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ecb44:
    // 0x2ecb44: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ecb48:
    if (ctx->pc == 0x2ECB48u) {
        ctx->pc = 0x2ECB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB44u;
        // 0x2ecb48: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECB4Cu;
        goto label_2ecb4c;
    }
    ctx->pc = 0x2ECB44u;
    {
        const bool branch_taken_0x2ecb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ecb44) {
            ctx->pc = 0x2ECB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECB44u;
            // 0x2ecb48: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECB60u;
            goto label_2ecb60;
        }
    }
    ctx->pc = 0x2ECB4Cu;
label_2ecb4c:
    // 0x2ecb4c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ecb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ecb50:
    // 0x2ecb50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ecb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ecb54:
    // 0x2ecb54: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ecb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ecb58:
    // 0x2ecb58: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ecb5c:
    if (ctx->pc == 0x2ECB5Cu) {
        ctx->pc = 0x2ECB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB58u;
        // 0x2ecb5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECB60u;
        goto label_2ecb60;
    }
    ctx->pc = 0x2ECB58u;
    {
        const bool branch_taken_0x2ecb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB58u;
        // 0x2ecb5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecb58) {
            ctx->pc = 0x2ECB74u;
            goto label_2ecb74;
        }
    }
    ctx->pc = 0x2ECB60u;
label_2ecb60:
    // 0x2ecb60: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ecb60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ecb64:
    // 0x2ecb64: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ecb64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ecb68:
    // 0x2ecb68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ecb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ecb6c:
    // 0x2ecb6c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ecb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ecb70:
    // 0x2ecb70: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ecb70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ecb74:
    // 0x2ecb74: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2ecb74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2ecb78:
    // 0x2ecb78: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ecb7c:
    if (ctx->pc == 0x2ECB7Cu) {
        ctx->pc = 0x2ECB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB78u;
        // 0x2ecb7c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECB80u;
        goto label_2ecb80;
    }
    ctx->pc = 0x2ECB78u;
    {
        const bool branch_taken_0x2ecb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB78u;
        // 0x2ecb7c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecb78) {
            ctx->pc = 0x2ECBB4u;
            goto label_2ecbb4;
        }
    }
    ctx->pc = 0x2ECB80u;
label_2ecb80:
    // 0x2ecb80: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ecb80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ecb84:
    // 0x2ecb84: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ecb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ecb88:
    // 0x2ecb88: 0x40f809  jalr        $v0
label_2ecb8c:
    if (ctx->pc == 0x2ECB8Cu) {
        ctx->pc = 0x2ECB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB88u;
        // 0x2ecb8c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECB90u;
        goto label_2ecb90;
    }
    ctx->pc = 0x2ECB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ECB90u);
        ctx->pc = 0x2ECB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB88u;
        // 0x2ecb8c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECB88u, 0x2ECB90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECB90u;
label_2ecb90:
    // 0x2ecb90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ecb90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ecb94:
    // 0x2ecb94: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2ecb94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2ecb98:
    // 0x2ecb98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ecb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ecb9c:
    // 0x2ecb9c: 0xc0ca318  jal         func_328C60
label_2ecba0:
    if (ctx->pc == 0x2ECBA0u) {
        ctx->pc = 0x2ECBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB9Cu;
        // 0x2ecba0: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECBA4u;
        goto label_2ecba4;
    }
    ctx->pc = 0x2ECB9Cu;
    SET_GPR_U32(ctx, 31, 0x2ECBA4u);
    ctx->pc = 0x2ECBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECB9Cu;
    // 0x2ecba0: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2ECB9Cu, 0x2ECBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECBA4u;
label_2ecba4:
    // 0x2ecba4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ecba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ecba8:
    // 0x2ecba8: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2ecba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2ecbac:
    // 0x2ecbac: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2ecbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2ecbb0:
    // 0x2ecbb0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ecbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ecbb4:
    // 0x2ecbb4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ecbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ecbb8:
    // 0x2ecbb8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2ecbb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2ecbbc:
    // 0x2ecbbc: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_2ecbc0:
    if (ctx->pc == 0x2ECBC0u) {
        ctx->pc = 0x2ECBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECBBCu;
        // 0x2ecbc0: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECBC4u;
        goto label_2ecbc4;
    }
    ctx->pc = 0x2ECBBCu;
    {
        const bool branch_taken_0x2ecbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECBBCu;
        // 0x2ecbc0: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecbbc) {
            ctx->pc = 0x2ECC38u;
            goto label_2ecc38;
        }
    }
    ctx->pc = 0x2ECBC4u;
label_2ecbc4:
    // 0x2ecbc4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2ecbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2ecbc8:
    // 0x2ecbc8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2ecbc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ecbcc:
    // 0x2ecbcc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ecbccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ecbd0:
    // 0x2ecbd0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ecbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ecbd4:
    // 0x2ecbd4: 0x60f809  jalr        $v1
label_2ecbd8:
    if (ctx->pc == 0x2ECBD8u) {
        ctx->pc = 0x2ECBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECBD4u;
        // 0x2ecbd8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECBDCu;
        goto label_2ecbdc;
    }
    ctx->pc = 0x2ECBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ECBDCu);
        ctx->pc = 0x2ECBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECBD4u;
        // 0x2ecbd8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECBD4u, 0x2ECBDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECBDCu;
label_2ecbdc:
    // 0x2ecbdc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ecbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ecbe0:
    // 0x2ecbe0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ecbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ecbe4:
    // 0x2ecbe4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2ecbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ecbe8:
    // 0x2ecbe8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecbec:
    // 0x2ecbec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ecbecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2ecbf0:
    // 0x2ecbf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecbf4:
    // 0x2ecbf4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ecbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ecbf8:
    // 0x2ecbf8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ecbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ecbfc:
    // 0x2ecbfc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ecbfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ecc00:
    // 0x2ecc00: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ecc00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ecc04:
    // 0x2ecc04: 0xa0f809  jalr        $a1
label_2ecc08:
    if (ctx->pc == 0x2ECC08u) {
        ctx->pc = 0x2ECC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC04u;
        // 0x2ecc08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECC0Cu;
        goto label_2ecc0c;
    }
    ctx->pc = 0x2ECC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECC0Cu);
        ctx->pc = 0x2ECC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC04u;
        // 0x2ecc08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECC04u, 0x2ECC0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECC0Cu;
label_2ecc0c:
    // 0x2ecc0c: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2ecc0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2ecc10:
    // 0x2ecc10: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2ecc14:
    if (ctx->pc == 0x2ECC14u) {
        ctx->pc = 0x2ECC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC10u;
        // 0x2ecc14: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECC18u;
        goto label_2ecc18;
    }
    ctx->pc = 0x2ECC10u;
    {
        const bool branch_taken_0x2ecc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC10u;
        // 0x2ecc14: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecc10) {
            ctx->pc = 0x2ECBE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ecbe0;
        }
    }
    ctx->pc = 0x2ECC18u;
label_2ecc18:
    // 0x2ecc18: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ecc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ecc1c:
    // 0x2ecc1c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ecc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2ecc20:
    // 0x2ecc20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecc20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecc24:
    // 0x2ecc24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecc28:
    // 0x2ecc28: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2ecc28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2ecc2c:
    // 0x2ecc2c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2ecc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ecc30:
    // 0x2ecc30: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2ecc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2ecc34:
    // 0x2ecc34: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2ecc34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2ecc38:
    // 0x2ecc38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2ecc38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ecc3c:
    // 0x2ecc3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2ecc3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ecc40:
    // 0x2ecc40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ecc40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ecc44:
    // 0x2ecc44: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2ecc44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ecc48:
    // 0x2ecc48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ecc48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ecc4c:
    // 0x2ecc4c: 0x3e00008  jr          $ra
label_2ecc50:
    if (ctx->pc == 0x2ECC50u) {
        ctx->pc = 0x2ECC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC4Cu;
        // 0x2ecc50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECC54u;
        goto label_2ecc54;
    }
    ctx->pc = 0x2ECC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ECC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC4Cu;
        // 0x2ecc50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ECC54u;
label_2ecc54:
    // 0x2ecc54: 0x0  nop
    ctx->pc = 0x2ecc54u;
    // NOP
label_2ecc58:
    // 0x2ecc58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ecc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2ecc5c:
    // 0x2ecc5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2ecc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2ecc60:
    // 0x2ecc60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ecc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2ecc64:
    // 0x2ecc64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ecc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ecc68:
    // 0x2ecc68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2ecc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2ecc6c:
    // 0x2ecc6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ecc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ecc70:
    // 0x2ecc70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2ecc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2ecc74:
    // 0x2ecc74: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x2ecc74u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ecc78:
    // 0x2ecc78: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2ecc78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_2ecc7c:
    // 0x2ecc7c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_2ecc80:
    if (ctx->pc == 0x2ECC80u) {
        ctx->pc = 0x2ECC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC7Cu;
        // 0x2ecc80: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECC84u;
        goto label_2ecc84;
    }
    ctx->pc = 0x2ECC7Cu;
    {
        const bool branch_taken_0x2ecc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC7Cu;
        // 0x2ecc80: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecc7c) {
            ctx->pc = 0x2ECD04u;
            goto label_2ecd04;
        }
    }
    ctx->pc = 0x2ECC84u;
label_2ecc84:
    // 0x2ecc84: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2ecc84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ecc88:
    // 0x2ecc88: 0x8c7343dc  lw          $s3, 0x43DC($v1)
    ctx->pc = 0x2ecc88u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2ecc8c:
    // 0x2ecc8c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2ecc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2ecc90:
    // 0x2ecc90: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ecc90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ecc94:
    // 0x2ecc94: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ecc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ecc98:
    // 0x2ecc98: 0x60f809  jalr        $v1
label_2ecc9c:
    if (ctx->pc == 0x2ECC9Cu) {
        ctx->pc = 0x2ECC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC98u;
        // 0x2ecc9c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECCA0u;
        goto label_2ecca0;
    }
    ctx->pc = 0x2ECC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ECCA0u);
        ctx->pc = 0x2ECC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC98u;
        // 0x2ecc9c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECC98u, 0x2ECCA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECCA0u;
label_2ecca0:
    // 0x2ecca0: 0x1a20000f  blez        $s1, . + 4 + (0xF << 2)
label_2ecca4:
    if (ctx->pc == 0x2ECCA4u) {
        ctx->pc = 0x2ECCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCA0u;
        // 0x2ecca4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECCA8u;
        goto label_2ecca8;
    }
    ctx->pc = 0x2ECCA0u;
    {
        const bool branch_taken_0x2ecca0 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2ECCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCA0u;
        // 0x2ecca4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecca0) {
            ctx->pc = 0x2ECCE0u;
            goto label_2ecce0;
        }
    }
    ctx->pc = 0x2ECCA8u;
label_2ecca8:
    // 0x2ecca8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ecca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2eccac:
    // 0x2eccac: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x2eccacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2eccb0:
    // 0x2eccb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2eccb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2eccb4:
    // 0x2eccb4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2eccb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2eccb8:
    // 0x2eccb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2eccbc:
    // 0x2eccbc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2eccbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2eccc0:
    // 0x2eccc0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2eccc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2eccc4:
    // 0x2eccc4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2eccc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2eccc8:
    // 0x2eccc8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2eccc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ecccc:
    // 0x2ecccc: 0xa0f809  jalr        $a1
label_2eccd0:
    if (ctx->pc == 0x2ECCD0u) {
        ctx->pc = 0x2ECCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCCCu;
        // 0x2eccd0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECCD4u;
        goto label_2eccd4;
    }
    ctx->pc = 0x2ECCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECCD4u);
        ctx->pc = 0x2ECCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCCCu;
        // 0x2eccd0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECCCCu, 0x2ECCD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECCD4u;
label_2eccd4:
    // 0x2eccd4: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x2eccd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2eccd8:
    // 0x2eccd8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2eccdc:
    if (ctx->pc == 0x2ECCDCu) {
        ctx->pc = 0x2ECCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCD8u;
        // 0x2eccdc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECCE0u;
        goto label_2ecce0;
    }
    ctx->pc = 0x2ECCD8u;
    {
        const bool branch_taken_0x2eccd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCD8u;
        // 0x2eccdc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eccd8) {
            ctx->pc = 0x2ECCA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ecca8;
        }
    }
    ctx->pc = 0x2ECCE0u;
label_2ecce0:
    // 0x2ecce0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ecce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ecce4:
    // 0x2ecce4: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2ecce4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2ecce8:
    // 0x2ecce8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2eccec:
    // 0x2eccec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eccecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2eccf0:
    // 0x2eccf0: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2eccf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2eccf4:
    // 0x2eccf4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2eccf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eccf8:
    // 0x2eccf8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2eccf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2eccfc:
    // 0x2eccfc: 0x1000004b  b           . + 4 + (0x4B << 2)
label_2ecd00:
    if (ctx->pc == 0x2ECD00u) {
        ctx->pc = 0x2ECD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCFCu;
        // 0x2ecd00: 0x711823  subu        $v1, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD04u;
        goto label_2ecd04;
    }
    ctx->pc = 0x2ECCFCu;
    {
        const bool branch_taken_0x2eccfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECCFCu;
        // 0x2ecd00: 0x711823  subu        $v1, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eccfc) {
            ctx->pc = 0x2ECE2Cu;
            goto label_2ece2c;
        }
    }
    ctx->pc = 0x2ECD04u;
label_2ecd04:
    // 0x2ecd04: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2ecd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ecd08:
    // 0x2ecd08: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x2ecd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2ecd0c:
    // 0x2ecd0c: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x2ecd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_2ecd10:
    // 0x2ecd10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ecd10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ecd14:
    // 0x2ecd14: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ecd14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_2ecd18:
    // 0x2ecd18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ecd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ecd1c:
    // 0x2ecd1c: 0x8c92fffc  lw          $s2, -0x4($a0)
    ctx->pc = 0x2ecd1cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_2ecd20:
    // 0x2ecd20: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x2ecd20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2ecd24:
    // 0x2ecd24: 0xc0bb234  jal         func_2EC8D0
label_2ecd28:
    if (ctx->pc == 0x2ECD28u) {
        ctx->pc = 0x2ECD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD24u;
        // 0x2ecd28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD2Cu;
        goto label_2ecd2c;
    }
    ctx->pc = 0x2ECD24u;
    SET_GPR_U32(ctx, 31, 0x2ECD2Cu);
    ctx->pc = 0x2ECD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECD24u;
    // 0x2ecd28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EC8D0u;
    goto label_2ec8d0;
    ctx->pc = 0x2ECD2Cu;
label_2ecd2c:
    // 0x2ecd2c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_2ecd30:
    if (ctx->pc == 0x2ECD30u) {
        ctx->pc = 0x2ECD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD2Cu;
        // 0x2ecd30: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD34u;
        goto label_2ecd34;
    }
    ctx->pc = 0x2ECD2Cu;
    {
        const bool branch_taken_0x2ecd2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD2Cu;
        // 0x2ecd30: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecd2c) {
            ctx->pc = 0x2ECDB8u;
            goto label_2ecdb8;
        }
    }
    ctx->pc = 0x2ECD34u;
label_2ecd34:
    // 0x2ecd34: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2ecd34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2ecd38:
    // 0x2ecd38: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
label_2ecd3c:
    if (ctx->pc == 0x2ECD3Cu) {
        ctx->pc = 0x2ECD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD38u;
        // 0x2ecd3c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD40u;
        goto label_2ecd40;
    }
    ctx->pc = 0x2ECD38u;
    {
        const bool branch_taken_0x2ecd38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD38u;
        // 0x2ecd3c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecd38) {
            ctx->pc = 0x2ECE30u;
            goto label_2ece30;
        }
    }
    ctx->pc = 0x2ECD40u;
label_2ecd40:
    // 0x2ecd40: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2ecd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2ecd44:
    // 0x2ecd44: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2ecd44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ecd48:
    // 0x2ecd48: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ecd48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ecd4c:
    // 0x2ecd4c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ecd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ecd50:
    // 0x2ecd50: 0x60f809  jalr        $v1
label_2ecd54:
    if (ctx->pc == 0x2ECD54u) {
        ctx->pc = 0x2ECD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD50u;
        // 0x2ecd54: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD58u;
        goto label_2ecd58;
    }
    ctx->pc = 0x2ECD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ECD58u);
        ctx->pc = 0x2ECD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD50u;
        // 0x2ecd54: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECD50u, 0x2ECD58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECD58u;
label_2ecd58:
    // 0x2ecd58: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ecd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ecd5c:
    // 0x2ecd5c: 0x0  nop
    ctx->pc = 0x2ecd5cu;
    // NOP
label_2ecd60:
    // 0x2ecd60: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ecd60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ecd64:
    // 0x2ecd64: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2ecd64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2ecd68:
    // 0x2ecd68: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecd68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecd6c:
    // 0x2ecd6c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ecd6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2ecd70:
    // 0x2ecd70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecd74:
    // 0x2ecd74: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ecd74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ecd78:
    // 0x2ecd78: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ecd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ecd7c:
    // 0x2ecd7c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ecd7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ecd80:
    // 0x2ecd80: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ecd80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ecd84:
    // 0x2ecd84: 0xa0f809  jalr        $a1
label_2ecd88:
    if (ctx->pc == 0x2ECD88u) {
        ctx->pc = 0x2ECD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD84u;
        // 0x2ecd88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD8Cu;
        goto label_2ecd8c;
    }
    ctx->pc = 0x2ECD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECD8Cu);
        ctx->pc = 0x2ECD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD84u;
        // 0x2ecd88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECD84u, 0x2ECD8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECD8Cu;
label_2ecd8c:
    // 0x2ecd8c: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x2ecd8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2ecd90:
    // 0x2ecd90: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2ecd94:
    if (ctx->pc == 0x2ECD94u) {
        ctx->pc = 0x2ECD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD90u;
        // 0x2ecd94: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECD98u;
        goto label_2ecd98;
    }
    ctx->pc = 0x2ECD90u;
    {
        const bool branch_taken_0x2ecd90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECD90u;
        // 0x2ecd94: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecd90) {
            ctx->pc = 0x2ECD60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ecd60;
        }
    }
    ctx->pc = 0x2ECD98u;
label_2ecd98:
    // 0x2ecd98: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ecd98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ecd9c:
    // 0x2ecd9c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ecd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2ecda0:
    // 0x2ecda0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecda0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecda4:
    // 0x2ecda4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecda8:
    // 0x2ecda8: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2ecda8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2ecdac:
    // 0x2ecdac: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ecdacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ecdb0:
    // 0x2ecdb0: 0x1000001e  b           . + 4 + (0x1E << 2)
label_2ecdb4:
    if (ctx->pc == 0x2ECDB4u) {
        ctx->pc = 0x2ECDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECDB0u;
        // 0x2ecdb4: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECDB8u;
        goto label_2ecdb8;
    }
    ctx->pc = 0x2ECDB0u;
    {
        const bool branch_taken_0x2ecdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECDB0u;
        // 0x2ecdb4: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecdb0) {
            ctx->pc = 0x2ECE2Cu;
            goto label_2ece2c;
        }
    }
    ctx->pc = 0x2ECDB8u;
label_2ecdb8:
    // 0x2ecdb8: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x2ecdb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2ecdbc:
    // 0x2ecdbc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2ecdbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2ecdc0:
    // 0x2ecdc0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2ecdc4:
    if (ctx->pc == 0x2ECDC4u) {
        ctx->pc = 0x2ECDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECDC0u;
        // 0x2ecdc4: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECDC8u;
        goto label_2ecdc8;
    }
    ctx->pc = 0x2ECDC0u;
    {
        const bool branch_taken_0x2ecdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECDC0u;
        // 0x2ecdc4: 0x3c120097  lui         $s2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecdc0) {
            ctx->pc = 0x2ECE10u;
            goto label_2ece10;
        }
    }
    ctx->pc = 0x2ECDC8u;
label_2ecdc8:
    // 0x2ecdc8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2ecdc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ecdcc:
    // 0x2ecdcc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ecdccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ecdd0:
    // 0x2ecdd0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ecdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ecdd4:
    // 0x2ecdd4: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2ecdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2ecdd8:
    // 0x2ecdd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecddc:
    // 0x2ecddc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ecddcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2ecde0:
    // 0x2ecde0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecde4:
    // 0x2ecde4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ecde4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ecde8:
    // 0x2ecde8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ecde8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ecdec:
    // 0x2ecdec: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ecdecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ecdf0:
    // 0x2ecdf0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ecdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ecdf4:
    // 0x2ecdf4: 0xa0f809  jalr        $a1
label_2ecdf8:
    if (ctx->pc == 0x2ECDF8u) {
        ctx->pc = 0x2ECDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECDF4u;
        // 0x2ecdf8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECDFCu;
        goto label_2ecdfc;
    }
    ctx->pc = 0x2ECDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECDFCu);
        ctx->pc = 0x2ECDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECDF4u;
        // 0x2ecdf8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECDF4u, 0x2ECDFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECDFCu;
label_2ecdfc:
    // 0x2ecdfc: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x2ecdfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2ece00:
    // 0x2ece00: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2ece04:
    if (ctx->pc == 0x2ECE04u) {
        ctx->pc = 0x2ECE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECE00u;
        // 0x2ece04: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECE08u;
        goto label_2ece08;
    }
    ctx->pc = 0x2ECE00u;
    {
        const bool branch_taken_0x2ece00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECE00u;
        // 0x2ece04: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ece00) {
            ctx->pc = 0x2ECDD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ecdd0;
        }
    }
    ctx->pc = 0x2ECE08u;
label_2ece08:
    // 0x2ece08: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ece08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2ece0c:
    // 0x2ece0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ece0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2ece10:
    // 0x2ece10: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ece10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ece14:
    // 0x2ece14: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2ece14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ece18:
    // 0x2ece18: 0x8e4543dc  lw          $a1, 0x43DC($s2)
    ctx->pc = 0x2ece18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 17372)));
label_2ece1c:
    // 0x2ece1c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ece1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ece20:
    // 0x2ece20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ece20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ece24:
    // 0x2ece24: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ece24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ece28:
    // 0x2ece28: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ece28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ece2c:
    // 0x2ece2c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ece2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ece30:
    // 0x2ece30: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2ece30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ece34:
    // 0x2ece34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2ece34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ece38:
    // 0x2ece38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ece38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ece3c:
    // 0x2ece3c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2ece3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ece40:
    // 0x2ece40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ece40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ece44:
    // 0x2ece44: 0x3e00008  jr          $ra
label_2ece48:
    if (ctx->pc == 0x2ECE48u) {
        ctx->pc = 0x2ECE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECE44u;
        // 0x2ece48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECE4Cu;
        goto label_2ece4c;
    }
    ctx->pc = 0x2ECE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ECE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECE44u;
        // 0x2ece48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ECE4Cu;
label_2ece4c:
    // 0x2ece4c: 0x0  nop
    ctx->pc = 0x2ece4cu;
    // NOP
label_2ece50:
    // 0x2ece50: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2ece50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2ece54:
    // 0x2ece54: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2ece54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_2ece58:
    // 0x2ece58: 0x94a22cc8  lhu         $v0, 0x2CC8($a1)
    ctx->pc = 0x2ece58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 11464)));
label_2ece5c:
    // 0x2ece5c: 0x24a32cc8  addiu       $v1, $a1, 0x2CC8
    ctx->pc = 0x2ece5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 11464));
label_2ece60:
    // 0x2ece60: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2ece60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_2ece64:
    // 0x2ece64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ece64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ece68:
    // 0x2ece68: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2ece68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_2ece6c:
    // 0x2ece6c: 0xa4a22cc8  sh          $v0, 0x2CC8($a1)
    ctx->pc = 0x2ece6cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2ece70:
    // 0x2ece70: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2ece70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ece74:
    // 0x2ece74: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2ece74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_2ece78:
    // 0x2ece78: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2ece78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_2ece7c:
    // 0x2ece7c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2ece7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_2ece80:
    // 0x2ece80: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2ece80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_2ece84:
    // 0x2ece84: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2ece84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_2ece88:
    // 0x2ece88: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2ece88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_2ece8c:
    // 0x2ece8c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2ece8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_2ece90:
    // 0x2ece90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ece90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2ece94:
    // 0x2ece94: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2ece94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_2ece98:
    // 0x2ece98: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x2ece98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ece9c:
    // 0x2ece9c: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x2ece9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2ecea0:
    // 0x2ecea0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2ecea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2ecea4:
    // 0x2ecea4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ecea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ecea8:
    // 0x2ecea8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2eceac:
    // 0x2eceac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2eceacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2eceb0:
    // 0x2eceb0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2eceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2eceb4:
    // 0x2eceb4: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2eceb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2eceb8:
    // 0x2eceb8: 0xc0c5b7a  jal         func_316DE8
label_2ecebc:
    if (ctx->pc == 0x2ECEBCu) {
        ctx->pc = 0x2ECEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECEB8u;
        // 0x2ecebc: 0x8c76fffc  lw          $s6, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECEC0u;
        goto label_2ecec0;
    }
    ctx->pc = 0x2ECEB8u;
    SET_GPR_U32(ctx, 31, 0x2ECEC0u);
    ctx->pc = 0x2ECEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECEB8u;
    // 0x2ecebc: 0x8c76fffc  lw          $s6, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2ECEB8u, 0x2ECEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECEC0u;
label_2ecec0:
    // 0x2ecec0: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x2ecec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_2ecec4:
    // 0x2ecec4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2ecec4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ecec8:
    // 0x2ecec8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2ecec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2ececc:
    // 0x2ececc: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x2ececcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2eced0:
    // 0x2eced0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2eced4:
    if (ctx->pc == 0x2ECED4u) {
        ctx->pc = 0x2ECED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECED0u;
        // 0x2eced4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECED8u;
        goto label_2eced8;
    }
    ctx->pc = 0x2ECED0u;
    {
        const bool branch_taken_0x2eced0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2ECED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECED0u;
        // 0x2eced4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eced0) {
            ctx->pc = 0x2ECEE0u;
            goto label_2ecee0;
        }
    }
    ctx->pc = 0x2ECED8u;
label_2eced8:
    // 0x2eced8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2eced8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ecedc:
    // 0x2ecedc: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2ecedcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ecee0:
    // 0x2ecee0: 0x54a00033  bnel        $a1, $zero, . + 4 + (0x33 << 2)
label_2ecee4:
    if (ctx->pc == 0x2ECEE4u) {
        ctx->pc = 0x2ECEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECEE0u;
        // 0x2ecee4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECEE8u;
        goto label_2ecee8;
    }
    ctx->pc = 0x2ECEE0u;
    {
        const bool branch_taken_0x2ecee0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ecee0) {
            ctx->pc = 0x2ECEE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECEE0u;
            // 0x2ecee4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECFB0u;
            goto label_2ecfb0;
        }
    }
    ctx->pc = 0x2ECEE8u;
label_2ecee8:
    // 0x2ecee8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2ecee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2eceec:
    // 0x2eceec: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2ecef0:
    if (ctx->pc == 0x2ECEF0u) {
        ctx->pc = 0x2ECEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECEECu;
        // 0x2ecef0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECEF4u;
        goto label_2ecef4;
    }
    ctx->pc = 0x2ECEECu;
    {
        const bool branch_taken_0x2eceec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2ECEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECEECu;
        // 0x2ecef0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eceec) {
            ctx->pc = 0x2ECEFCu;
            goto label_2ecefc;
        }
    }
    ctx->pc = 0x2ECEF4u;
label_2ecef4:
    // 0x2ecef4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2ecef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ecef8:
    // 0x2ecef8: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2ecef8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ecefc:
    // 0x2ecefc: 0x14a0002c  bnez        $a1, . + 4 + (0x2C << 2)
label_2ecf00:
    if (ctx->pc == 0x2ECF00u) {
        ctx->pc = 0x2ECF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECEFCu;
        // 0x2ecf00: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF04u;
        goto label_2ecf04;
    }
    ctx->pc = 0x2ECEFCu;
    {
        const bool branch_taken_0x2ecefc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECEFCu;
        // 0x2ecf00: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecefc) {
            ctx->pc = 0x2ECFB0u;
            goto label_2ecfb0;
        }
    }
    ctx->pc = 0x2ECF04u;
label_2ecf04:
    // 0x2ecf04: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ecf04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ecf08:
    // 0x2ecf08: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x2ecf08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_2ecf0c:
    // 0x2ecf0c: 0x8c43306c  lw          $v1, 0x306C($v0)
    ctx->pc = 0x2ecf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12396)));
label_2ecf10:
    // 0x2ecf10: 0x24848390  addiu       $a0, $a0, -0x7C70
    ctx->pc = 0x2ecf10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935440));
label_2ecf14:
    // 0x2ecf14: 0x60f809  jalr        $v1
label_2ecf18:
    if (ctx->pc == 0x2ECF18u) {
        ctx->pc = 0x2ECF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF14u;
        // 0x2ecf18: 0x26b10002  addiu       $s1, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF1Cu;
        goto label_2ecf1c;
    }
    ctx->pc = 0x2ECF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ECF1Cu);
        ctx->pc = 0x2ECF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF14u;
        // 0x2ecf18: 0x26b10002  addiu       $s1, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECF14u, 0x2ECF1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECF1Cu;
label_2ecf1c:
    // 0x2ecf1c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ecf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ecf20:
    // 0x2ecf20: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x2ecf20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2ecf24:
    // 0x2ecf24: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_2ecf28:
    if (ctx->pc == 0x2ECF28u) {
        ctx->pc = 0x2ECF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF24u;
        // 0x2ecf28: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF2Cu;
        goto label_2ecf2c;
    }
    ctx->pc = 0x2ECF24u;
    {
        const bool branch_taken_0x2ecf24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF24u;
        // 0x2ecf28: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecf24) {
            ctx->pc = 0x2ECF80u;
            goto label_2ecf80;
        }
    }
    ctx->pc = 0x2ECF2Cu;
label_2ecf2c:
    // 0x2ecf2c: 0x1a200010  blez        $s1, . + 4 + (0x10 << 2)
label_2ecf30:
    if (ctx->pc == 0x2ECF30u) {
        ctx->pc = 0x2ECF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF2Cu;
        // 0x2ecf30: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF34u;
        goto label_2ecf34;
    }
    ctx->pc = 0x2ECF2Cu;
    {
        const bool branch_taken_0x2ecf2c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2ECF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF2Cu;
        // 0x2ecf30: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecf2c) {
            ctx->pc = 0x2ECF70u;
            goto label_2ecf70;
        }
    }
    ctx->pc = 0x2ECF34u;
label_2ecf34:
    // 0x2ecf34: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ecf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ecf38:
    // 0x2ecf38: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2ecf38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2ecf3c:
    // 0x2ecf3c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2ecf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ecf40:
    // 0x2ecf40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecf40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecf44:
    // 0x2ecf44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ecf44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2ecf48:
    // 0x2ecf48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecf4c:
    // 0x2ecf4c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ecf4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ecf50:
    // 0x2ecf50: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ecf50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ecf54:
    // 0x2ecf54: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ecf54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ecf58:
    // 0x2ecf58: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ecf58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ecf5c:
    // 0x2ecf5c: 0xa0f809  jalr        $a1
label_2ecf60:
    if (ctx->pc == 0x2ECF60u) {
        ctx->pc = 0x2ECF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF5Cu;
        // 0x2ecf60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF64u;
        goto label_2ecf64;
    }
    ctx->pc = 0x2ECF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECF64u);
        ctx->pc = 0x2ECF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF5Cu;
        // 0x2ecf60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECF5Cu, 0x2ECF64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECF64u;
label_2ecf64:
    // 0x2ecf64: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2ecf64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2ecf68:
    // 0x2ecf68: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2ecf6c:
    if (ctx->pc == 0x2ECF6Cu) {
        ctx->pc = 0x2ECF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF68u;
        // 0x2ecf6c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF70u;
        goto label_2ecf70;
    }
    ctx->pc = 0x2ECF68u;
    {
        const bool branch_taken_0x2ecf68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ecf68) {
            ctx->pc = 0x2ECF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECF68u;
            // 0x2ecf6c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECF38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ecf38;
        }
    }
    ctx->pc = 0x2ECF70u;
label_2ecf70:
    // 0x2ecf70: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ecf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ecf74:
    // 0x2ecf74: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2ecf74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2ecf78:
    // 0x2ecf78: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x2ecf78u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_2ecf7c:
    // 0x2ecf7c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ecf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2ecf80:
    // 0x2ecf80: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ecf80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ecf84:
    // 0x2ecf84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ecf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ecf88:
    // 0x2ecf88: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ecf88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ecf8c:
    // 0x2ecf8c: 0x1460008e  bnez        $v1, . + 4 + (0x8E << 2)
label_2ecf90:
    if (ctx->pc == 0x2ECF90u) {
        ctx->pc = 0x2ECF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF8Cu;
        // 0x2ecf90: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF94u;
        goto label_2ecf94;
    }
    ctx->pc = 0x2ECF8Cu;
    {
        const bool branch_taken_0x2ecf8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF8Cu;
        // 0x2ecf90: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecf8c) {
            ctx->pc = 0x2ED1C8u;
            goto label_2ed1c8;
        }
    }
    ctx->pc = 0x2ECF94u;
label_2ecf94:
    // 0x2ecf94: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ecf94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ecf98:
    // 0x2ecf98: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ecf98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ecf9c:
    // 0x2ecf9c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ecf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ecfa0:
    // 0x2ecfa0: 0xa0f809  jalr        $a1
label_2ecfa4:
    if (ctx->pc == 0x2ECFA4u) {
        ctx->pc = 0x2ECFA8u;
        goto label_2ecfa8;
    }
    ctx->pc = 0x2ECFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECFA8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECFA0u, 0x2ECFA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECFA8u;
label_2ecfa8:
    // 0x2ecfa8: 0x10000088  b           . + 4 + (0x88 << 2)
label_2ecfac:
    if (ctx->pc == 0x2ECFACu) {
        ctx->pc = 0x2ECFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFA8u;
        // 0x2ecfac: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECFB0u;
        goto label_2ecfb0;
    }
    ctx->pc = 0x2ECFA8u;
    {
        const bool branch_taken_0x2ecfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFA8u;
        // 0x2ecfac: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecfa8) {
            ctx->pc = 0x2ED1CCu;
            goto label_2ed1cc;
        }
    }
    ctx->pc = 0x2ECFB0u;
label_2ecfb0:
    // 0x2ecfb0: 0xc0b614a  jal         func_2D8528
label_2ecfb4:
    if (ctx->pc == 0x2ECFB4u) {
        ctx->pc = 0x2ECFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFB0u;
        // 0x2ecfb4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECFB8u;
        goto label_2ecfb8;
    }
    ctx->pc = 0x2ECFB0u;
    SET_GPR_U32(ctx, 31, 0x2ECFB8u);
    ctx->pc = 0x2ECFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECFB0u;
    // 0x2ecfb4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2ECFB0u, 0x2ECFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECFB8u;
label_2ecfb8:
    // 0x2ecfb8: 0x26b70002  addiu       $s7, $s5, 0x2
    ctx->pc = 0x2ecfb8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
label_2ecfbc:
    // 0x2ecfbc: 0xc0bc364  jal         func_2F0D90
label_2ecfc0:
    if (ctx->pc == 0x2ECFC0u) {
        ctx->pc = 0x2ECFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFBCu;
        // 0x2ecfc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECFC4u;
        goto label_2ecfc4;
    }
    ctx->pc = 0x2ECFBCu;
    SET_GPR_U32(ctx, 31, 0x2ECFC4u);
    ctx->pc = 0x2ECFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECFBCu;
    // 0x2ecfc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0D90u, 0x2ECFBCu, 0x2ECFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECFC4u;
label_2ecfc4:
    // 0x2ecfc4: 0x1aa0003f  blez        $s5, . + 4 + (0x3F << 2)
label_2ecfc8:
    if (ctx->pc == 0x2ECFC8u) {
        ctx->pc = 0x2ECFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFC4u;
        // 0x2ecfc8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECFCCu;
        goto label_2ecfcc;
    }
    ctx->pc = 0x2ECFC4u;
    {
        const bool branch_taken_0x2ecfc4 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x2ECFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFC4u;
        // 0x2ecfc8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecfc4) {
            ctx->pc = 0x2ED0C4u;
            goto label_2ed0c4;
        }
    }
    ctx->pc = 0x2ECFCCu;
label_2ecfcc:
    // 0x2ecfcc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ecfccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ecfd0:
    // 0x2ecfd0: 0x26630002  addiu       $v1, $s3, 0x2
    ctx->pc = 0x2ecfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
label_2ecfd4:
    // 0x2ecfd4: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x2ecfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2ecfd8:
    // 0x2ecfd8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2ecfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecfdc:
    // 0x2ecfdc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecfe0:
    // 0x2ecfe0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ecfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ecfe4:
    // 0x2ecfe4: 0x8c45fffc  lw          $a1, -0x4($v0)
    ctx->pc = 0x2ecfe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ecfe8:
    // 0x2ecfe8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2ecfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ecfec:
    // 0x2ecfec: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ecfecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ecff0:
    // 0x2ecff0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ecff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ecff4:
    // 0x2ecff4: 0x40f809  jalr        $v0
label_2ecff8:
    if (ctx->pc == 0x2ECFF8u) {
        ctx->pc = 0x2ECFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFF4u;
        // 0x2ecff8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECFFCu;
        goto label_2ecffc;
    }
    ctx->pc = 0x2ECFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ECFFCu);
        ctx->pc = 0x2ECFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFF4u;
        // 0x2ecff8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECFF4u, 0x2ECFFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECFFCu;
label_2ecffc:
    // 0x2ecffc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ecffcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ed000:
    // 0x2ed000: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x2ed000u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2ed004:
    // 0x2ed004: 0x16200028  bnez        $s1, . + 4 + (0x28 << 2)
label_2ed008:
    if (ctx->pc == 0x2ED008u) {
        ctx->pc = 0x2ED008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED004u;
        // 0x2ed008: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED00Cu;
        goto label_2ed00c;
    }
    ctx->pc = 0x2ED004u;
    {
        const bool branch_taken_0x2ed004 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED004u;
        // 0x2ed008: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed004) {
            ctx->pc = 0x2ED0A8u;
            goto label_2ed0a8;
        }
    }
    ctx->pc = 0x2ED00Cu;
label_2ed00c:
    // 0x2ed00c: 0xc0b614a  jal         func_2D8528
label_2ed010:
    if (ctx->pc == 0x2ED010u) {
        ctx->pc = 0x2ED010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED00Cu;
        // 0x2ed010: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED014u;
        goto label_2ed014;
    }
    ctx->pc = 0x2ED00Cu;
    SET_GPR_U32(ctx, 31, 0x2ED014u);
    ctx->pc = 0x2ED010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED00Cu;
    // 0x2ed010: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2ED00Cu, 0x2ED014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED014u;
label_2ed014:
    // 0x2ed014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ed014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ed018:
    // 0x2ed018: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2ed018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2ed01c:
    // 0x2ed01c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ed01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ed020:
    // 0x2ed020: 0xc0ca318  jal         func_328C60
label_2ed024:
    if (ctx->pc == 0x2ED024u) {
        ctx->pc = 0x2ED024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED020u;
        // 0x2ed024: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED028u;
        goto label_2ed028;
    }
    ctx->pc = 0x2ED020u;
    SET_GPR_U32(ctx, 31, 0x2ED028u);
    ctx->pc = 0x2ED024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED020u;
    // 0x2ed024: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2ED020u, 0x2ED028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED028u;
label_2ed028:
    // 0x2ed028: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ed028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ed02c:
    // 0x2ed02c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2ed02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2ed030:
    // 0x2ed030: 0x24427560  addiu       $v0, $v0, 0x7560
    ctx->pc = 0x2ed030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30048));
label_2ed034:
    // 0x2ed034: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2ed034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2ed038:
    // 0x2ed038: 0xc0c447a  jal         func_3111E8
label_2ed03c:
    if (ctx->pc == 0x2ED03Cu) {
        ctx->pc = 0x2ED03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED038u;
        // 0x2ed03c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED040u;
        goto label_2ed040;
    }
    ctx->pc = 0x2ED038u;
    SET_GPR_U32(ctx, 31, 0x2ED040u);
    ctx->pc = 0x2ED03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED038u;
    // 0x2ed03c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2ED038u, 0x2ED040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED040u;
label_2ed040:
    // 0x2ed040: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ed040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ed044:
    // 0x2ed044: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x2ed044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_2ed048:
    // 0x2ed048: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2ed048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2ed04c:
    // 0x2ed04c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ed04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ed050:
    // 0x2ed050: 0x24847780  addiu       $a0, $a0, 0x7780
    ctx->pc = 0x2ed050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30592));
label_2ed054:
    // 0x2ed054: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2ed054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ed058:
    // 0x2ed058: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ed058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ed05c:
    // 0x2ed05c: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x2ed05cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_2ed060:
    // 0x2ed060: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
label_2ed064:
    if (ctx->pc == 0x2ED064u) {
        ctx->pc = 0x2ED064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED060u;
        // 0x2ed064: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED068u;
        goto label_2ed068;
    }
    ctx->pc = 0x2ED060u;
    {
        const bool branch_taken_0x2ed060 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED060u;
        // 0x2ed064: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed060) {
            ctx->pc = 0x2ED080u;
            goto label_2ed080;
        }
    }
    ctx->pc = 0x2ED068u;
label_2ed068:
    // 0x2ed068: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ed068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ed06c:
    // 0x2ed06c: 0x84840008  lh          $a0, 0x8($a0)
    ctx->pc = 0x2ed06cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_2ed070:
    // 0x2ed070: 0x24637788  addiu       $v1, $v1, 0x7788
    ctx->pc = 0x2ed070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30600));
label_2ed074:
    // 0x2ed074: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2ed074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ed078:
    // 0x2ed078: 0x40f809  jalr        $v0
label_2ed07c:
    if (ctx->pc == 0x2ED07Cu) {
        ctx->pc = 0x2ED07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED078u;
        // 0x2ed07c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED080u;
        goto label_2ed080;
    }
    ctx->pc = 0x2ED078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ED080u);
        ctx->pc = 0x2ED07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED078u;
        // 0x2ed07c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED078u, 0x2ED080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED080u;
label_2ed080:
    // 0x2ed080: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x2ed080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2ed084:
    // 0x2ed084: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2ed088:
    if (ctx->pc == 0x2ED088u) {
        ctx->pc = 0x2ED088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED084u;
        // 0x2ed088: 0xae51000c  sw          $s1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED08Cu;
        goto label_2ed08c;
    }
    ctx->pc = 0x2ED084u;
    {
        const bool branch_taken_0x2ed084 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed084) {
            ctx->pc = 0x2ED088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED084u;
            // 0x2ed088: 0xae51000c  sw          $s1, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED0A4u;
            goto label_2ed0a4;
        }
    }
    ctx->pc = 0x2ED08Cu;
label_2ed08c:
    // 0x2ed08c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ed08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ed090:
    // 0x2ed090: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ed090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ed094:
    // 0x2ed094: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ed094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ed098:
    // 0x2ed098: 0x60f809  jalr        $v1
label_2ed09c:
    if (ctx->pc == 0x2ED09Cu) {
        ctx->pc = 0x2ED09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED098u;
        // 0x2ed09c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED0A0u;
        goto label_2ed0a0;
    }
    ctx->pc = 0x2ED098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED0A0u);
        ctx->pc = 0x2ED09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED098u;
        // 0x2ed09c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED098u, 0x2ED0A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED0A0u;
label_2ed0a0:
    // 0x2ed0a0: 0xae51000c  sw          $s1, 0xC($s2)
    ctx->pc = 0x2ed0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 17));
label_2ed0a4:
    // 0x2ed0a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2ed0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2ed0a8:
    // 0x2ed0a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2ed0a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ed0ac:
    // 0x2ed0ac: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ed0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2ed0b0:
    // 0x2ed0b0: 0xc0bc4c6  jal         func_2F1318
label_2ed0b4:
    if (ctx->pc == 0x2ED0B4u) {
        ctx->pc = 0x2ED0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0B0u;
        // 0x2ed0b4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED0B8u;
        goto label_2ed0b8;
    }
    ctx->pc = 0x2ED0B0u;
    SET_GPR_U32(ctx, 31, 0x2ED0B8u);
    ctx->pc = 0x2ED0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED0B0u;
    // 0x2ed0b4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2ED0B0u, 0x2ED0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED0B8u;
label_2ed0b8:
    // 0x2ed0b8: 0x275102a  slt         $v0, $s3, $s5
    ctx->pc = 0x2ed0b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_2ed0bc:
    // 0x2ed0bc: 0x5440ffc4  bnel        $v0, $zero, . + 4 + (-0x3C << 2)
label_2ed0c0:
    if (ctx->pc == 0x2ED0C0u) {
        ctx->pc = 0x2ED0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0BCu;
        // 0x2ed0c0: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED0C4u;
        goto label_2ed0c4;
    }
    ctx->pc = 0x2ED0BCu;
    {
        const bool branch_taken_0x2ed0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed0bc) {
            ctx->pc = 0x2ED0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED0BCu;
            // 0x2ed0c0: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECFD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ecfd0;
        }
    }
    ctx->pc = 0x2ED0C4u;
label_2ed0c4:
    // 0x2ed0c4: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x2ed0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_2ed0c8:
    // 0x2ed0c8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ed0c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ed0cc:
    // 0x2ed0cc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ed0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ed0d0:
    // 0x2ed0d0: 0x40f809  jalr        $v0
label_2ed0d4:
    if (ctx->pc == 0x2ED0D4u) {
        ctx->pc = 0x2ED0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0D0u;
        // 0x2ed0d4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED0D8u;
        goto label_2ed0d8;
    }
    ctx->pc = 0x2ED0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ED0D8u);
        ctx->pc = 0x2ED0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0D0u;
        // 0x2ed0d4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED0D0u, 0x2ED0D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED0D8u;
label_2ed0d8:
    // 0x2ed0d8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_2ed0dc:
    if (ctx->pc == 0x2ED0DCu) {
        ctx->pc = 0x2ED0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0D8u;
        // 0x2ed0dc: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED0E0u;
        goto label_2ed0e0;
    }
    ctx->pc = 0x2ED0D8u;
    {
        const bool branch_taken_0x2ed0d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0D8u;
        // 0x2ed0dc: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed0d8) {
            ctx->pc = 0x2ED13Cu;
            goto label_2ed13c;
        }
    }
    ctx->pc = 0x2ED0E0u;
label_2ed0e0:
    // 0x2ed0e0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2ed0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2ed0e4:
    // 0x2ed0e4: 0xc0c81fc  jal         func_3207F0
label_2ed0e8:
    if (ctx->pc == 0x2ED0E8u) {
        ctx->pc = 0x2ED0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0E4u;
        // 0x2ed0e8: 0x24a583d0  addiu       $a1, $a1, -0x7C30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED0ECu;
        goto label_2ed0ec;
    }
    ctx->pc = 0x2ED0E4u;
    SET_GPR_U32(ctx, 31, 0x2ED0ECu);
    ctx->pc = 0x2ED0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED0E4u;
    // 0x2ed0e8: 0x24a583d0  addiu       $a1, $a1, -0x7C30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2ED0E4u, 0x2ED0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED0ECu;
label_2ed0ec:
    // 0x2ed0ec: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x2ed0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_2ed0f0:
    // 0x2ed0f0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ed0f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ed0f4:
    // 0x2ed0f4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ed0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ed0f8:
    // 0x2ed0f8: 0x40f809  jalr        $v0
label_2ed0fc:
    if (ctx->pc == 0x2ED0FCu) {
        ctx->pc = 0x2ED0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0F8u;
        // 0x2ed0fc: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED100u;
        goto label_2ed100;
    }
    ctx->pc = 0x2ED0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ED100u);
        ctx->pc = 0x2ED0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0F8u;
        // 0x2ed0fc: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED0F8u, 0x2ED100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED100u;
label_2ed100:
    // 0x2ed100: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ed100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ed104:
    // 0x2ed104: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2ed104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2ed108:
    // 0x2ed108: 0xc0c450e  jal         func_311438
label_2ed10c:
    if (ctx->pc == 0x2ED10Cu) {
        ctx->pc = 0x2ED10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED108u;
        // 0x2ed10c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED110u;
        goto label_2ed110;
    }
    ctx->pc = 0x2ED108u;
    SET_GPR_U32(ctx, 31, 0x2ED110u);
    ctx->pc = 0x2ED10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED108u;
    // 0x2ed10c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2ED108u, 0x2ED110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED110u;
label_2ed110:
    // 0x2ed110: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2ed110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2ed114:
    // 0x2ed114: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ed114u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ed118:
    // 0x2ed118: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ed118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ed11c:
    // 0x2ed11c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ed11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ed120:
    // 0x2ed120: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2ed124:
    if (ctx->pc == 0x2ED124u) {
        ctx->pc = 0x2ED124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED120u;
        // 0x2ed124: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED128u;
        goto label_2ed128;
    }
    ctx->pc = 0x2ED120u;
    {
        const bool branch_taken_0x2ed120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED120u;
        // 0x2ed124: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed120) {
            ctx->pc = 0x2ED13Cu;
            goto label_2ed13c;
        }
    }
    ctx->pc = 0x2ED128u;
label_2ed128:
    // 0x2ed128: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ed128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ed12c:
    // 0x2ed12c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ed12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ed130:
    // 0x2ed130: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ed130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ed134:
    // 0x2ed134: 0xa0f809  jalr        $a1
label_2ed138:
    if (ctx->pc == 0x2ED138u) {
        ctx->pc = 0x2ED13Cu;
        goto label_2ed13c;
    }
    ctx->pc = 0x2ED134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ED13Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED134u, 0x2ED13Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED13Cu;
label_2ed13c:
    // 0x2ed13c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ed13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ed140:
    // 0x2ed140: 0x57102a  slt         $v0, $v0, $s7
    ctx->pc = 0x2ed140u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_2ed144:
    // 0x2ed144: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_2ed148:
    if (ctx->pc == 0x2ED148u) {
        ctx->pc = 0x2ED148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED144u;
        // 0x2ed148: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED14Cu;
        goto label_2ed14c;
    }
    ctx->pc = 0x2ED144u;
    {
        const bool branch_taken_0x2ed144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED144u;
        // 0x2ed148: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed144) {
            ctx->pc = 0x2ED1A0u;
            goto label_2ed1a0;
        }
    }
    ctx->pc = 0x2ED14Cu;
label_2ed14c:
    // 0x2ed14c: 0x1ae00010  blez        $s7, . + 4 + (0x10 << 2)
label_2ed150:
    if (ctx->pc == 0x2ED150u) {
        ctx->pc = 0x2ED150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED14Cu;
        // 0x2ed150: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED154u;
        goto label_2ed154;
    }
    ctx->pc = 0x2ED14Cu;
    {
        const bool branch_taken_0x2ed14c = (GPR_S32(ctx, 23) <= 0);
        ctx->pc = 0x2ED150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED14Cu;
        // 0x2ed150: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed14c) {
            ctx->pc = 0x2ED190u;
            goto label_2ed190;
        }
    }
    ctx->pc = 0x2ED154u;
label_2ed154:
    // 0x2ed154: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ed154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ed158:
    // 0x2ed158: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2ed158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2ed15c:
    // 0x2ed15c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2ed15cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ed160:
    // 0x2ed160: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ed160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ed164:
    // 0x2ed164: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ed164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2ed168:
    // 0x2ed168: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed16c:
    // 0x2ed16c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ed16cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed170:
    // 0x2ed170: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ed170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ed174:
    // 0x2ed174: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ed174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ed178:
    // 0x2ed178: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ed178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ed17c:
    // 0x2ed17c: 0xa0f809  jalr        $a1
label_2ed180:
    if (ctx->pc == 0x2ED180u) {
        ctx->pc = 0x2ED180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED17Cu;
        // 0x2ed180: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED184u;
        goto label_2ed184;
    }
    ctx->pc = 0x2ED17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ED184u);
        ctx->pc = 0x2ED180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED17Cu;
        // 0x2ed180: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED17Cu, 0x2ED184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED184u;
label_2ed184:
    // 0x2ed184: 0x2f0102a  slt         $v0, $s7, $s0
    ctx->pc = 0x2ed184u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2ed188:
    // 0x2ed188: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2ed18c:
    if (ctx->pc == 0x2ED18Cu) {
        ctx->pc = 0x2ED18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED188u;
        // 0x2ed18c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED190u;
        goto label_2ed190;
    }
    ctx->pc = 0x2ED188u;
    {
        const bool branch_taken_0x2ed188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed188) {
            ctx->pc = 0x2ED18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED188u;
            // 0x2ed18c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ed158;
        }
    }
    ctx->pc = 0x2ED190u;
label_2ed190:
    // 0x2ed190: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ed190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ed194:
    // 0x2ed194: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x2ed194u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_2ed198:
    // 0x2ed198: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x2ed198u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_2ed19c:
    // 0x2ed19c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ed19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2ed1a0:
    // 0x2ed1a0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ed1a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ed1a4:
    // 0x2ed1a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ed1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ed1a8:
    // 0x2ed1a8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ed1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ed1ac:
    // 0x2ed1ac: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2ed1b0:
    if (ctx->pc == 0x2ED1B0u) {
        ctx->pc = 0x2ED1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED1ACu;
        // 0x2ed1b0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED1B4u;
        goto label_2ed1b4;
    }
    ctx->pc = 0x2ED1ACu;
    {
        const bool branch_taken_0x2ed1ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED1ACu;
        // 0x2ed1b0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed1ac) {
            ctx->pc = 0x2ED1C8u;
            goto label_2ed1c8;
        }
    }
    ctx->pc = 0x2ED1B4u;
label_2ed1b4:
    // 0x2ed1b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ed1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ed1b8:
    // 0x2ed1b8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ed1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ed1bc:
    // 0x2ed1bc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ed1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ed1c0:
    // 0x2ed1c0: 0xa0f809  jalr        $a1
label_2ed1c4:
    if (ctx->pc == 0x2ED1C4u) {
        ctx->pc = 0x2ED1C8u;
        goto label_2ed1c8;
    }
    ctx->pc = 0x2ED1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ED1C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED1C0u, 0x2ED1C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED1C8u;
label_2ed1c8:
    // 0x2ed1c8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2ed1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2ed1cc:
    // 0x2ed1cc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2ed1ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2ed1d0:
    // 0x2ed1d0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2ed1d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2ed1d4:
    // 0x2ed1d4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2ed1d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2ed1d8:
    // 0x2ed1d8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2ed1d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2ed1dc:
    // 0x2ed1dc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2ed1dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2ed1e0:
    // 0x2ed1e0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2ed1e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ed1e4:
    // 0x2ed1e4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x2ed1e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ed1e8:
    // 0x2ed1e8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x2ed1e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ed1ec:
    // 0x2ed1ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ed1ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2ed1f0:
    // 0x2ed1f0: 0x3e00008  jr          $ra
label_2ed1f4:
    if (ctx->pc == 0x2ED1F4u) {
        ctx->pc = 0x2ED1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED1F0u;
        // 0x2ed1f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED1F8u;
        goto label_2ed1f8;
    }
    ctx->pc = 0x2ED1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED1F0u;
        // 0x2ed1f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED1F8u;
label_2ed1f8:
    // 0x2ed1f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2ed1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2ed1fc:
    // 0x2ed1fc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2ed1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2ed200:
    // 0x2ed200: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2ed200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2ed204:
    // 0x2ed204: 0x3463fffc  ori         $v1, $v1, 0xFFFC
    ctx->pc = 0x2ed204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65532);
label_2ed208:
    // 0x2ed208: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2ed208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2ed20c:
    // 0x2ed20c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2ed20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2ed210:
    // 0x2ed210: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2ed210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2ed214:
    // 0x2ed214: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ed214u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ed218:
    // 0x2ed218: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2ed218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_2ed21c:
    // 0x2ed21c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2ed21cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ed220:
    // 0x2ed220: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2ed220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_2ed224:
    // 0x2ed224: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ed224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2ed228:
    // 0x2ed228: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2ed228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2ed22c:
    // 0x2ed22c: 0x8e550000  lw          $s5, 0x0($s2)
    ctx->pc = 0x2ed22cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ed230:
    // 0x2ed230: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2ed230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_2ed234:
    // 0x2ed234: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x2ed234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2ed238:
    // 0x2ed238: 0x438824  and         $s1, $v0, $v1
    ctx->pc = 0x2ed238u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2ed23c:
    // 0x2ed23c: 0x26220014  addiu       $v0, $s1, 0x14
    ctx->pc = 0x2ed23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_2ed240:
    // 0x2ed240: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2ed240u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2ed244:
    // 0x2ed244: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2ed244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ed248:
    // 0x2ed248: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2ed248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ed24c:
    // 0x2ed24c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed250:
    // 0x2ed250: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2ed250u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2ed254:
    // 0x2ed254: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2ed254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ed258:
    // 0x2ed258: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed25c:
    // 0x2ed25c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2ed25cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2ed260:
    // 0x2ed260: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ed260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ed264:
    // 0x2ed264: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed268:
    // 0x2ed268: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2ed268u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2ed26c:
    // 0x2ed26c: 0xc0b77c4  jal         func_2DDF10
label_2ed270:
    if (ctx->pc == 0x2ED270u) {
        ctx->pc = 0x2ED270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED26Cu;
        // 0x2ed270: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED274u;
        goto label_2ed274;
    }
    ctx->pc = 0x2ED26Cu;
    SET_GPR_U32(ctx, 31, 0x2ED274u);
    ctx->pc = 0x2ED270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED26Cu;
    // 0x2ed270: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF10u, 0x2ED26Cu, 0x2ED274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED274u;
label_2ed274:
    // 0x2ed274: 0x8e500054  lw          $s0, 0x54($s2)
    ctx->pc = 0x2ed274u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_2ed278:
    // 0x2ed278: 0x52000041  beql        $s0, $zero, . + 4 + (0x41 << 2)
label_2ed27c:
    if (ctx->pc == 0x2ED27Cu) {
        ctx->pc = 0x2ED27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED278u;
        // 0x2ed27c: 0x9222000c  lbu         $v0, 0xC($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED280u;
        goto label_2ed280;
    }
    ctx->pc = 0x2ED278u;
    {
        const bool branch_taken_0x2ed278 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed278) {
            ctx->pc = 0x2ED27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED278u;
            // 0x2ed27c: 0x9222000c  lbu         $v0, 0xC($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED380u;
            goto label_2ed380;
        }
    }
    ctx->pc = 0x2ED280u;
label_2ed280:
    // 0x2ed280: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x2ed280u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
label_2ed284:
    // 0x2ed284: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x2ed284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_2ed288:
    // 0x2ed288: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
label_2ed28c:
    if (ctx->pc == 0x2ED28Cu) {
        ctx->pc = 0x2ED28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED288u;
        // 0x2ed28c: 0x31082  srl         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED290u;
        goto label_2ed290;
    }
    ctx->pc = 0x2ED288u;
    {
        const bool branch_taken_0x2ed288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED288u;
        // 0x2ed28c: 0x31082  srl         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed288) {
            ctx->pc = 0x2ED37Cu;
            goto label_2ed37c;
        }
    }
    ctx->pc = 0x2ED290u;
label_2ed290:
    // 0x2ed290: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2ed290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2ed294:
    // 0x2ed294: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_2ed298:
    if (ctx->pc == 0x2ED298u) {
        ctx->pc = 0x2ED298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED294u;
        // 0x2ed298: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED29Cu;
        goto label_2ed29c;
    }
    ctx->pc = 0x2ED294u;
    {
        const bool branch_taken_0x2ed294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed294) {
            ctx->pc = 0x2ED298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED294u;
            // 0x2ed298: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED2B0u;
            goto label_2ed2b0;
        }
    }
    ctx->pc = 0x2ED29Cu;
label_2ed29c:
    // 0x2ed29c: 0x9224000f  lbu         $a0, 0xF($s1)
    ctx->pc = 0x2ed29cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
label_2ed2a0:
    // 0x2ed2a0: 0xc0c714e  jal         func_31C538
label_2ed2a4:
    if (ctx->pc == 0x2ED2A4u) {
        ctx->pc = 0x2ED2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2A0u;
        // 0x2ed2a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2A8u;
        goto label_2ed2a8;
    }
    ctx->pc = 0x2ED2A0u;
    SET_GPR_U32(ctx, 31, 0x2ED2A8u);
    ctx->pc = 0x2ED2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED2A0u;
    // 0x2ed2a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C538u, 0x2ED2A0u, 0x2ED2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED2A8u;
label_2ed2a8:
    // 0x2ed2a8: 0x10000027  b           . + 4 + (0x27 << 2)
label_2ed2ac:
    if (ctx->pc == 0x2ED2ACu) {
        ctx->pc = 0x2ED2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2A8u;
        // 0x2ed2ac: 0x8e450054  lw          $a1, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2B0u;
        goto label_2ed2b0;
    }
    ctx->pc = 0x2ED2A8u;
    {
        const bool branch_taken_0x2ed2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2A8u;
        // 0x2ed2ac: 0x8e450054  lw          $a1, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed2a8) {
            ctx->pc = 0x2ED348u;
            goto label_2ed348;
        }
    }
    ctx->pc = 0x2ED2B0u;
label_2ed2b0:
    // 0x2ed2b0: 0xc0c81fc  jal         func_3207F0
label_2ed2b4:
    if (ctx->pc == 0x2ED2B4u) {
        ctx->pc = 0x2ED2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2B0u;
        // 0x2ed2b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2B8u;
        goto label_2ed2b8;
    }
    ctx->pc = 0x2ED2B0u;
    SET_GPR_U32(ctx, 31, 0x2ED2B8u);
    ctx->pc = 0x2ED2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED2B0u;
    // 0x2ed2b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2ED2B0u, 0x2ED2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED2B8u;
label_2ed2b8:
    // 0x2ed2b8: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x2ed2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_2ed2bc:
    // 0x2ed2bc: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
label_2ed2c0:
    if (ctx->pc == 0x2ED2C0u) {
        ctx->pc = 0x2ED2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2BCu;
        // 0x2ed2c0: 0x3c140089  lui         $s4, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2C4u;
        goto label_2ed2c4;
    }
    ctx->pc = 0x2ED2BCu;
    {
        const bool branch_taken_0x2ed2bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2BCu;
        // 0x2ed2c0: 0x3c140089  lui         $s4, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed2bc) {
            ctx->pc = 0x2ED2F4u;
            goto label_2ed2f4;
        }
    }
    ctx->pc = 0x2ED2C4u;
label_2ed2c4:
    // 0x2ed2c4: 0x8e822c90  lw          $v0, 0x2C90($s4)
    ctx->pc = 0x2ed2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_2ed2c8:
    // 0x2ed2c8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2ed2cc:
    if (ctx->pc == 0x2ED2CCu) {
        ctx->pc = 0x2ED2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2C8u;
        // 0x2ed2cc: 0x8e842c90  lw          $a0, 0x2C90($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2D0u;
        goto label_2ed2d0;
    }
    ctx->pc = 0x2ED2C8u;
    {
        const bool branch_taken_0x2ed2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed2c8) {
            ctx->pc = 0x2ED2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED2C8u;
            // 0x2ed2cc: 0x8e842c90  lw          $a0, 0x2C90($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED2DCu;
            goto label_2ed2dc;
        }
    }
    ctx->pc = 0x2ED2D0u;
label_2ed2d0:
    // 0x2ed2d0: 0xc0ca514  jal         func_329450
label_2ed2d4:
    if (ctx->pc == 0x2ED2D4u) {
        ctx->pc = 0x2ED2D8u;
        goto label_2ed2d8;
    }
    ctx->pc = 0x2ED2D0u;
    SET_GPR_U32(ctx, 31, 0x2ED2D8u);
    ctx->pc = 0x329450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329450u, 0x2ED2D0u, 0x2ED2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED2D8u;
label_2ed2d8:
    // 0x2ed2d8: 0x8e842c90  lw          $a0, 0x2C90($s4)
    ctx->pc = 0x2ed2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11408)));
label_2ed2dc:
    // 0x2ed2dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ed2dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ed2e0:
    // 0x2ed2e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2ed2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2ed2e4:
    // 0x2ed2e4: 0xc0c450e  jal         func_311438
label_2ed2e8:
    if (ctx->pc == 0x2ED2E8u) {
        ctx->pc = 0x2ED2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2E4u;
        // 0x2ed2e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2ECu;
        goto label_2ed2ec;
    }
    ctx->pc = 0x2ED2E4u;
    SET_GPR_U32(ctx, 31, 0x2ED2ECu);
    ctx->pc = 0x2ED2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED2E4u;
    // 0x2ed2e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2ED2E4u, 0x2ED2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED2ECu;
label_2ed2ec:
    // 0x2ed2ec: 0x1000000b  b           . + 4 + (0xB << 2)
label_2ed2f0:
    if (ctx->pc == 0x2ED2F0u) {
        ctx->pc = 0x2ED2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2ECu;
        // 0x2ed2f0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED2F4u;
        goto label_2ed2f4;
    }
    ctx->pc = 0x2ED2ECu;
    {
        const bool branch_taken_0x2ed2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED2ECu;
        // 0x2ed2f0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed2ec) {
            ctx->pc = 0x2ED31Cu;
            goto label_2ed31c;
        }
    }
    ctx->pc = 0x2ED2F4u;
label_2ed2f4:
    // 0x2ed2f4: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x2ed2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2ed2f8:
    // 0x2ed2f8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2ed2f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ed2fc:
    // 0x2ed2fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ed2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ed300:
    // 0x2ed300: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ed300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ed304:
    // 0x2ed304: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2ed304u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2ed308:
    // 0x2ed308: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2ed308u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ed30c:
    // 0x2ed30c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2ed30cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ed310:
    // 0x2ed310: 0xc0b6668  jal         func_2D99A0
label_2ed314:
    if (ctx->pc == 0x2ED314u) {
        ctx->pc = 0x2ED314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED310u;
        // 0x2ed314: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED318u;
        goto label_2ed318;
    }
    ctx->pc = 0x2ED310u;
    SET_GPR_U32(ctx, 31, 0x2ED318u);
    ctx->pc = 0x2ED314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED310u;
    // 0x2ed314: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2ED310u, 0x2ED318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED318u;
label_2ed318:
    // 0x2ed318: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ed318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2ed31c:
    // 0x2ed31c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ed31cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ed320:
    // 0x2ed320: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ed320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ed324:
    // 0x2ed324: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ed324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ed328:
    // 0x2ed328: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2ed32c:
    if (ctx->pc == 0x2ED32Cu) {
        ctx->pc = 0x2ED32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED328u;
        // 0x2ed32c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED330u;
        goto label_2ed330;
    }
    ctx->pc = 0x2ED328u;
    {
        const bool branch_taken_0x2ed328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED328u;
        // 0x2ed32c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed328) {
            ctx->pc = 0x2ED344u;
            goto label_2ed344;
        }
    }
    ctx->pc = 0x2ED330u;
label_2ed330:
    // 0x2ed330: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ed330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ed334:
    // 0x2ed334: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ed334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ed338:
    // 0x2ed338: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ed338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ed33c:
    // 0x2ed33c: 0xa0f809  jalr        $a1
label_2ed340:
    if (ctx->pc == 0x2ED340u) {
        ctx->pc = 0x2ED344u;
        goto label_2ed344;
    }
    ctx->pc = 0x2ED33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ED344u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED33Cu, 0x2ED344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED344u;
label_2ed344:
    // 0x2ed344: 0x8e450054  lw          $a1, 0x54($s2)
    ctx->pc = 0x2ed344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_2ed348:
    // 0x2ed348: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ed348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ed34c:
    // 0x2ed34c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ed34cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ed350:
    // 0x2ed350: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ed350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ed354:
    // 0x2ed354: 0x60f809  jalr        $v1
label_2ed358:
    if (ctx->pc == 0x2ED358u) {
        ctx->pc = 0x2ED358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED354u;
        // 0x2ed358: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED35Cu;
        goto label_2ed35c;
    }
    ctx->pc = 0x2ED354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED35Cu);
        ctx->pc = 0x2ED358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED354u;
        // 0x2ed358: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED354u, 0x2ED35Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED35Cu;
label_2ed35c:
    // 0x2ed35c: 0xae400054  sw          $zero, 0x54($s2)
    ctx->pc = 0x2ed35cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
label_2ed360:
    // 0x2ed360: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ed360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ed364:
    // 0x2ed364: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2ed364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ed368:
    // 0x2ed368: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x2ed368u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2ed36c:
    // 0x2ed36c: 0x24a50014  addiu       $a1, $a1, 0x14
    ctx->pc = 0x2ed36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
label_2ed370:
    // 0x2ed370: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x2ed370u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ed374:
    // 0x2ed374: 0xc0b77c4  jal         func_2DDF10
label_2ed378:
    if (ctx->pc == 0x2ED378u) {
        ctx->pc = 0x2ED378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED374u;
        // 0x2ed378: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED37Cu;
        goto label_2ed37c;
    }
    ctx->pc = 0x2ED374u;
    SET_GPR_U32(ctx, 31, 0x2ED37Cu);
    ctx->pc = 0x2ED378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED374u;
    // 0x2ed378: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF10u, 0x2ED374u, 0x2ED37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED37Cu;
label_2ed37c:
    // 0x2ed37c: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x2ed37cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
label_2ed380:
    // 0x2ed380: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x2ed380u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_2ed384:
    // 0x2ed384: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2ed384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2ed388:
    // 0x2ed388: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
label_2ed38c:
    if (ctx->pc == 0x2ED38Cu) {
        ctx->pc = 0x2ED38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED388u;
        // 0x2ed38c: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED390u;
        goto label_2ed390;
    }
    ctx->pc = 0x2ED388u;
    {
        const bool branch_taken_0x2ed388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed388) {
            ctx->pc = 0x2ED38Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED388u;
            // 0x2ed38c: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED434u;
            goto label_2ed434;
        }
    }
    ctx->pc = 0x2ED390u;
label_2ed390:
    // 0x2ed390: 0x8e500054  lw          $s0, 0x54($s2)
    ctx->pc = 0x2ed390u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_2ed394:
    // 0x2ed394: 0x5200000e  beql        $s0, $zero, . + 4 + (0xE << 2)
label_2ed398:
    if (ctx->pc == 0x2ED398u) {
        ctx->pc = 0x2ED398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED394u;
        // 0x2ed398: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED39Cu;
        goto label_2ed39c;
    }
    ctx->pc = 0x2ED394u;
    {
        const bool branch_taken_0x2ed394 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed394) {
            ctx->pc = 0x2ED398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED394u;
            // 0x2ed398: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED3D0u;
            goto label_2ed3d0;
        }
    }
    ctx->pc = 0x2ED39Cu;
label_2ed39c:
    // 0x2ed39c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ed39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ed3a0:
    // 0x2ed3a0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ed3a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ed3a4:
    // 0x2ed3a4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ed3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ed3a8:
    // 0x2ed3a8: 0x60f809  jalr        $v1
label_2ed3ac:
    if (ctx->pc == 0x2ED3ACu) {
        ctx->pc = 0x2ED3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3A8u;
        // 0x2ed3ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED3B0u;
        goto label_2ed3b0;
    }
    ctx->pc = 0x2ED3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED3B0u);
        ctx->pc = 0x2ED3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3A8u;
        // 0x2ed3ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED3A8u, 0x2ED3B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED3B0u;
label_2ed3b0:
    // 0x2ed3b0: 0x8e450054  lw          $a1, 0x54($s2)
    ctx->pc = 0x2ed3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_2ed3b4:
    // 0x2ed3b4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ed3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ed3b8:
    // 0x2ed3b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ed3b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ed3bc:
    // 0x2ed3bc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ed3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ed3c0:
    // 0x2ed3c0: 0x60f809  jalr        $v1
label_2ed3c4:
    if (ctx->pc == 0x2ED3C4u) {
        ctx->pc = 0x2ED3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3C0u;
        // 0x2ed3c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED3C8u;
        goto label_2ed3c8;
    }
    ctx->pc = 0x2ED3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED3C8u);
        ctx->pc = 0x2ED3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3C0u;
        // 0x2ed3c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED3C0u, 0x2ED3C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED3C8u;
label_2ed3c8:
    // 0x2ed3c8: 0xae400054  sw          $zero, 0x54($s2)
    ctx->pc = 0x2ed3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
label_2ed3cc:
    // 0x2ed3cc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2ed3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ed3d0:
    // 0x2ed3d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ed3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ed3d4:
    // 0x2ed3d4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2ed3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ed3d8:
    // 0x2ed3d8: 0x24a50014  addiu       $a1, $a1, 0x14
    ctx->pc = 0x2ed3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
label_2ed3dc:
    // 0x2ed3dc: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x2ed3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2ed3e0:
    // 0x2ed3e0: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x2ed3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_2ed3e4:
    // 0x2ed3e4: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x2ed3e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ed3e8:
    // 0x2ed3e8: 0xc0b77c4  jal         func_2DDF10
label_2ed3ec:
    if (ctx->pc == 0x2ED3ECu) {
        ctx->pc = 0x2ED3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3E8u;
        // 0x2ed3ec: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED3F0u;
        goto label_2ed3f0;
    }
    ctx->pc = 0x2ED3E8u;
    SET_GPR_U32(ctx, 31, 0x2ED3F0u);
    ctx->pc = 0x2ED3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED3E8u;
    // 0x2ed3ec: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF10u, 0x2ED3E8u, 0x2ED3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED3F0u;
label_2ed3f0:
    // 0x2ed3f0: 0x52000010  beql        $s0, $zero, . + 4 + (0x10 << 2)
label_2ed3f4:
    if (ctx->pc == 0x2ED3F4u) {
        ctx->pc = 0x2ED3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3F0u;
        // 0x2ed3f4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED3F8u;
        goto label_2ed3f8;
    }
    ctx->pc = 0x2ED3F0u;
    {
        const bool branch_taken_0x2ed3f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed3f0) {
            ctx->pc = 0x2ED3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED3F0u;
            // 0x2ed3f4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED434u;
            goto label_2ed434;
        }
    }
    ctx->pc = 0x2ED3F8u;
label_2ed3f8:
    // 0x2ed3f8: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x2ed3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_2ed3fc:
    // 0x2ed3fc: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_2ed400:
    if (ctx->pc == 0x2ED400u) {
        ctx->pc = 0x2ED400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED3FCu;
        // 0x2ed400: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED404u;
        goto label_2ed404;
    }
    ctx->pc = 0x2ED3FCu;
    {
        const bool branch_taken_0x2ed3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed3fc) {
            ctx->pc = 0x2ED400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED3FCu;
            // 0x2ed400: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED434u;
            goto label_2ed434;
        }
    }
    ctx->pc = 0x2ED404u;
label_2ed404:
    // 0x2ed404: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ed404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ed408:
    // 0x2ed408: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ed408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ed40c:
    // 0x2ed40c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ed40cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ed410:
    // 0x2ed410: 0x60f809  jalr        $v1
label_2ed414:
    if (ctx->pc == 0x2ED414u) {
        ctx->pc = 0x2ED414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED410u;
        // 0x2ed414: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED418u;
        goto label_2ed418;
    }
    ctx->pc = 0x2ED410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED418u);
        ctx->pc = 0x2ED414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED410u;
        // 0x2ed414: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED410u, 0x2ED418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED418u;
label_2ed418:
    // 0x2ed418: 0xae500054  sw          $s0, 0x54($s2)
    ctx->pc = 0x2ed418u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 16));
label_2ed41c:
    // 0x2ed41c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ed41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ed420:
    // 0x2ed420: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ed420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ed424:
    // 0x2ed424: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ed424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ed428:
    // 0x2ed428: 0x60f809  jalr        $v1
label_2ed42c:
    if (ctx->pc == 0x2ED42Cu) {
        ctx->pc = 0x2ED42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED428u;
        // 0x2ed42c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED430u;
        goto label_2ed430;
    }
    ctx->pc = 0x2ED428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED430u);
        ctx->pc = 0x2ED42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED428u;
        // 0x2ed42c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED428u, 0x2ED430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED430u;
label_2ed430:
    // 0x2ed430: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2ed430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ed434:
    // 0x2ed434: 0x2a3102b  sltu        $v0, $s5, $v1
    ctx->pc = 0x2ed434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_2ed438:
    // 0x2ed438: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_2ed43c:
    if (ctx->pc == 0x2ED43Cu) {
        ctx->pc = 0x2ED43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED438u;
        // 0x2ed43c: 0x758823  subu        $s1, $v1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED440u;
        goto label_2ed440;
    }
    ctx->pc = 0x2ED438u;
    {
        const bool branch_taken_0x2ed438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED438u;
        // 0x2ed43c: 0x758823  subu        $s1, $v1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed438) {
            ctx->pc = 0x2ED49Cu;
            goto label_2ed49c;
        }
    }
    ctx->pc = 0x2ED440u;
label_2ed440:
    // 0x2ed440: 0x71102a  slt         $v0, $v1, $s1
    ctx->pc = 0x2ed440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2ed444:
    // 0x2ed444: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_2ed448:
    if (ctx->pc == 0x2ED448u) {
        ctx->pc = 0x2ED448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED444u;
        // 0x2ed448: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED44Cu;
        goto label_2ed44c;
    }
    ctx->pc = 0x2ED444u;
    {
        const bool branch_taken_0x2ed444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED444u;
        // 0x2ed448: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed444) {
            ctx->pc = 0x2ED4A0u;
            goto label_2ed4a0;
        }
    }
    ctx->pc = 0x2ED44Cu;
label_2ed44c:
    // 0x2ed44c: 0x1a200010  blez        $s1, . + 4 + (0x10 << 2)
label_2ed450:
    if (ctx->pc == 0x2ED450u) {
        ctx->pc = 0x2ED450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED44Cu;
        // 0x2ed450: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED454u;
        goto label_2ed454;
    }
    ctx->pc = 0x2ED44Cu;
    {
        const bool branch_taken_0x2ed44c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2ED450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED44Cu;
        // 0x2ed450: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed44c) {
            ctx->pc = 0x2ED490u;
            goto label_2ed490;
        }
    }
    ctx->pc = 0x2ED454u;
label_2ed454:
    // 0x2ed454: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ed454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ed458:
    // 0x2ed458: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2ed458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2ed45c:
    // 0x2ed45c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2ed45cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ed460:
    // 0x2ed460: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ed460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ed464:
    // 0x2ed464: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ed464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2ed468:
    // 0x2ed468: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed46c:
    // 0x2ed46c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ed46cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed470:
    // 0x2ed470: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ed470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ed474:
    // 0x2ed474: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ed474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ed478:
    // 0x2ed478: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ed478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ed47c:
    // 0x2ed47c: 0xa0f809  jalr        $a1
label_2ed480:
    if (ctx->pc == 0x2ED480u) {
        ctx->pc = 0x2ED480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED47Cu;
        // 0x2ed480: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED484u;
        goto label_2ed484;
    }
    ctx->pc = 0x2ED47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ED484u);
        ctx->pc = 0x2ED480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED47Cu;
        // 0x2ed480: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED47Cu, 0x2ED484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED484u;
label_2ed484:
    // 0x2ed484: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2ed484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2ed488:
    // 0x2ed488: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2ed48c:
    if (ctx->pc == 0x2ED48Cu) {
        ctx->pc = 0x2ED48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED488u;
        // 0x2ed48c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED490u;
        goto label_2ed490;
    }
    ctx->pc = 0x2ED488u;
    {
        const bool branch_taken_0x2ed488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed488) {
            ctx->pc = 0x2ED48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED488u;
            // 0x2ed48c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ed458;
        }
    }
    ctx->pc = 0x2ED490u;
label_2ed490:
    // 0x2ed490: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ed490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ed494:
    // 0x2ed494: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2ed494u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2ed498:
    // 0x2ed498: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2ed498u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2ed49c:
    // 0x2ed49c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2ed49cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2ed4a0:
    // 0x2ed4a0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2ed4a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2ed4a4:
    // 0x2ed4a4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2ed4a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ed4a8:
    // 0x2ed4a8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2ed4a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ed4ac:
    // 0x2ed4ac: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2ed4acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ed4b0:
    // 0x2ed4b0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2ed4b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ed4b4:
    // 0x2ed4b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ed4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2ed4b8:
    // 0x2ed4b8: 0x3e00008  jr          $ra
label_2ed4bc:
    if (ctx->pc == 0x2ED4BCu) {
        ctx->pc = 0x2ED4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED4B8u;
        // 0x2ed4bc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED4C0u;
        goto label_2ed4c0;
    }
    ctx->pc = 0x2ED4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED4B8u;
        // 0x2ed4bc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED4C0u;
label_2ed4c0:
    // 0x2ed4c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ed4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ed4c4:
    // 0x2ed4c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ed4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ed4c8:
    // 0x2ed4c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ed4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ed4cc:
    // 0x2ed4cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ed4ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ed4d0:
    // 0x2ed4d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ed4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ed4d4:
    // 0x2ed4d4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ed4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ed4d8:
    // 0x2ed4d8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ed4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ed4dc:
    // 0x2ed4dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ed4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ed4e0:
    // 0x2ed4e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed4e4:
    // 0x2ed4e4: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x2ed4e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ed4e8:
    // 0x2ed4e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2ed4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ed4ec:
    // 0x2ed4ec: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2ed4ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2ed4f0:
    // 0x2ed4f0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2ed4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2ed4f4:
    // 0x2ed4f4: 0x40f809  jalr        $v0
label_2ed4f8:
    if (ctx->pc == 0x2ED4F8u) {
        ctx->pc = 0x2ED4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED4F4u;
        // 0x2ed4f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED4FCu;
        goto label_2ed4fc;
    }
    ctx->pc = 0x2ED4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ED4FCu);
        ctx->pc = 0x2ED4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED4F4u;
        // 0x2ed4f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED4F4u, 0x2ED4FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED4FCu;
label_2ed4fc:
    // 0x2ed4fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ed4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ed500:
    // 0x2ed500: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
label_2ed504:
    if (ctx->pc == 0x2ED504u) {
        ctx->pc = 0x2ED504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED500u;
        // 0x2ed504: 0xae300054  sw          $s0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED508u;
        goto label_2ed508;
    }
    ctx->pc = 0x2ED500u;
    {
        const bool branch_taken_0x2ed500 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2ED504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED500u;
        // 0x2ed504: 0xae300054  sw          $s0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed500) {
            ctx->pc = 0x2ED538u;
            goto label_2ed538;
        }
    }
    ctx->pc = 0x2ED508u;
label_2ed508:
    // 0x2ed508: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ed508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ed50c:
    // 0x2ed50c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ed50cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ed510:
    // 0x2ed510: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed514:
    // 0x2ed514: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2ed514u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ed518:
    // 0x2ed518: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ed518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ed51c:
    // 0x2ed51c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ed51cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ed520:
    // 0x2ed520: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ed520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ed524:
    // 0x2ed524: 0xa0f809  jalr        $a1
label_2ed528:
    if (ctx->pc == 0x2ED528u) {
        ctx->pc = 0x2ED528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED524u;
        // 0x2ed528: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED52Cu;
        goto label_2ed52c;
    }
    ctx->pc = 0x2ED524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ED52Cu);
        ctx->pc = 0x2ED528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED524u;
        // 0x2ed528: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED524u, 0x2ED52Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED52Cu;
label_2ed52c:
    // 0x2ed52c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ed52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ed530:
    // 0x2ed530: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ed530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ed534:
    // 0x2ed534: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2ed534u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2ed538:
    // 0x2ed538: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ed538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ed53c:
    // 0x2ed53c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ed53cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ed540:
    // 0x2ed540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ed540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ed544:
    // 0x2ed544: 0x3e00008  jr          $ra
label_2ed548:
    if (ctx->pc == 0x2ED548u) {
        ctx->pc = 0x2ED548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED544u;
        // 0x2ed548: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED54Cu;
        goto label_2ed54c;
    }
    ctx->pc = 0x2ED544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED544u;
        // 0x2ed548: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED54Cu;
label_2ed54c:
    // 0x2ed54c: 0x0  nop
    ctx->pc = 0x2ed54cu;
    // NOP
}
