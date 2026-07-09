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

// Function: FUN_007fc860
// Address: 0x7fc860 - 0x7fced0
void FUN_007fc860_0x7fc860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fc860_0x7fc860");
#endif

    switch (ctx->pc) {
        case 0x7fc860u: goto label_7fc860;
        case 0x7fc864u: goto label_7fc864;
        case 0x7fc868u: goto label_7fc868;
        case 0x7fc86cu: goto label_7fc86c;
        case 0x7fc870u: goto label_7fc870;
        case 0x7fc874u: goto label_7fc874;
        case 0x7fc878u: goto label_7fc878;
        case 0x7fc87cu: goto label_7fc87c;
        case 0x7fc880u: goto label_7fc880;
        case 0x7fc884u: goto label_7fc884;
        case 0x7fc888u: goto label_7fc888;
        case 0x7fc88cu: goto label_7fc88c;
        case 0x7fc890u: goto label_7fc890;
        case 0x7fc894u: goto label_7fc894;
        case 0x7fc898u: goto label_7fc898;
        case 0x7fc89cu: goto label_7fc89c;
        case 0x7fc8a0u: goto label_7fc8a0;
        case 0x7fc8a4u: goto label_7fc8a4;
        case 0x7fc8a8u: goto label_7fc8a8;
        case 0x7fc8acu: goto label_7fc8ac;
        case 0x7fc8b0u: goto label_7fc8b0;
        case 0x7fc8b4u: goto label_7fc8b4;
        case 0x7fc8b8u: goto label_7fc8b8;
        case 0x7fc8bcu: goto label_7fc8bc;
        case 0x7fc8c0u: goto label_7fc8c0;
        case 0x7fc8c4u: goto label_7fc8c4;
        case 0x7fc8c8u: goto label_7fc8c8;
        case 0x7fc8ccu: goto label_7fc8cc;
        case 0x7fc8d0u: goto label_7fc8d0;
        case 0x7fc8d4u: goto label_7fc8d4;
        case 0x7fc8d8u: goto label_7fc8d8;
        case 0x7fc8dcu: goto label_7fc8dc;
        case 0x7fc8e0u: goto label_7fc8e0;
        case 0x7fc8e4u: goto label_7fc8e4;
        case 0x7fc8e8u: goto label_7fc8e8;
        case 0x7fc8ecu: goto label_7fc8ec;
        case 0x7fc8f0u: goto label_7fc8f0;
        case 0x7fc8f4u: goto label_7fc8f4;
        case 0x7fc8f8u: goto label_7fc8f8;
        case 0x7fc8fcu: goto label_7fc8fc;
        case 0x7fc900u: goto label_7fc900;
        case 0x7fc904u: goto label_7fc904;
        case 0x7fc908u: goto label_7fc908;
        case 0x7fc90cu: goto label_7fc90c;
        case 0x7fc910u: goto label_7fc910;
        case 0x7fc914u: goto label_7fc914;
        case 0x7fc918u: goto label_7fc918;
        case 0x7fc91cu: goto label_7fc91c;
        case 0x7fc920u: goto label_7fc920;
        case 0x7fc924u: goto label_7fc924;
        case 0x7fc928u: goto label_7fc928;
        case 0x7fc92cu: goto label_7fc92c;
        case 0x7fc930u: goto label_7fc930;
        case 0x7fc934u: goto label_7fc934;
        case 0x7fc938u: goto label_7fc938;
        case 0x7fc93cu: goto label_7fc93c;
        case 0x7fc940u: goto label_7fc940;
        case 0x7fc944u: goto label_7fc944;
        case 0x7fc948u: goto label_7fc948;
        case 0x7fc94cu: goto label_7fc94c;
        case 0x7fc950u: goto label_7fc950;
        case 0x7fc954u: goto label_7fc954;
        case 0x7fc958u: goto label_7fc958;
        case 0x7fc95cu: goto label_7fc95c;
        case 0x7fc960u: goto label_7fc960;
        case 0x7fc964u: goto label_7fc964;
        case 0x7fc968u: goto label_7fc968;
        case 0x7fc96cu: goto label_7fc96c;
        case 0x7fc970u: goto label_7fc970;
        case 0x7fc974u: goto label_7fc974;
        case 0x7fc978u: goto label_7fc978;
        case 0x7fc97cu: goto label_7fc97c;
        case 0x7fc980u: goto label_7fc980;
        case 0x7fc984u: goto label_7fc984;
        case 0x7fc988u: goto label_7fc988;
        case 0x7fc98cu: goto label_7fc98c;
        case 0x7fc990u: goto label_7fc990;
        case 0x7fc994u: goto label_7fc994;
        case 0x7fc998u: goto label_7fc998;
        case 0x7fc99cu: goto label_7fc99c;
        case 0x7fc9a0u: goto label_7fc9a0;
        case 0x7fc9a4u: goto label_7fc9a4;
        case 0x7fc9a8u: goto label_7fc9a8;
        case 0x7fc9acu: goto label_7fc9ac;
        case 0x7fc9b0u: goto label_7fc9b0;
        case 0x7fc9b4u: goto label_7fc9b4;
        case 0x7fc9b8u: goto label_7fc9b8;
        case 0x7fc9bcu: goto label_7fc9bc;
        case 0x7fc9c0u: goto label_7fc9c0;
        case 0x7fc9c4u: goto label_7fc9c4;
        case 0x7fc9c8u: goto label_7fc9c8;
        case 0x7fc9ccu: goto label_7fc9cc;
        case 0x7fc9d0u: goto label_7fc9d0;
        case 0x7fc9d4u: goto label_7fc9d4;
        case 0x7fc9d8u: goto label_7fc9d8;
        case 0x7fc9dcu: goto label_7fc9dc;
        case 0x7fc9e0u: goto label_7fc9e0;
        case 0x7fc9e4u: goto label_7fc9e4;
        case 0x7fc9e8u: goto label_7fc9e8;
        case 0x7fc9ecu: goto label_7fc9ec;
        case 0x7fc9f0u: goto label_7fc9f0;
        case 0x7fc9f4u: goto label_7fc9f4;
        case 0x7fc9f8u: goto label_7fc9f8;
        case 0x7fc9fcu: goto label_7fc9fc;
        case 0x7fca00u: goto label_7fca00;
        case 0x7fca04u: goto label_7fca04;
        case 0x7fca08u: goto label_7fca08;
        case 0x7fca0cu: goto label_7fca0c;
        case 0x7fca10u: goto label_7fca10;
        case 0x7fca14u: goto label_7fca14;
        case 0x7fca18u: goto label_7fca18;
        case 0x7fca1cu: goto label_7fca1c;
        case 0x7fca20u: goto label_7fca20;
        case 0x7fca24u: goto label_7fca24;
        case 0x7fca28u: goto label_7fca28;
        case 0x7fca2cu: goto label_7fca2c;
        case 0x7fca30u: goto label_7fca30;
        case 0x7fca34u: goto label_7fca34;
        case 0x7fca38u: goto label_7fca38;
        case 0x7fca3cu: goto label_7fca3c;
        case 0x7fca40u: goto label_7fca40;
        case 0x7fca44u: goto label_7fca44;
        case 0x7fca48u: goto label_7fca48;
        case 0x7fca4cu: goto label_7fca4c;
        case 0x7fca50u: goto label_7fca50;
        case 0x7fca54u: goto label_7fca54;
        case 0x7fca58u: goto label_7fca58;
        case 0x7fca5cu: goto label_7fca5c;
        case 0x7fca60u: goto label_7fca60;
        case 0x7fca64u: goto label_7fca64;
        case 0x7fca68u: goto label_7fca68;
        case 0x7fca6cu: goto label_7fca6c;
        case 0x7fca70u: goto label_7fca70;
        case 0x7fca74u: goto label_7fca74;
        case 0x7fca78u: goto label_7fca78;
        case 0x7fca7cu: goto label_7fca7c;
        case 0x7fca80u: goto label_7fca80;
        case 0x7fca84u: goto label_7fca84;
        case 0x7fca88u: goto label_7fca88;
        case 0x7fca8cu: goto label_7fca8c;
        case 0x7fca90u: goto label_7fca90;
        case 0x7fca94u: goto label_7fca94;
        case 0x7fca98u: goto label_7fca98;
        case 0x7fca9cu: goto label_7fca9c;
        case 0x7fcaa0u: goto label_7fcaa0;
        case 0x7fcaa4u: goto label_7fcaa4;
        case 0x7fcaa8u: goto label_7fcaa8;
        case 0x7fcaacu: goto label_7fcaac;
        case 0x7fcab0u: goto label_7fcab0;
        case 0x7fcab4u: goto label_7fcab4;
        case 0x7fcab8u: goto label_7fcab8;
        case 0x7fcabcu: goto label_7fcabc;
        case 0x7fcac0u: goto label_7fcac0;
        case 0x7fcac4u: goto label_7fcac4;
        case 0x7fcac8u: goto label_7fcac8;
        case 0x7fcaccu: goto label_7fcacc;
        case 0x7fcad0u: goto label_7fcad0;
        case 0x7fcad4u: goto label_7fcad4;
        case 0x7fcad8u: goto label_7fcad8;
        case 0x7fcadcu: goto label_7fcadc;
        case 0x7fcae0u: goto label_7fcae0;
        case 0x7fcae4u: goto label_7fcae4;
        case 0x7fcae8u: goto label_7fcae8;
        case 0x7fcaecu: goto label_7fcaec;
        case 0x7fcaf0u: goto label_7fcaf0;
        case 0x7fcaf4u: goto label_7fcaf4;
        case 0x7fcaf8u: goto label_7fcaf8;
        case 0x7fcafcu: goto label_7fcafc;
        case 0x7fcb00u: goto label_7fcb00;
        case 0x7fcb04u: goto label_7fcb04;
        case 0x7fcb08u: goto label_7fcb08;
        case 0x7fcb0cu: goto label_7fcb0c;
        case 0x7fcb10u: goto label_7fcb10;
        case 0x7fcb14u: goto label_7fcb14;
        case 0x7fcb18u: goto label_7fcb18;
        case 0x7fcb1cu: goto label_7fcb1c;
        case 0x7fcb20u: goto label_7fcb20;
        case 0x7fcb24u: goto label_7fcb24;
        case 0x7fcb28u: goto label_7fcb28;
        case 0x7fcb2cu: goto label_7fcb2c;
        case 0x7fcb30u: goto label_7fcb30;
        case 0x7fcb34u: goto label_7fcb34;
        case 0x7fcb38u: goto label_7fcb38;
        case 0x7fcb3cu: goto label_7fcb3c;
        case 0x7fcb40u: goto label_7fcb40;
        case 0x7fcb44u: goto label_7fcb44;
        case 0x7fcb48u: goto label_7fcb48;
        case 0x7fcb4cu: goto label_7fcb4c;
        case 0x7fcb50u: goto label_7fcb50;
        case 0x7fcb54u: goto label_7fcb54;
        case 0x7fcb58u: goto label_7fcb58;
        case 0x7fcb5cu: goto label_7fcb5c;
        case 0x7fcb60u: goto label_7fcb60;
        case 0x7fcb64u: goto label_7fcb64;
        case 0x7fcb68u: goto label_7fcb68;
        case 0x7fcb6cu: goto label_7fcb6c;
        case 0x7fcb70u: goto label_7fcb70;
        case 0x7fcb74u: goto label_7fcb74;
        case 0x7fcb78u: goto label_7fcb78;
        case 0x7fcb7cu: goto label_7fcb7c;
        case 0x7fcb80u: goto label_7fcb80;
        case 0x7fcb84u: goto label_7fcb84;
        case 0x7fcb88u: goto label_7fcb88;
        case 0x7fcb8cu: goto label_7fcb8c;
        case 0x7fcb90u: goto label_7fcb90;
        case 0x7fcb94u: goto label_7fcb94;
        case 0x7fcb98u: goto label_7fcb98;
        case 0x7fcb9cu: goto label_7fcb9c;
        case 0x7fcba0u: goto label_7fcba0;
        case 0x7fcba4u: goto label_7fcba4;
        case 0x7fcba8u: goto label_7fcba8;
        case 0x7fcbacu: goto label_7fcbac;
        case 0x7fcbb0u: goto label_7fcbb0;
        case 0x7fcbb4u: goto label_7fcbb4;
        case 0x7fcbb8u: goto label_7fcbb8;
        case 0x7fcbbcu: goto label_7fcbbc;
        case 0x7fcbc0u: goto label_7fcbc0;
        case 0x7fcbc4u: goto label_7fcbc4;
        case 0x7fcbc8u: goto label_7fcbc8;
        case 0x7fcbccu: goto label_7fcbcc;
        case 0x7fcbd0u: goto label_7fcbd0;
        case 0x7fcbd4u: goto label_7fcbd4;
        case 0x7fcbd8u: goto label_7fcbd8;
        case 0x7fcbdcu: goto label_7fcbdc;
        case 0x7fcbe0u: goto label_7fcbe0;
        case 0x7fcbe4u: goto label_7fcbe4;
        case 0x7fcbe8u: goto label_7fcbe8;
        case 0x7fcbecu: goto label_7fcbec;
        case 0x7fcbf0u: goto label_7fcbf0;
        case 0x7fcbf4u: goto label_7fcbf4;
        case 0x7fcbf8u: goto label_7fcbf8;
        case 0x7fcbfcu: goto label_7fcbfc;
        case 0x7fcc00u: goto label_7fcc00;
        case 0x7fcc04u: goto label_7fcc04;
        case 0x7fcc08u: goto label_7fcc08;
        case 0x7fcc0cu: goto label_7fcc0c;
        case 0x7fcc10u: goto label_7fcc10;
        case 0x7fcc14u: goto label_7fcc14;
        case 0x7fcc18u: goto label_7fcc18;
        case 0x7fcc1cu: goto label_7fcc1c;
        case 0x7fcc20u: goto label_7fcc20;
        case 0x7fcc24u: goto label_7fcc24;
        case 0x7fcc28u: goto label_7fcc28;
        case 0x7fcc2cu: goto label_7fcc2c;
        case 0x7fcc30u: goto label_7fcc30;
        case 0x7fcc34u: goto label_7fcc34;
        case 0x7fcc38u: goto label_7fcc38;
        case 0x7fcc3cu: goto label_7fcc3c;
        case 0x7fcc40u: goto label_7fcc40;
        case 0x7fcc44u: goto label_7fcc44;
        case 0x7fcc48u: goto label_7fcc48;
        case 0x7fcc4cu: goto label_7fcc4c;
        case 0x7fcc50u: goto label_7fcc50;
        case 0x7fcc54u: goto label_7fcc54;
        case 0x7fcc58u: goto label_7fcc58;
        case 0x7fcc5cu: goto label_7fcc5c;
        case 0x7fcc60u: goto label_7fcc60;
        case 0x7fcc64u: goto label_7fcc64;
        case 0x7fcc68u: goto label_7fcc68;
        case 0x7fcc6cu: goto label_7fcc6c;
        case 0x7fcc70u: goto label_7fcc70;
        case 0x7fcc74u: goto label_7fcc74;
        case 0x7fcc78u: goto label_7fcc78;
        case 0x7fcc7cu: goto label_7fcc7c;
        case 0x7fcc80u: goto label_7fcc80;
        case 0x7fcc84u: goto label_7fcc84;
        case 0x7fcc88u: goto label_7fcc88;
        case 0x7fcc8cu: goto label_7fcc8c;
        case 0x7fcc90u: goto label_7fcc90;
        case 0x7fcc94u: goto label_7fcc94;
        case 0x7fcc98u: goto label_7fcc98;
        case 0x7fcc9cu: goto label_7fcc9c;
        case 0x7fcca0u: goto label_7fcca0;
        case 0x7fcca4u: goto label_7fcca4;
        case 0x7fcca8u: goto label_7fcca8;
        case 0x7fccacu: goto label_7fccac;
        case 0x7fccb0u: goto label_7fccb0;
        case 0x7fccb4u: goto label_7fccb4;
        case 0x7fccb8u: goto label_7fccb8;
        case 0x7fccbcu: goto label_7fccbc;
        case 0x7fccc0u: goto label_7fccc0;
        case 0x7fccc4u: goto label_7fccc4;
        case 0x7fccc8u: goto label_7fccc8;
        case 0x7fccccu: goto label_7fcccc;
        case 0x7fccd0u: goto label_7fccd0;
        case 0x7fccd4u: goto label_7fccd4;
        case 0x7fccd8u: goto label_7fccd8;
        case 0x7fccdcu: goto label_7fccdc;
        case 0x7fcce0u: goto label_7fcce0;
        case 0x7fcce4u: goto label_7fcce4;
        case 0x7fcce8u: goto label_7fcce8;
        case 0x7fccecu: goto label_7fccec;
        case 0x7fccf0u: goto label_7fccf0;
        case 0x7fccf4u: goto label_7fccf4;
        case 0x7fccf8u: goto label_7fccf8;
        case 0x7fccfcu: goto label_7fccfc;
        case 0x7fcd00u: goto label_7fcd00;
        case 0x7fcd04u: goto label_7fcd04;
        case 0x7fcd08u: goto label_7fcd08;
        case 0x7fcd0cu: goto label_7fcd0c;
        case 0x7fcd10u: goto label_7fcd10;
        case 0x7fcd14u: goto label_7fcd14;
        case 0x7fcd18u: goto label_7fcd18;
        case 0x7fcd1cu: goto label_7fcd1c;
        case 0x7fcd20u: goto label_7fcd20;
        case 0x7fcd24u: goto label_7fcd24;
        case 0x7fcd28u: goto label_7fcd28;
        case 0x7fcd2cu: goto label_7fcd2c;
        case 0x7fcd30u: goto label_7fcd30;
        case 0x7fcd34u: goto label_7fcd34;
        case 0x7fcd38u: goto label_7fcd38;
        case 0x7fcd3cu: goto label_7fcd3c;
        case 0x7fcd40u: goto label_7fcd40;
        case 0x7fcd44u: goto label_7fcd44;
        case 0x7fcd48u: goto label_7fcd48;
        case 0x7fcd4cu: goto label_7fcd4c;
        case 0x7fcd50u: goto label_7fcd50;
        case 0x7fcd54u: goto label_7fcd54;
        case 0x7fcd58u: goto label_7fcd58;
        case 0x7fcd5cu: goto label_7fcd5c;
        case 0x7fcd60u: goto label_7fcd60;
        case 0x7fcd64u: goto label_7fcd64;
        case 0x7fcd68u: goto label_7fcd68;
        case 0x7fcd6cu: goto label_7fcd6c;
        case 0x7fcd70u: goto label_7fcd70;
        case 0x7fcd74u: goto label_7fcd74;
        case 0x7fcd78u: goto label_7fcd78;
        case 0x7fcd7cu: goto label_7fcd7c;
        case 0x7fcd80u: goto label_7fcd80;
        case 0x7fcd84u: goto label_7fcd84;
        case 0x7fcd88u: goto label_7fcd88;
        case 0x7fcd8cu: goto label_7fcd8c;
        case 0x7fcd90u: goto label_7fcd90;
        case 0x7fcd94u: goto label_7fcd94;
        case 0x7fcd98u: goto label_7fcd98;
        case 0x7fcd9cu: goto label_7fcd9c;
        case 0x7fcda0u: goto label_7fcda0;
        case 0x7fcda4u: goto label_7fcda4;
        case 0x7fcda8u: goto label_7fcda8;
        case 0x7fcdacu: goto label_7fcdac;
        case 0x7fcdb0u: goto label_7fcdb0;
        case 0x7fcdb4u: goto label_7fcdb4;
        case 0x7fcdb8u: goto label_7fcdb8;
        case 0x7fcdbcu: goto label_7fcdbc;
        case 0x7fcdc0u: goto label_7fcdc0;
        case 0x7fcdc4u: goto label_7fcdc4;
        case 0x7fcdc8u: goto label_7fcdc8;
        case 0x7fcdccu: goto label_7fcdcc;
        case 0x7fcdd0u: goto label_7fcdd0;
        case 0x7fcdd4u: goto label_7fcdd4;
        case 0x7fcdd8u: goto label_7fcdd8;
        case 0x7fcddcu: goto label_7fcddc;
        case 0x7fcde0u: goto label_7fcde0;
        case 0x7fcde4u: goto label_7fcde4;
        case 0x7fcde8u: goto label_7fcde8;
        case 0x7fcdecu: goto label_7fcdec;
        case 0x7fcdf0u: goto label_7fcdf0;
        case 0x7fcdf4u: goto label_7fcdf4;
        case 0x7fcdf8u: goto label_7fcdf8;
        case 0x7fcdfcu: goto label_7fcdfc;
        case 0x7fce00u: goto label_7fce00;
        case 0x7fce04u: goto label_7fce04;
        case 0x7fce08u: goto label_7fce08;
        case 0x7fce0cu: goto label_7fce0c;
        case 0x7fce10u: goto label_7fce10;
        case 0x7fce14u: goto label_7fce14;
        case 0x7fce18u: goto label_7fce18;
        case 0x7fce1cu: goto label_7fce1c;
        case 0x7fce20u: goto label_7fce20;
        case 0x7fce24u: goto label_7fce24;
        case 0x7fce28u: goto label_7fce28;
        case 0x7fce2cu: goto label_7fce2c;
        case 0x7fce30u: goto label_7fce30;
        case 0x7fce34u: goto label_7fce34;
        case 0x7fce38u: goto label_7fce38;
        case 0x7fce3cu: goto label_7fce3c;
        case 0x7fce40u: goto label_7fce40;
        case 0x7fce44u: goto label_7fce44;
        case 0x7fce48u: goto label_7fce48;
        case 0x7fce4cu: goto label_7fce4c;
        case 0x7fce50u: goto label_7fce50;
        case 0x7fce54u: goto label_7fce54;
        case 0x7fce58u: goto label_7fce58;
        case 0x7fce5cu: goto label_7fce5c;
        case 0x7fce60u: goto label_7fce60;
        case 0x7fce64u: goto label_7fce64;
        case 0x7fce68u: goto label_7fce68;
        case 0x7fce6cu: goto label_7fce6c;
        case 0x7fce70u: goto label_7fce70;
        case 0x7fce74u: goto label_7fce74;
        case 0x7fce78u: goto label_7fce78;
        case 0x7fce7cu: goto label_7fce7c;
        case 0x7fce80u: goto label_7fce80;
        case 0x7fce84u: goto label_7fce84;
        case 0x7fce88u: goto label_7fce88;
        case 0x7fce8cu: goto label_7fce8c;
        case 0x7fce90u: goto label_7fce90;
        case 0x7fce94u: goto label_7fce94;
        case 0x7fce98u: goto label_7fce98;
        case 0x7fce9cu: goto label_7fce9c;
        case 0x7fcea0u: goto label_7fcea0;
        case 0x7fcea4u: goto label_7fcea4;
        case 0x7fcea8u: goto label_7fcea8;
        case 0x7fceacu: goto label_7fceac;
        case 0x7fceb0u: goto label_7fceb0;
        case 0x7fceb4u: goto label_7fceb4;
        case 0x7fceb8u: goto label_7fceb8;
        case 0x7fcebcu: goto label_7fcebc;
        case 0x7fcec0u: goto label_7fcec0;
        case 0x7fcec4u: goto label_7fcec4;
        case 0x7fcec8u: goto label_7fcec8;
        case 0x7fceccu: goto label_7fcecc;
        default: break;
    }

    ctx->pc = 0x7fc860u;

label_7fc860:
    // 0x7fc860: 0x27bdfd10  addiu       $sp, $sp, -0x2F0
    ctx->pc = 0x7fc860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966544));
label_7fc864:
    // 0x7fc864: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7fc864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_7fc868:
    // 0x7fc868: 0x7fb002e0  sq          $s0, 0x2E0($sp)
    ctx->pc = 0x7fc868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 16));
label_7fc86c:
    // 0x7fc86c: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x7fc86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_7fc870:
    // 0x7fc870: 0x7fb102d0  sq          $s1, 0x2D0($sp)
    ctx->pc = 0x7fc870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 17));
label_7fc874:
    // 0x7fc874: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7fc874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7fc878:
    // 0x7fc878: 0x7fb70270  sq          $s7, 0x270($sp)
    ctx->pc = 0x7fc878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 23));
label_7fc87c:
    // 0x7fc87c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7fc87cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7fc880:
    // 0x7fc880: 0x7fbe0260  sq          $fp, 0x260($sp)
    ctx->pc = 0x7fc880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 30));
label_7fc884:
    // 0x7fc884: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7fc884u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7fc888:
    // 0x7fc888: 0x7fb202c0  sq          $s2, 0x2C0($sp)
    ctx->pc = 0x7fc888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 18));
label_7fc88c:
    // 0x7fc88c: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x7fc88cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7fc890:
    // 0x7fc890: 0x7fb302b0  sq          $s3, 0x2B0($sp)
    ctx->pc = 0x7fc890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 19));
label_7fc894:
    // 0x7fc894: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7fc894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_7fc898:
    // 0x7fc898: 0x7fb402a0  sq          $s4, 0x2A0($sp)
    ctx->pc = 0x7fc898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 20));
label_7fc89c:
    // 0x7fc89c: 0x7fb50290  sq          $s5, 0x290($sp)
    ctx->pc = 0x7fc89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 21));
label_7fc8a0:
    // 0x7fc8a0: 0x7fb60280  sq          $s6, 0x280($sp)
    ctx->pc = 0x7fc8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 22));
label_7fc8a4:
    // 0x7fc8a4: 0xffbf0250  sd          $ra, 0x250($sp)
    ctx->pc = 0x7fc8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 592), GPR_U64(ctx, 31));
label_7fc8a8:
    // 0x7fc8a8: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x7fc8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fc8ac:
    // 0x7fc8ac: 0x8ee90008  lw          $t1, 0x8($s7)
    ctx->pc = 0x7fc8acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
label_7fc8b0:
    // 0x7fc8b0: 0xafa70238  sw          $a3, 0x238($sp)
    ctx->pc = 0x7fc8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 7));
label_7fc8b4:
    // 0x7fc8b4: 0xafa00244  sw          $zero, 0x244($sp)
    ctx->pc = 0x7fc8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 0));
label_7fc8b8:
    // 0x7fc8b8: 0xafa0022c  sw          $zero, 0x22C($sp)
    ctx->pc = 0x7fc8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 556), GPR_U32(ctx, 0));
label_7fc8bc:
    // 0x7fc8bc: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_7fc8c0:
    if (ctx->pc == 0x7FC8C0u) {
        ctx->pc = 0x7FC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC8BCu;
        // 0x7fc8c0: 0xafa20248  sw          $v0, 0x248($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC8C4u;
        goto label_7fc8c4;
    }
    ctx->pc = 0x7FC8BCu;
    {
        const bool branch_taken_0x7fc8bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC8BCu;
        // 0x7fc8c0: 0xafa20248  sw          $v0, 0x248($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc8bc) {
            ctx->pc = 0x7FC8E0u;
            goto label_7fc8e0;
        }
    }
    ctx->pc = 0x7FC8C4u;
label_7fc8c4:
    // 0x7fc8c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7fc8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7fc8c8:
    // 0x7fc8c8: 0x8fa40248  lw          $a0, 0x248($sp)
    ctx->pc = 0x7fc8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
label_7fc8cc:
    // 0x7fc8cc: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x7fc8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
label_7fc8d0:
    // 0x7fc8d0: 0xafa900d4  sw          $t1, 0xD4($sp)
    ctx->pc = 0x7fc8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 9));
label_7fc8d4:
    // 0x7fc8d4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7fc8d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7fc8d8:
    // 0x7fc8d8: 0xa0f809  jalr        $a1
label_7fc8dc:
    if (ctx->pc == 0x7FC8DCu) {
        ctx->pc = 0x7FC8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC8D8u;
        // 0x7fc8dc: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC8E0u;
        goto label_7fc8e0;
    }
    ctx->pc = 0x7FC8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7FC8E0u);
        ctx->pc = 0x7FC8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC8D8u;
        // 0x7fc8dc: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FC8D8u, 0x7FC8E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FC8E0u;
label_7fc8e0:
    // 0x7fc8e0: 0x8fa30238  lw          $v1, 0x238($sp)
    ctx->pc = 0x7fc8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
label_7fc8e4:
    // 0x7fc8e4: 0x27b50030  addiu       $s5, $sp, 0x30
    ctx->pc = 0x7fc8e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_7fc8e8:
    // 0x7fc8e8: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
label_7fc8ec:
    if (ctx->pc == 0x7FC8ECu) {
        ctx->pc = 0x7FC8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC8E8u;
        // 0x7fc8ec: 0x27b6004c  addiu       $s6, $sp, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC8F0u;
        goto label_7fc8f0;
    }
    ctx->pc = 0x7FC8E8u;
    {
        const bool branch_taken_0x7fc8e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC8E8u;
        // 0x7fc8ec: 0x27b6004c  addiu       $s6, $sp, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc8e8) {
            ctx->pc = 0x7FC91Cu;
            goto label_7fc91c;
        }
    }
    ctx->pc = 0x7FC8F0u;
label_7fc8f0:
    // 0x7fc8f0: 0x5620000b  bnel        $s1, $zero, . + 4 + (0xB << 2)
label_7fc8f4:
    if (ctx->pc == 0x7FC8F4u) {
        ctx->pc = 0x7FC8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC8F0u;
        // 0x7fc8f4: 0x8fc20000  lw          $v0, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC8F8u;
        goto label_7fc8f8;
    }
    ctx->pc = 0x7FC8F0u;
    {
        const bool branch_taken_0x7fc8f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fc8f0) {
            ctx->pc = 0x7FC8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC8F0u;
            // 0x7fc8f4: 0x8fc20000  lw          $v0, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC920u;
            goto label_7fc920;
        }
    }
    ctx->pc = 0x7FC8F8u;
label_7fc8f8:
    // 0x7fc8f8: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x7fc8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_7fc8fc:
    // 0x7fc8fc: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_7fc900:
    if (ctx->pc == 0x7FC900u) {
        ctx->pc = 0x7FC900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC8FCu;
        // 0x7fc900: 0x8fc20000  lw          $v0, 0x0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC904u;
        goto label_7fc904;
    }
    ctx->pc = 0x7FC8FCu;
    {
        const bool branch_taken_0x7fc8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fc8fc) {
            ctx->pc = 0x7FC900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC8FCu;
            // 0x7fc900: 0x8fc20000  lw          $v0, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC920u;
            goto label_7fc920;
        }
    }
    ctx->pc = 0x7FC904u;
label_7fc904:
    // 0x7fc904: 0x0  nop
    ctx->pc = 0x7fc904u;
    // NOP
label_7fc908:
    // 0x7fc908: 0xc20363e  jal         func_80D8F8
label_7fc90c:
    if (ctx->pc == 0x7FC90Cu) {
        ctx->pc = 0x7FC90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC908u;
        // 0x7fc90c: 0x8ee40004  lw          $a0, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC910u;
        goto label_7fc910;
    }
    ctx->pc = 0x7FC908u;
    SET_GPR_U32(ctx, 31, 0x7FC910u);
    ctx->pc = 0x7FC90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC908u;
    // 0x7fc90c: 0x8ee40004  lw          $a0, 0x4($s7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D8F8u, 0x7FC908u, 0x7FC910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC910u;
label_7fc910:
    // 0x7fc910: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x7fc910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_7fc914:
    // 0x7fc914: 0x1460fffc  bnez        $v1, . + 4 + (-0x4 << 2)
label_7fc918:
    if (ctx->pc == 0x7FC918u) {
        ctx->pc = 0x7FC91Cu;
        goto label_7fc91c;
    }
    ctx->pc = 0x7FC914u;
    {
        const bool branch_taken_0x7fc914 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fc914) {
            ctx->pc = 0x7FC908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fc908;
        }
    }
    ctx->pc = 0x7FC91Cu;
label_7fc91c:
    // 0x7fc91c: 0x8fc20000  lw          $v0, 0x0($fp)
    ctx->pc = 0x7fc91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_7fc920:
    // 0x7fc920: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7fc920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7fc924:
    // 0x7fc924: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7fc924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_7fc928:
    // 0x7fc928: 0xa3a4003c  sb          $a0, 0x3C($sp)
    ctx->pc = 0x7fc928u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 4));
label_7fc92c:
    // 0x7fc92c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7fc92cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_7fc930:
    // 0x7fc930: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7fc930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7fc934:
    // 0x7fc934: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x7fc934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_7fc938:
    // 0x7fc938: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7fc938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7fc93c:
    // 0x7fc93c: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x7fc93cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
label_7fc940:
    // 0x7fc940: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7fc940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fc944:
    // 0x7fc944: 0xafbe0038  sw          $fp, 0x38($sp)
    ctx->pc = 0x7fc944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 30));
label_7fc948:
    // 0x7fc948: 0x40f809  jalr        $v0
label_7fc94c:
    if (ctx->pc == 0x7FC94Cu) {
        ctx->pc = 0x7FC94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC948u;
        // 0x7fc94c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC950u;
        goto label_7fc950;
    }
    ctx->pc = 0x7FC948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FC950u);
        ctx->pc = 0x7FC94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC948u;
        // 0x7fc94c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FC948u, 0x7FC950u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FC950u;
label_7fc950:
    // 0x7fc950: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fc950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc954:
    // 0x7fc954: 0x16000147  bnez        $s0, . + 4 + (0x147 << 2)
label_7fc958:
    if (ctx->pc == 0x7FC958u) {
        ctx->pc = 0x7FC958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC954u;
        // 0x7fc958: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC95Cu;
        goto label_7fc95c;
    }
    ctx->pc = 0x7FC954u;
    {
        const bool branch_taken_0x7fc954 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC954u;
        // 0x7fc958: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc954) {
            ctx->pc = 0x7FCE74u;
            goto label_7fce74;
        }
    }
    ctx->pc = 0x7FC95Cu;
label_7fc95c:
    // 0x7fc95c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7fc95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7fc960:
    // 0x7fc960: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7fc960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fc964:
    // 0x7fc964: 0xc1fec60  jal         func_7FB180
label_7fc968:
    if (ctx->pc == 0x7FC968u) {
        ctx->pc = 0x7FC968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC964u;
        // 0x7fc968: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC96Cu;
        goto label_7fc96c;
    }
    ctx->pc = 0x7FC964u;
    SET_GPR_U32(ctx, 31, 0x7FC96Cu);
    ctx->pc = 0x7FC968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC964u;
    // 0x7fc968: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FC964u, 0x7FC96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC96Cu;
label_7fc96c:
    // 0x7fc96c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fc96cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc970:
    // 0x7fc970: 0x56000097  bnel        $s0, $zero, . + 4 + (0x97 << 2)
label_7fc974:
    if (ctx->pc == 0x7FC974u) {
        ctx->pc = 0x7FC974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC970u;
        // 0x7fc974: 0xafa0023c  sw          $zero, 0x23C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC978u;
        goto label_7fc978;
    }
    ctx->pc = 0x7FC970u;
    {
        const bool branch_taken_0x7fc970 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fc970) {
            ctx->pc = 0x7FC974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC970u;
            // 0x7fc974: 0xafa0023c  sw          $zero, 0x23C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FCBD0u;
            goto label_7fcbd0;
        }
    }
    ctx->pc = 0x7FC978u;
label_7fc978:
    // 0x7fc978: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7fc978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7fc97c:
    // 0x7fc97c: 0x24034244  addiu       $v1, $zero, 0x4244
    ctx->pc = 0x7fc97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16964));
label_7fc980:
    // 0x7fc980: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x7fc980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_7fc984:
    // 0x7fc984: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_7fc988:
    if (ctx->pc == 0x7FC988u) {
        ctx->pc = 0x7FC988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC984u;
        // 0x7fc988: 0x2410002c  addiu       $s0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC98Cu;
        goto label_7fc98c;
    }
    ctx->pc = 0x7FC984u;
    {
        const bool branch_taken_0x7fc984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7FC988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC984u;
        // 0x7fc988: 0x2410002c  addiu       $s0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc984) {
            ctx->pc = 0x7FC9B0u;
            goto label_7fc9b0;
        }
    }
    ctx->pc = 0x7FC98Cu;
label_7fc98c:
    // 0x7fc98c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fc98cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7fc990:
    // 0x7fc990: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x7fc990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
label_7fc994:
    // 0x7fc994: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x7fc994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_7fc998:
    // 0x7fc998: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_7fc99c:
    if (ctx->pc == 0x7FC99Cu) {
        ctx->pc = 0x7FC99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC998u;
        // 0x7fc99c: 0x24100025  addiu       $s0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC9A0u;
        goto label_7fc9a0;
    }
    ctx->pc = 0x7FC998u;
    {
        const bool branch_taken_0x7fc998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7FC99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC998u;
        // 0x7fc99c: 0x24100025  addiu       $s0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc998) {
            ctx->pc = 0x7FC9B0u;
            goto label_7fc9b0;
        }
    }
    ctx->pc = 0x7FC9A0u;
label_7fc9a0:
    // 0x7fc9a0: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x7fc9a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
label_7fc9a4:
    // 0x7fc9a4: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x7fc9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_7fc9a8:
    // 0x7fc9a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7fc9a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fc9ac:
    // 0x7fc9ac: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x7fc9acu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_7fc9b0:
    // 0x7fc9b0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7fc9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_7fc9b4:
    // 0x7fc9b4: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x7fc9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_7fc9b8:
    // 0x7fc9b8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x7fc9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_7fc9bc:
    // 0x7fc9bc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7fc9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7fc9c0:
    // 0x7fc9c0: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x7fc9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_7fc9c4:
    // 0x7fc9c4: 0x16000082  bnez        $s0, . + 4 + (0x82 << 2)
label_7fc9c8:
    if (ctx->pc == 0x7FC9C8u) {
        ctx->pc = 0x7FC9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC9C4u;
        // 0x7fc9c8: 0xafa0023c  sw          $zero, 0x23C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC9CCu;
        goto label_7fc9cc;
    }
    ctx->pc = 0x7FC9C4u;
    {
        const bool branch_taken_0x7fc9c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC9C4u;
        // 0x7fc9c8: 0xafa0023c  sw          $zero, 0x23C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc9c4) {
            ctx->pc = 0x7FCBD0u;
            goto label_7fcbd0;
        }
    }
    ctx->pc = 0x7FC9CCu;
label_7fc9cc:
    // 0x7fc9cc: 0x27a50220  addiu       $a1, $sp, 0x220
    ctx->pc = 0x7fc9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
label_7fc9d0:
    // 0x7fc9d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7fc9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7fc9d4:
    // 0x7fc9d4: 0xc1fec60  jal         func_7FB180
label_7fc9d8:
    if (ctx->pc == 0x7FC9D8u) {
        ctx->pc = 0x7FC9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC9D4u;
        // 0x7fc9d8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC9DCu;
        goto label_7fc9dc;
    }
    ctx->pc = 0x7FC9D4u;
    SET_GPR_U32(ctx, 31, 0x7FC9DCu);
    ctx->pc = 0x7FC9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC9D4u;
    // 0x7fc9d8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FC9D4u, 0x7FC9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC9DCu;
label_7fc9dc:
    // 0x7fc9dc: 0x8fa50220  lw          $a1, 0x220($sp)
    ctx->pc = 0x7fc9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
label_7fc9e0:
    // 0x7fc9e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fc9e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc9e4:
    // 0x7fc9e4: 0x1600007a  bnez        $s0, . + 4 + (0x7A << 2)
label_7fc9e8:
    if (ctx->pc == 0x7FC9E8u) {
        ctx->pc = 0x7FC9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC9E4u;
        // 0x7fc9e8: 0xafa5023c  sw          $a1, 0x23C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC9ECu;
        goto label_7fc9ec;
    }
    ctx->pc = 0x7FC9E4u;
    {
        const bool branch_taken_0x7fc9e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC9E4u;
        // 0x7fc9e8: 0xafa5023c  sw          $a1, 0x23C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc9e4) {
            ctx->pc = 0x7FCBD0u;
            goto label_7fcbd0;
        }
    }
    ctx->pc = 0x7FC9ECu;
label_7fc9ec:
    // 0x7fc9ec: 0x27b00228  addiu       $s0, $sp, 0x228
    ctx->pc = 0x7fc9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
label_7fc9f0:
    // 0x7fc9f0: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x7fc9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_7fc9f4:
    // 0x7fc9f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7fc9f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7fc9f8:
    // 0x7fc9f8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7fc9f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7fc9fc:
    // 0x7fc9fc: 0x27a50224  addiu       $a1, $sp, 0x224
    ctx->pc = 0x7fc9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 548));
label_7fca00:
    // 0x7fca00: 0x40f809  jalr        $v0
label_7fca04:
    if (ctx->pc == 0x7FCA04u) {
        ctx->pc = 0x7FCA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA00u;
        // 0x7fca04: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCA08u;
        goto label_7fca08;
    }
    ctx->pc = 0x7FCA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FCA08u);
        ctx->pc = 0x7FCA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA00u;
        // 0x7fca04: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FCA00u, 0x7FCA08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FCA08u;
label_7fca08:
    // 0x7fca08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fca08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fca0c:
    // 0x7fca0c: 0x8fa30228  lw          $v1, 0x228($sp)
    ctx->pc = 0x7fca0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
label_7fca10:
    // 0x7fca10: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7fca10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fca14:
    // 0x7fca14: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_7fca18:
    if (ctx->pc == 0x7FCA18u) {
        ctx->pc = 0x7FCA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA14u;
        // 0x7fca18: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCA1Cu;
        goto label_7fca1c;
    }
    ctx->pc = 0x7FCA14u;
    {
        const bool branch_taken_0x7fca14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FCA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA14u;
        // 0x7fca18: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fca14) {
            ctx->pc = 0x7FCA24u;
            goto label_7fca24;
        }
    }
    ctx->pc = 0x7FCA1Cu;
label_7fca1c:
    // 0x7fca1c: 0x1000000b  b           . + 4 + (0xB << 2)
label_7fca20:
    if (ctx->pc == 0x7FCA20u) {
        ctx->pc = 0x7FCA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA1Cu;
        // 0x7fca20: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCA24u;
        goto label_7fca24;
    }
    ctx->pc = 0x7FCA1Cu;
    {
        const bool branch_taken_0x7fca1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA1Cu;
        // 0x7fca20: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fca1c) {
            ctx->pc = 0x7FCA4Cu;
            goto label_7fca4c;
        }
    }
    ctx->pc = 0x7FCA24u;
label_7fca24:
    // 0x7fca24: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7fca24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_7fca28:
    // 0x7fca28: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x7fca28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7fca2c:
    // 0x7fca2c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7fca2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_7fca30:
    // 0x7fca30: 0x8fa30224  lw          $v1, 0x224($sp)
    ctx->pc = 0x7fca30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
label_7fca34:
    // 0x7fca34: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7fca34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7fca38:
    // 0x7fca38: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x7fca38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_7fca3c:
    // 0x7fca3c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x7fca3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_7fca40:
    // 0x7fca40: 0x661826  xor         $v1, $v1, $a2
    ctx->pc = 0x7fca40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 6));
label_7fca44:
    // 0x7fca44: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x7fca44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_7fca48:
    // 0x7fca48: 0xa3800b  movn        $s0, $a1, $v1
    ctx->pc = 0x7fca48u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
label_7fca4c:
    // 0x7fca4c: 0x16000061  bnez        $s0, . + 4 + (0x61 << 2)
label_7fca50:
    if (ctx->pc == 0x7FCA50u) {
        ctx->pc = 0x7FCA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA4Cu;
        // 0x7fca50: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCA54u;
        goto label_7fca54;
    }
    ctx->pc = 0x7FCA4Cu;
    {
        const bool branch_taken_0x7fca4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FCA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA4Cu;
        // 0x7fca50: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fca4c) {
            ctx->pc = 0x7FCBD4u;
            goto label_7fcbd4;
        }
    }
    ctx->pc = 0x7FCA54u;
label_7fca54:
    // 0x7fca54: 0x8fa2023c  lw          $v0, 0x23C($sp)
    ctx->pc = 0x7fca54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
label_7fca58:
    // 0x7fca58: 0x27a6022c  addiu       $a2, $sp, 0x22C
    ctx->pc = 0x7fca58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 556));
label_7fca5c:
    // 0x7fca5c: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x7fca5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_7fca60:
    // 0x7fca60: 0x24450007  addiu       $a1, $v0, 0x7
    ctx->pc = 0x7fca60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
label_7fca64:
    // 0x7fca64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7fca64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7fca68:
    // 0x7fca68: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7fca68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_7fca6c:
    // 0x7fca6c: 0x528c2  srl         $a1, $a1, 3
    ctx->pc = 0x7fca6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
label_7fca70:
    // 0x7fca70: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fca70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fca74:
    // 0x7fca74: 0xc1fdd78  jal         func_7F75E0
label_7fca78:
    if (ctx->pc == 0x7FCA78u) {
        ctx->pc = 0x7FCA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA74u;
        // 0x7fca78: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCA7Cu;
        goto label_7fca7c;
    }
    ctx->pc = 0x7FCA74u;
    SET_GPR_U32(ctx, 31, 0x7FCA7Cu);
    ctx->pc = 0x7FCA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FCA74u;
    // 0x7fca78: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F75E0u, 0x7FCA74u, 0x7FCA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FCA7Cu;
label_7fca7c:
    // 0x7fca7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fca7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fca80:
    // 0x7fca80: 0x16000054  bnez        $s0, . + 4 + (0x54 << 2)
label_7fca84:
    if (ctx->pc == 0x7FCA84u) {
        ctx->pc = 0x7FCA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA80u;
        // 0x7fca84: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCA88u;
        goto label_7fca88;
    }
    ctx->pc = 0x7FCA80u;
    {
        const bool branch_taken_0x7fca80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FCA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA80u;
        // 0x7fca84: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fca80) {
            ctx->pc = 0x7FCBD4u;
            goto label_7fcbd4;
        }
    }
    ctx->pc = 0x7FCA88u;
label_7fca88:
    // 0x7fca88: 0x8fa5022c  lw          $a1, 0x22C($sp)
    ctx->pc = 0x7fca88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
label_7fca8c:
    // 0x7fca8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7fca8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7fca90:
    // 0x7fca90: 0xc1fec60  jal         func_7FB180
label_7fca94:
    if (ctx->pc == 0x7FCA94u) {
        ctx->pc = 0x7FCA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA90u;
        // 0x7fca94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCA98u;
        goto label_7fca98;
    }
    ctx->pc = 0x7FCA90u;
    SET_GPR_U32(ctx, 31, 0x7FCA98u);
    ctx->pc = 0x7FCA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FCA90u;
    // 0x7fca94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FCA90u, 0x7FCA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FCA98u;
label_7fca98:
    // 0x7fca98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fca98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fca9c:
    // 0x7fca9c: 0x1600004d  bnez        $s0, . + 4 + (0x4D << 2)
label_7fcaa0:
    if (ctx->pc == 0x7FCAA0u) {
        ctx->pc = 0x7FCAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA9Cu;
        // 0x7fcaa0: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCAA4u;
        goto label_7fcaa4;
    }
    ctx->pc = 0x7FCA9Cu;
    {
        const bool branch_taken_0x7fca9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FCAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCA9Cu;
        // 0x7fcaa0: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fca9c) {
            ctx->pc = 0x7FCBD4u;
            goto label_7fcbd4;
        }
    }
    ctx->pc = 0x7FCAA4u;
label_7fcaa4:
    // 0x7fcaa4: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x7fcaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_7fcaa8:
    // 0x7fcaa8: 0x27a70228  addiu       $a3, $sp, 0x228
    ctx->pc = 0x7fcaa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
label_7fcaac:
    // 0x7fcaac: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7fcaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7fcab0:
    // 0x7fcab0: 0x27a50230  addiu       $a1, $sp, 0x230
    ctx->pc = 0x7fcab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
label_7fcab4:
    // 0x7fcab4: 0x40f809  jalr        $v0
label_7fcab8:
    if (ctx->pc == 0x7FCAB8u) {
        ctx->pc = 0x7FCAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCAB4u;
        // 0x7fcab8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCABCu;
        goto label_7fcabc;
    }
    ctx->pc = 0x7FCAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FCABCu);
        ctx->pc = 0x7FCAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCAB4u;
        // 0x7fcab8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FCAB4u, 0x7FCABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FCABCu;
label_7fcabc:
    // 0x7fcabc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fcabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fcac0:
    // 0x7fcac0: 0x8fa30228  lw          $v1, 0x228($sp)
    ctx->pc = 0x7fcac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
label_7fcac4:
    // 0x7fcac4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7fcac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fcac8:
    // 0x7fcac8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_7fcacc:
    if (ctx->pc == 0x7FCACCu) {
        ctx->pc = 0x7FCACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCAC8u;
        // 0x7fcacc: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCAD0u;
        goto label_7fcad0;
    }
    ctx->pc = 0x7FCAC8u;
    {
        const bool branch_taken_0x7fcac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FCACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCAC8u;
        // 0x7fcacc: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcac8) {
            ctx->pc = 0x7FCAD8u;
            goto label_7fcad8;
        }
    }
    ctx->pc = 0x7FCAD0u;
label_7fcad0:
    // 0x7fcad0: 0x1000000b  b           . + 4 + (0xB << 2)
label_7fcad4:
    if (ctx->pc == 0x7FCAD4u) {
        ctx->pc = 0x7FCAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCAD0u;
        // 0x7fcad4: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCAD8u;
        goto label_7fcad8;
    }
    ctx->pc = 0x7FCAD0u;
    {
        const bool branch_taken_0x7fcad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCAD0u;
        // 0x7fcad4: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcad0) {
            ctx->pc = 0x7FCB00u;
            goto label_7fcb00;
        }
    }
    ctx->pc = 0x7FCAD8u;
label_7fcad8:
    // 0x7fcad8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7fcad8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_7fcadc:
    // 0x7fcadc: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x7fcadcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7fcae0:
    // 0x7fcae0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7fcae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_7fcae4:
    // 0x7fcae4: 0x8fa30230  lw          $v1, 0x230($sp)
    ctx->pc = 0x7fcae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
label_7fcae8:
    // 0x7fcae8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7fcae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7fcaec:
    // 0x7fcaec: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x7fcaecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_7fcaf0:
    // 0x7fcaf0: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x7fcaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_7fcaf4:
    // 0x7fcaf4: 0x661826  xor         $v1, $v1, $a2
    ctx->pc = 0x7fcaf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 6));
label_7fcaf8:
    // 0x7fcaf8: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x7fcaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
label_7fcafc:
    // 0x7fcafc: 0xa3800b  movn        $s0, $a1, $v1
    ctx->pc = 0x7fcafcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
label_7fcb00:
    // 0x7fcb00: 0x16000034  bnez        $s0, . + 4 + (0x34 << 2)
label_7fcb04:
    if (ctx->pc == 0x7FCB04u) {
        ctx->pc = 0x7FCB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCB00u;
        // 0x7fcb04: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCB08u;
        goto label_7fcb08;
    }
    ctx->pc = 0x7FCB00u;
    {
        const bool branch_taken_0x7fcb00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FCB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCB00u;
        // 0x7fcb04: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcb00) {
            ctx->pc = 0x7FCBD4u;
            goto label_7fcbd4;
        }
    }
    ctx->pc = 0x7FCB08u;
label_7fcb08:
    // 0x7fcb08: 0x8fa2022c  lw          $v0, 0x22C($sp)
    ctx->pc = 0x7fcb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
label_7fcb0c:
    // 0x7fcb0c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7fcb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7fcb10:
    // 0x7fcb10: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
label_7fcb14:
    if (ctx->pc == 0x7FCB14u) {
        ctx->pc = 0x7FCB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCB10u;
        // 0x7fcb14: 0xafa20244  sw          $v0, 0x244($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCB18u;
        goto label_7fcb18;
    }
    ctx->pc = 0x7FCB10u;
    {
        const bool branch_taken_0x7fcb10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FCB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCB10u;
        // 0x7fcb14: 0xafa20244  sw          $v0, 0x244($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcb10) {
            ctx->pc = 0x7FCB30u;
            goto label_7fcb30;
        }
    }
    ctx->pc = 0x7FCB18u;
label_7fcb18:
    // 0x7fcb18: 0x1330c2  srl         $a2, $s3, 3
    ctx->pc = 0x7fcb18u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 19), 3));
label_7fcb1c:
    // 0x7fcb1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fcb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fcb20:
    // 0x7fcb20: 0xc1eb53a  jal         func_7AD4E8
label_7fcb24:
    if (ctx->pc == 0x7FCB24u) {
        ctx->pc = 0x7FCB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCB20u;
        // 0x7fcb24: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCB28u;
        goto label_7fcb28;
    }
    ctx->pc = 0x7FCB20u;
    SET_GPR_U32(ctx, 31, 0x7FCB28u);
    ctx->pc = 0x7FCB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FCB20u;
    // 0x7fcb24: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7FCB20u, 0x7FCB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FCB28u;
label_7fcb28:
    // 0x7fcb28: 0x1000002a  b           . + 4 + (0x2A << 2)
label_7fcb2c:
    if (ctx->pc == 0x7FCB2Cu) {
        ctx->pc = 0x7FCB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCB28u;
        // 0x7fcb2c: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCB30u;
        goto label_7fcb30;
    }
    ctx->pc = 0x7FCB28u;
    {
        const bool branch_taken_0x7fcb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCB28u;
        // 0x7fcb2c: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcb28) {
            ctx->pc = 0x7FCBD4u;
            goto label_7fcbd4;
        }
    }
    ctx->pc = 0x7FCB30u;
label_7fcb30:
    // 0x7fcb30: 0x8fa40244  lw          $a0, 0x244($sp)
    ctx->pc = 0x7fcb30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
label_7fcb34:
    // 0x7fcb34: 0x1330c2  srl         $a2, $s3, 3
    ctx->pc = 0x7fcb34u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 19), 3));
label_7fcb38:
    // 0x7fcb38: 0xc1eb53a  jal         func_7AD4E8
label_7fcb3c:
    if (ctx->pc == 0x7FCB3Cu) {
        ctx->pc = 0x7FCB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCB38u;
        // 0x7fcb3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCB40u;
        goto label_7fcb40;
    }
    ctx->pc = 0x7FCB38u;
    SET_GPR_U32(ctx, 31, 0x7FCB40u);
    ctx->pc = 0x7FCB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FCB38u;
    // 0x7fcb3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7FCB38u, 0x7FCB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FCB40u;
label_7fcb40:
    // 0x7fcb40: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7fcb40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_7fcb44:
    // 0x7fcb44: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7fcb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7fcb48:
    // 0x7fcb48: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7fcb48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_7fcb4c:
    // 0x7fcb4c: 0x10430021  beq         $v0, $v1, . + 4 + (0x21 << 2)
label_7fcb50:
    if (ctx->pc == 0x7FCB50u) {
        ctx->pc = 0x7FCB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCB4Cu;
        // 0x7fcb50: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCB54u;
        goto label_7fcb54;
    }
    ctx->pc = 0x7FCB4Cu;
    {
        const bool branch_taken_0x7fcb4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7FCB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCB4Cu;
        // 0x7fcb50: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcb4c) {
            ctx->pc = 0x7FCBD4u;
            goto label_7fcbd4;
        }
    }
    ctx->pc = 0x7FCB54u;
label_7fcb54:
    // 0x7fcb54: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7fcb54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_7fcb58:
    // 0x7fcb58: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7fcb58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7fcb5c:
    // 0x7fcb5c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x7fcb5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_7fcb60:
    // 0x7fcb60: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x7fcb60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_7fcb64:
    // 0x7fcb64: 0x0  nop
    ctx->pc = 0x7fcb64u;
    // NOP
label_7fcb68:
    // 0x7fcb68: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7fcb68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fcb6c:
    // 0x7fcb6c: 0x8fa5022c  lw          $a1, 0x22C($sp)
    ctx->pc = 0x7fcb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
label_7fcb70:
    // 0x7fcb70: 0x8fa3023c  lw          $v1, 0x23C($sp)
    ctx->pc = 0x7fcb70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
label_7fcb74:
    // 0x7fcb74: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x7fcb74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7fcb78:
    // 0x7fcb78: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_7fcb7c:
    if (ctx->pc == 0x7FCB7Cu) {
        ctx->pc = 0x7FCB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCB78u;
        // 0x7fcb7c: 0x1310c0  sll         $v0, $s3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCB80u;
        goto label_7fcb80;
    }
    ctx->pc = 0x7FCB78u;
    {
        const bool branch_taken_0x7fcb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCB78u;
        // 0x7fcb7c: 0x1310c0  sll         $v0, $s3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcb78) {
            ctx->pc = 0x7FCBB8u;
            goto label_7fcbb8;
        }
    }
    ctx->pc = 0x7FCB80u;
label_7fcb80:
    // 0x7fcb80: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7fcb80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7fcb84:
    // 0x7fcb84: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7fcb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7fcb88:
    // 0x7fcb88: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7fcb88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7fcb8c:
    // 0x7fcb8c: 0x5464fff8  bnel        $v1, $a0, . + 4 + (-0x8 << 2)
label_7fcb90:
    if (ctx->pc == 0x7FCB90u) {
        ctx->pc = 0x7FCB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCB8Cu;
        // 0x7fcb90: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCB94u;
        goto label_7fcb94;
    }
    ctx->pc = 0x7FCB8Cu;
    {
        const bool branch_taken_0x7fcb8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x7fcb8c) {
            ctx->pc = 0x7FCB90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FCB8Cu;
            // 0x7fcb90: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FCB70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fcb70;
        }
    }
    ctx->pc = 0x7FCB94u;
label_7fcb94:
    // 0x7fcb94: 0x8fa50244  lw          $a1, 0x244($sp)
    ctx->pc = 0x7fcb94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
label_7fcb98:
    // 0x7fcb98: 0x1320c2  srl         $a0, $s3, 3
    ctx->pc = 0x7fcb98u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 19), 3));
label_7fcb9c:
    // 0x7fcb9c: 0x32630007  andi        $v1, $s3, 0x7
    ctx->pc = 0x7fcb9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
label_7fcba0:
    // 0x7fcba0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7fcba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fcba4:
    // 0x7fcba4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x7fcba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_7fcba8:
    // 0x7fcba8: 0x671804  sllv        $v1, $a3, $v1
    ctx->pc = 0x7fcba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 3) & 0x1F));
label_7fcbac:
    // 0x7fcbac: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7fcbacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7fcbb0:
    // 0x7fcbb0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7fcbb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7fcbb4:
    // 0x7fcbb4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7fcbb4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_7fcbb8:
    // 0x7fcbb8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
label_7fcbbc:
    if (ctx->pc == 0x7FCBBCu) {
        ctx->pc = 0x7FCBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCBB8u;
        // 0x7fcbbc: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCBC0u;
        goto label_7fcbc0;
    }
    ctx->pc = 0x7FCBB8u;
    {
        const bool branch_taken_0x7fcbb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FCBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCBB8u;
        // 0x7fcbbc: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcbb8) {
            ctx->pc = 0x7FCBD4u;
            goto label_7fcbd4;
        }
    }
    ctx->pc = 0x7FCBC0u;
label_7fcbc0:
    // 0x7fcbc0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x7fcbc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_7fcbc4:
    // 0x7fcbc4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7fcbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7fcbc8:
    // 0x7fcbc8: 0x5446ffe7  bnel        $v0, $a2, . + 4 + (-0x19 << 2)
label_7fcbcc:
    if (ctx->pc == 0x7FCBCCu) {
        ctx->pc = 0x7FCBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCBC8u;
        // 0x7fcbcc: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCBD0u;
        goto label_7fcbd0;
    }
    ctx->pc = 0x7FCBC8u;
    {
        const bool branch_taken_0x7fcbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x7fcbc8) {
            ctx->pc = 0x7FCBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FCBC8u;
            // 0x7fcbcc: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FCB68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fcb68;
        }
    }
    ctx->pc = 0x7FCBD0u;
label_7fcbd0:
    // 0x7fcbd0: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x7fcbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_7fcbd4:
    // 0x7fcbd4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7fcbd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fcbd8:
    // 0x7fcbd8: 0x16000094  bnez        $s0, . + 4 + (0x94 << 2)
label_7fcbdc:
    if (ctx->pc == 0x7FCBDCu) {
        ctx->pc = 0x7FCBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCBD8u;
        // 0x7fcbdc: 0xafa20240  sw          $v0, 0x240($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCBE0u;
        goto label_7fcbe0;
    }
    ctx->pc = 0x7FCBD8u;
    {
        const bool branch_taken_0x7fcbd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FCBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCBD8u;
        // 0x7fcbdc: 0xafa20240  sw          $v0, 0x240($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcbd8) {
            ctx->pc = 0x7FCE2Cu;
            goto label_7fce2c;
        }
    }
    ctx->pc = 0x7FCBE0u;
label_7fcbe0:
    // 0x7fcbe0: 0x8fa3023c  lw          $v1, 0x23C($sp)
    ctx->pc = 0x7fcbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
label_7fcbe4:
    // 0x7fcbe4: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x7fcbe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7fcbe8:
    // 0x7fcbe8: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
label_7fcbec:
    if (ctx->pc == 0x7FCBECu) {
        ctx->pc = 0x7FCBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCBE8u;
        // 0x7fcbec: 0x8fa5022c  lw          $a1, 0x22C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCBF0u;
        goto label_7fcbf0;
    }
    ctx->pc = 0x7FCBE8u;
    {
        const bool branch_taken_0x7fcbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCBE8u;
        // 0x7fcbec: 0x8fa5022c  lw          $a1, 0x22C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcbe8) {
            ctx->pc = 0x7FCE30u;
            goto label_7fce30;
        }
    }
    ctx->pc = 0x7FCBF0u;
label_7fcbf0:
    // 0x7fcbf0: 0x8fa50244  lw          $a1, 0x244($sp)
    ctx->pc = 0x7fcbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
label_7fcbf4:
    // 0x7fcbf4: 0x0  nop
    ctx->pc = 0x7fcbf4u;
    // NOP
label_7fcbf8:
    // 0x7fcbf8: 0x1310c2  srl         $v0, $s3, 3
    ctx->pc = 0x7fcbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), 3));
label_7fcbfc:
    // 0x7fcbfc: 0x32640007  andi        $a0, $s3, 0x7
    ctx->pc = 0x7fcbfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
label_7fcc00:
    // 0x7fcc00: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7fcc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7fcc04:
    // 0x7fcc04: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7fcc04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7fcc08:
    // 0x7fcc08: 0x831807  srav        $v1, $v1, $a0
    ctx->pc = 0x7fcc08u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
label_7fcc0c:
    // 0x7fcc0c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x7fcc0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_7fcc10:
    // 0x7fcc10: 0x10600080  beqz        $v1, . + 4 + (0x80 << 2)
label_7fcc14:
    if (ctx->pc == 0x7FCC14u) {
        ctx->pc = 0x7FCC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCC10u;
        // 0x7fcc14: 0x8fa30048  lw          $v1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCC18u;
        goto label_7fcc18;
    }
    ctx->pc = 0x7FCC10u;
    {
        const bool branch_taken_0x7fcc10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCC10u;
        // 0x7fcc14: 0x8fa30048  lw          $v1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcc10) {
            ctx->pc = 0x7FCE14u;
            goto label_7fce14;
        }
    }
    ctx->pc = 0x7FCC18u;
label_7fcc18:
    // 0x7fcc18: 0x1380c0  sll         $s0, $s3, 3
    ctx->pc = 0x7fcc18u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
label_7fcc1c:
    // 0x7fcc1c: 0x8fa50240  lw          $a1, 0x240($sp)
    ctx->pc = 0x7fcc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
label_7fcc20:
    // 0x7fcc20: 0x8fa2022c  lw          $v0, 0x22C($sp)
    ctx->pc = 0x7fcc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
label_7fcc24:
    // 0x7fcc24: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x7fcc24u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_7fcc28:
    // 0x7fcc28: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7fcc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7fcc2c:
    // 0x7fcc2c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x7fcc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7fcc30:
    // 0x7fcc30: 0x85182b  sltu        $v1, $a0, $a1
    ctx->pc = 0x7fcc30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_7fcc34:
    // 0x7fcc34: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_7fcc38:
    if (ctx->pc == 0x7FCC38u) {
        ctx->pc = 0x7FCC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCC34u;
        // 0x7fcc38: 0xa42823  subu        $a1, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCC3Cu;
        goto label_7fcc3c;
    }
    ctx->pc = 0x7FCC34u;
    {
        const bool branch_taken_0x7fcc34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCC34u;
        // 0x7fcc38: 0xa42823  subu        $a1, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcc34) {
            ctx->pc = 0x7FCC60u;
            goto label_7fcc60;
        }
    }
    ctx->pc = 0x7FCC3Cu;
label_7fcc3c:
    // 0x7fcc3c: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x7fcc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_7fcc40:
    // 0x7fcc40: 0x40f809  jalr        $v0
label_7fcc44:
    if (ctx->pc == 0x7FCC44u) {
        ctx->pc = 0x7FCC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCC40u;
        // 0x7fcc44: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCC48u;
        goto label_7fcc48;
    }
    ctx->pc = 0x7FCC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FCC48u);
        ctx->pc = 0x7FCC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCC40u;
        // 0x7fcc44: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FCC40u, 0x7FCC48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FCC48u;
label_7fcc48:
    // 0x7fcc48: 0x8fa3022c  lw          $v1, 0x22C($sp)
    ctx->pc = 0x7fcc48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
label_7fcc4c:
    // 0x7fcc4c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7fcc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_7fcc50:
    // 0x7fcc50: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fcc50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7fcc54:
    // 0x7fcc54: 0x8fa30240  lw          $v1, 0x240($sp)
    ctx->pc = 0x7fcc54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
label_7fcc58:
    // 0x7fcc58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7fcc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7fcc5c:
    // 0x7fcc5c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x7fcc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_7fcc60:
    // 0x7fcc60: 0x8fa2022c  lw          $v0, 0x22C($sp)
    ctx->pc = 0x7fcc60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
label_7fcc64:
    // 0x7fcc64: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x7fcc64u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_7fcc68:
    // 0x7fcc68: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x7fcc68u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_7fcc6c:
    // 0x7fcc6c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7fcc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7fcc70:
    // 0x7fcc70: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7fcc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7fcc74:
    // 0x7fcc74: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x7fcc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7fcc78:
    // 0x7fcc78: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x7fcc78u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7fcc7c:
    // 0x7fcc7c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x7fcc7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_7fcc80:
    // 0x7fcc80: 0xc1fec60  jal         func_7FB180
label_7fcc84:
    if (ctx->pc == 0x7FCC84u) {
        ctx->pc = 0x7FCC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCC80u;
        // 0x7fcc84: 0xafb10034  sw          $s1, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCC88u;
        goto label_7fcc88;
    }
    ctx->pc = 0x7FCC80u;
    SET_GPR_U32(ctx, 31, 0x7FCC88u);
    ctx->pc = 0x7FCC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FCC80u;
    // 0x7fcc84: 0xafb10034  sw          $s1, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FCC80u, 0x7FCC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FCC88u;
label_7fcc88:
    // 0x7fcc88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fcc88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fcc8c:
    // 0x7fcc8c: 0x16000061  bnez        $s0, . + 4 + (0x61 << 2)
label_7fcc90:
    if (ctx->pc == 0x7FCC90u) {
        ctx->pc = 0x7FCC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCC8Cu;
        // 0x7fcc90: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCC94u;
        goto label_7fcc94;
    }
    ctx->pc = 0x7FCC8Cu;
    {
        const bool branch_taken_0x7fcc8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FCC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCC8Cu;
        // 0x7fcc90: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcc8c) {
            ctx->pc = 0x7FCE14u;
            goto label_7fce14;
        }
    }
    ctx->pc = 0x7FCC94u;
label_7fcc94:
    // 0x7fcc94: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x7fcc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_7fcc98:
    // 0x7fcc98: 0x27a50234  addiu       $a1, $sp, 0x234
    ctx->pc = 0x7fcc98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 564));
label_7fcc9c:
    // 0x7fcc9c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7fcc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7fcca0:
    // 0x7fcca0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7fcca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fcca4:
    // 0x7fcca4: 0x40f809  jalr        $v0
label_7fcca8:
    if (ctx->pc == 0x7FCCA8u) {
        ctx->pc = 0x7FCCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCCA4u;
        // 0x7fcca8: 0x27a70228  addiu       $a3, $sp, 0x228 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCCACu;
        goto label_7fccac;
    }
    ctx->pc = 0x7FCCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FCCACu);
        ctx->pc = 0x7FCCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCCA4u;
        // 0x7fcca8: 0x27a70228  addiu       $a3, $sp, 0x228 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FCCA4u, 0x7FCCACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FCCACu;
label_7fccac:
    // 0x7fccac: 0x8fa30228  lw          $v1, 0x228($sp)
    ctx->pc = 0x7fccacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
label_7fccb0:
    // 0x7fccb0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7fccb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fccb4:
    // 0x7fccb4: 0x10650003  beq         $v1, $a1, . + 4 + (0x3 << 2)
label_7fccb8:
    if (ctx->pc == 0x7FCCB8u) {
        ctx->pc = 0x7FCCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCCB4u;
        // 0x7fccb8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCCBCu;
        goto label_7fccbc;
    }
    ctx->pc = 0x7FCCB4u;
    {
        const bool branch_taken_0x7fccb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x7FCCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCCB4u;
        // 0x7fccb8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fccb4) {
            ctx->pc = 0x7FCCC4u;
            goto label_7fccc4;
        }
    }
    ctx->pc = 0x7FCCBCu;
label_7fccbc:
    // 0x7fccbc: 0x1000000a  b           . + 4 + (0xA << 2)
label_7fccc0:
    if (ctx->pc == 0x7FCCC0u) {
        ctx->pc = 0x7FCCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCCBCu;
        // 0x7fccc0: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCCC4u;
        goto label_7fccc4;
    }
    ctx->pc = 0x7FCCBCu;
    {
        const bool branch_taken_0x7fccbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCCBCu;
        // 0x7fccc0: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fccbc) {
            ctx->pc = 0x7FCCE8u;
            goto label_7fcce8;
        }
    }
    ctx->pc = 0x7FCCC4u;
label_7fccc4:
    // 0x7fccc4: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x7fccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_7fccc8:
    // 0x7fccc8: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x7fccc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_7fcccc:
    // 0x7fcccc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7fccccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7fccd0:
    // 0x7fccd0: 0x8fa30234  lw          $v1, 0x234($sp)
    ctx->pc = 0x7fccd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
label_7fccd4:
    // 0x7fccd4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x7fccd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_7fccd8:
    // 0x7fccd8: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x7fccd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
label_7fccdc:
    // 0x7fccdc: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x7fccdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_7fcce0:
    // 0x7fcce0: 0xafb10034  sw          $s1, 0x34($sp)
    ctx->pc = 0x7fcce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 17));
label_7fcce4:
    // 0x7fcce4: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x7fcce4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_7fcce8:
    // 0x7fcce8: 0x56000050  bnel        $s0, $zero, . + 4 + (0x50 << 2)
label_7fccec:
    if (ctx->pc == 0x7FCCECu) {
        ctx->pc = 0x7FCCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCCE8u;
        // 0x7fccec: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCCF0u;
        goto label_7fccf0;
    }
    ctx->pc = 0x7FCCE8u;
    {
        const bool branch_taken_0x7fcce8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fcce8) {
            ctx->pc = 0x7FCCECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FCCE8u;
            // 0x7fccec: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FCE2Cu;
            goto label_7fce2c;
        }
    }
    ctx->pc = 0x7FCCF0u;
label_7fccf0:
    // 0x7fccf0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7fccf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7fccf4:
    // 0x7fccf4: 0xc203576  jal         func_80D5D8
label_7fccf8:
    if (ctx->pc == 0x7FCCF8u) {
        ctx->pc = 0x7FCCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCCF4u;
        // 0x7fccf8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCCFCu;
        goto label_7fccfc;
    }
    ctx->pc = 0x7FCCF4u;
    SET_GPR_U32(ctx, 31, 0x7FCCFCu);
    ctx->pc = 0x7FCCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FCCF4u;
    // 0x7fccf8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D5D8u, 0x7FCCF4u, 0x7FCCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FCCFCu;
label_7fccfc:
    // 0x7fccfc: 0x8fa30238  lw          $v1, 0x238($sp)
    ctx->pc = 0x7fccfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
label_7fcd00:
    // 0x7fcd00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7fcd00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7fcd04:
    // 0x7fcd04: 0x1065001b  beq         $v1, $a1, . + 4 + (0x1B << 2)
label_7fcd08:
    if (ctx->pc == 0x7FCD08u) {
        ctx->pc = 0x7FCD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD04u;
        // 0x7fcd08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCD0Cu;
        goto label_7fcd0c;
    }
    ctx->pc = 0x7FCD04u;
    {
        const bool branch_taken_0x7fcd04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x7FCD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD04u;
        // 0x7fcd08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcd04) {
            ctx->pc = 0x7FCD74u;
            goto label_7fcd74;
        }
    }
    ctx->pc = 0x7FCD0Cu;
label_7fcd0c:
    // 0x7fcd0c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7fcd10:
    if (ctx->pc == 0x7FCD10u) {
        ctx->pc = 0x7FCD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD0Cu;
        // 0x7fcd10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCD14u;
        goto label_7fcd14;
    }
    ctx->pc = 0x7FCD0Cu;
    {
        const bool branch_taken_0x7fcd0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD0Cu;
        // 0x7fcd10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcd0c) {
            ctx->pc = 0x7FCD2Cu;
            goto label_7fcd2c;
        }
    }
    ctx->pc = 0x7FCD14u;
label_7fcd14:
    // 0x7fcd14: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
label_7fcd18:
    if (ctx->pc == 0x7FCD18u) {
        ctx->pc = 0x7FCD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD14u;
        // 0x7fcd18: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCD1Cu;
        goto label_7fcd1c;
    }
    ctx->pc = 0x7FCD14u;
    {
        const bool branch_taken_0x7fcd14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FCD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD14u;
        // 0x7fcd18: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcd14) {
            ctx->pc = 0x7FCD84u;
            goto label_7fcd84;
        }
    }
    ctx->pc = 0x7FCD1Cu;
label_7fcd1c:
    // 0x7fcd1c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_7fcd20:
    if (ctx->pc == 0x7FCD20u) {
        ctx->pc = 0x7FCD24u;
        goto label_7fcd24;
    }
    ctx->pc = 0x7FCD1Cu;
    {
        const bool branch_taken_0x7fcd1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7fcd1c) {
            ctx->pc = 0x7FCD40u;
            goto label_7fcd40;
        }
    }
    ctx->pc = 0x7FCD24u;
label_7fcd24:
    // 0x7fcd24: 0x10000025  b           . + 4 + (0x25 << 2)
label_7fcd28:
    if (ctx->pc == 0x7FCD28u) {
        ctx->pc = 0x7FCD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD24u;
        // 0x7fcd28: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCD2Cu;
        goto label_7fcd2c;
    }
    ctx->pc = 0x7FCD24u;
    {
        const bool branch_taken_0x7fcd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD24u;
        // 0x7fcd28: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcd24) {
            ctx->pc = 0x7FCDBCu;
            goto label_7fcdbc;
        }
    }
    ctx->pc = 0x7FCD2Cu;
label_7fcd2c:
    // 0x7fcd2c: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
label_7fcd30:
    if (ctx->pc == 0x7FCD30u) {
        ctx->pc = 0x7FCD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD2Cu;
        // 0x7fcd30: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCD34u;
        goto label_7fcd34;
    }
    ctx->pc = 0x7FCD2Cu;
    {
        const bool branch_taken_0x7fcd2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD2Cu;
        // 0x7fcd30: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcd2c) {
            ctx->pc = 0x7FCDA8u;
            goto label_7fcda8;
        }
    }
    ctx->pc = 0x7FCD34u;
label_7fcd34:
    // 0x7fcd34: 0xc20363e  jal         func_80D8F8
label_7fcd38:
    if (ctx->pc == 0x7FCD38u) {
        ctx->pc = 0x7FCD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD34u;
        // 0x7fcd38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCD3Cu;
        goto label_7fcd3c;
    }
    ctx->pc = 0x7FCD34u;
    SET_GPR_U32(ctx, 31, 0x7FCD3Cu);
    ctx->pc = 0x7FCD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FCD34u;
    // 0x7fcd38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D8F8u, 0x7FCD34u, 0x7FCD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FCD3Cu;
label_7fcd3c:
    // 0x7fcd3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7fcd3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fcd40:
    // 0x7fcd40: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
label_7fcd44:
    if (ctx->pc == 0x7FCD44u) {
        ctx->pc = 0x7FCD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD40u;
        // 0x7fcd44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCD48u;
        goto label_7fcd48;
    }
    ctx->pc = 0x7FCD40u;
    {
        const bool branch_taken_0x7fcd40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD40u;
        // 0x7fcd44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcd40) {
            ctx->pc = 0x7FCDA4u;
            goto label_7fcda4;
        }
    }
    ctx->pc = 0x7FCD48u;
label_7fcd48:
    // 0x7fcd48: 0xafb000e8  sw          $s0, 0xE8($sp)
    ctx->pc = 0x7fcd48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 16));
label_7fcd4c:
    // 0x7fcd4c: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x7fcd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
label_7fcd50:
    // 0x7fcd50: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x7fcd50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_7fcd54:
    // 0x7fcd54: 0xafa000e4  sw          $zero, 0xE4($sp)
    ctx->pc = 0x7fcd54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
label_7fcd58:
    // 0x7fcd58: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x7fcd58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
label_7fcd5c:
    // 0x7fcd5c: 0x8fa60248  lw          $a2, 0x248($sp)
    ctx->pc = 0x7fcd5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
label_7fcd60:
    // 0x7fcd60: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7fcd60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7fcd64:
    // 0x7fcd64: 0xc20260e  jal         func_809838
label_7fcd68:
    if (ctx->pc == 0x7FCD68u) {
        ctx->pc = 0x7FCD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD64u;
        // 0x7fcd68: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCD6Cu;
        goto label_7fcd6c;
    }
    ctx->pc = 0x7FCD64u;
    SET_GPR_U32(ctx, 31, 0x7FCD6Cu);
    ctx->pc = 0x7FCD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FCD64u;
    // 0x7fcd68: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809838u, 0x7FCD64u, 0x7FCD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FCD6Cu;
label_7fcd6c:
    // 0x7fcd6c: 0x10000007  b           . + 4 + (0x7 << 2)
label_7fcd70:
    if (ctx->pc == 0x7FCD70u) {
        ctx->pc = 0x7FCD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD6Cu;
        // 0x7fcd70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCD74u;
        goto label_7fcd74;
    }
    ctx->pc = 0x7FCD6Cu;
    {
        const bool branch_taken_0x7fcd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD6Cu;
        // 0x7fcd70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcd6c) {
            ctx->pc = 0x7FCD8Cu;
            goto label_7fcd8c;
        }
    }
    ctx->pc = 0x7FCD74u;
label_7fcd74:
    // 0x7fcd74: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_7fcd78:
    if (ctx->pc == 0x7FCD78u) {
        ctx->pc = 0x7FCD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD74u;
        // 0x7fcd78: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCD7Cu;
        goto label_7fcd7c;
    }
    ctx->pc = 0x7FCD74u;
    {
        const bool branch_taken_0x7fcd74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD74u;
        // 0x7fcd78: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcd74) {
            ctx->pc = 0x7FCDA4u;
            goto label_7fcda4;
        }
    }
    ctx->pc = 0x7FCD7Cu;
label_7fcd7c:
    // 0x7fcd7c: 0x1000000f  b           . + 4 + (0xF << 2)
label_7fcd80:
    if (ctx->pc == 0x7FCD80u) {
        ctx->pc = 0x7FCD84u;
        goto label_7fcd84;
    }
    ctx->pc = 0x7FCD7Cu;
    {
        const bool branch_taken_0x7fcd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fcd7c) {
            ctx->pc = 0x7FCDBCu;
            goto label_7fcdbc;
        }
    }
    ctx->pc = 0x7FCD84u;
label_7fcd84:
    // 0x7fcd84: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_7fcd88:
    if (ctx->pc == 0x7FCD88u) {
        ctx->pc = 0x7FCD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD84u;
        // 0x7fcd88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCD8Cu;
        goto label_7fcd8c;
    }
    ctx->pc = 0x7FCD84u;
    {
        const bool branch_taken_0x7fcd84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD84u;
        // 0x7fcd88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcd84) {
            ctx->pc = 0x7FCDA4u;
            goto label_7fcda4;
        }
    }
    ctx->pc = 0x7FCD8Cu;
label_7fcd8c:
    // 0x7fcd8c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7fcd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7fcd90:
    // 0x7fcd90: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7fcd90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7fcd94:
    // 0x7fcd94: 0xc1fecc8  jal         func_7FB320
label_7fcd98:
    if (ctx->pc == 0x7FCD98u) {
        ctx->pc = 0x7FCD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD94u;
        // 0x7fcd98: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCD9Cu;
        goto label_7fcd9c;
    }
    ctx->pc = 0x7FCD94u;
    SET_GPR_U32(ctx, 31, 0x7FCD9Cu);
    ctx->pc = 0x7FCD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FCD94u;
    // 0x7fcd98: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB320u, 0x7FCD94u, 0x7FCD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FCD9Cu;
label_7fcd9c:
    // 0x7fcd9c: 0x10000007  b           . + 4 + (0x7 << 2)
label_7fcda0:
    if (ctx->pc == 0x7FCDA0u) {
        ctx->pc = 0x7FCDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD9Cu;
        // 0x7fcda0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCDA4u;
        goto label_7fcda4;
    }
    ctx->pc = 0x7FCD9Cu;
    {
        const bool branch_taken_0x7fcd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCD9Cu;
        // 0x7fcda0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcd9c) {
            ctx->pc = 0x7FCDBCu;
            goto label_7fcdbc;
        }
    }
    ctx->pc = 0x7FCDA4u;
label_7fcda4:
    // 0x7fcda4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7fcda4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7fcda8:
    // 0x7fcda8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7fcda8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7fcdac:
    // 0x7fcdac: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7fcdacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7fcdb0:
    // 0x7fcdb0: 0xc1fee50  jal         func_7FB940
label_7fcdb4:
    if (ctx->pc == 0x7FCDB4u) {
        ctx->pc = 0x7FCDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCDB0u;
        // 0x7fcdb4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCDB8u;
        goto label_7fcdb8;
    }
    ctx->pc = 0x7FCDB0u;
    SET_GPR_U32(ctx, 31, 0x7FCDB8u);
    ctx->pc = 0x7FCDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FCDB0u;
    // 0x7fcdb4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB940u, 0x7FCDB0u, 0x7FCDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FCDB8u;
label_7fcdb8:
    // 0x7fcdb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7fcdb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fcdbc:
    // 0x7fcdbc: 0x5600001b  bnel        $s0, $zero, . + 4 + (0x1B << 2)
label_7fcdc0:
    if (ctx->pc == 0x7FCDC0u) {
        ctx->pc = 0x7FCDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCDBCu;
        // 0x7fcdc0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCDC4u;
        goto label_7fcdc4;
    }
    ctx->pc = 0x7FCDBCu;
    {
        const bool branch_taken_0x7fcdbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fcdbc) {
            ctx->pc = 0x7FCDC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FCDBCu;
            // 0x7fcdc0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FCE2Cu;
            goto label_7fce2c;
        }
    }
    ctx->pc = 0x7FCDC4u;
label_7fcdc4:
    // 0x7fcdc4: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x7fcdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_7fcdc8:
    // 0x7fcdc8: 0x27a50234  addiu       $a1, $sp, 0x234
    ctx->pc = 0x7fcdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 564));
label_7fcdcc:
    // 0x7fcdcc: 0x27a70228  addiu       $a3, $sp, 0x228
    ctx->pc = 0x7fcdccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
label_7fcdd0:
    // 0x7fcdd0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7fcdd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7fcdd4:
    // 0x7fcdd4: 0x40f809  jalr        $v0
label_7fcdd8:
    if (ctx->pc == 0x7FCDD8u) {
        ctx->pc = 0x7FCDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCDD4u;
        // 0x7fcdd8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCDDCu;
        goto label_7fcddc;
    }
    ctx->pc = 0x7FCDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FCDDCu);
        ctx->pc = 0x7FCDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCDD4u;
        // 0x7fcdd8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FCDD4u, 0x7FCDDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FCDDCu;
label_7fcddc:
    // 0x7fcddc: 0x8fa30228  lw          $v1, 0x228($sp)
    ctx->pc = 0x7fcddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
label_7fcde0:
    // 0x7fcde0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7fcde0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fcde4:
    // 0x7fcde4: 0x10650003  beq         $v1, $a1, . + 4 + (0x3 << 2)
label_7fcde8:
    if (ctx->pc == 0x7FCDE8u) {
        ctx->pc = 0x7FCDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCDE4u;
        // 0x7fcde8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCDECu;
        goto label_7fcdec;
    }
    ctx->pc = 0x7FCDE4u;
    {
        const bool branch_taken_0x7fcde4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x7FCDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCDE4u;
        // 0x7fcde8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcde4) {
            ctx->pc = 0x7FCDF4u;
            goto label_7fcdf4;
        }
    }
    ctx->pc = 0x7FCDECu;
label_7fcdec:
    // 0x7fcdec: 0x10000009  b           . + 4 + (0x9 << 2)
label_7fcdf0:
    if (ctx->pc == 0x7FCDF0u) {
        ctx->pc = 0x7FCDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCDECu;
        // 0x7fcdf0: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCDF4u;
        goto label_7fcdf4;
    }
    ctx->pc = 0x7FCDECu;
    {
        const bool branch_taken_0x7fcdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCDECu;
        // 0x7fcdf0: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fcdec) {
            ctx->pc = 0x7FCE14u;
            goto label_7fce14;
        }
    }
    ctx->pc = 0x7FCDF4u;
label_7fcdf4:
    // 0x7fcdf4: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x7fcdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_7fcdf8:
    // 0x7fcdf8: 0x8fa30234  lw          $v1, 0x234($sp)
    ctx->pc = 0x7fcdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
label_7fcdfc:
    // 0x7fcdfc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7fcdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7fce00:
    // 0x7fce00: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x7fce00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_7fce04:
    // 0x7fce04: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x7fce04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_7fce08:
    // 0x7fce08: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x7fce08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
label_7fce0c:
    // 0x7fce0c: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x7fce0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_7fce10:
    // 0x7fce10: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x7fce10u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_7fce14:
    // 0x7fce14: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_7fce18:
    if (ctx->pc == 0x7FCE18u) {
        ctx->pc = 0x7FCE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE14u;
        // 0x7fce18: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCE1Cu;
        goto label_7fce1c;
    }
    ctx->pc = 0x7FCE14u;
    {
        const bool branch_taken_0x7fce14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FCE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE14u;
        // 0x7fce18: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fce14) {
            ctx->pc = 0x7FCE2Cu;
            goto label_7fce2c;
        }
    }
    ctx->pc = 0x7FCE1Cu;
label_7fce1c:
    // 0x7fce1c: 0x8fa3023c  lw          $v1, 0x23C($sp)
    ctx->pc = 0x7fce1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
label_7fce20:
    // 0x7fce20: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x7fce20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7fce24:
    // 0x7fce24: 0x1440ff74  bnez        $v0, . + 4 + (-0x8C << 2)
label_7fce28:
    if (ctx->pc == 0x7FCE28u) {
        ctx->pc = 0x7FCE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE24u;
        // 0x7fce28: 0x8fa50244  lw          $a1, 0x244($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCE2Cu;
        goto label_7fce2c;
    }
    ctx->pc = 0x7FCE24u;
    {
        const bool branch_taken_0x7fce24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FCE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE24u;
        // 0x7fce28: 0x8fa50244  lw          $a1, 0x244($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fce24) {
            ctx->pc = 0x7FCBF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fcbf8;
        }
    }
    ctx->pc = 0x7FCE2Cu;
label_7fce2c:
    // 0x7fce2c: 0x8fa5022c  lw          $a1, 0x22C($sp)
    ctx->pc = 0x7fce2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
label_7fce30:
    // 0x7fce30: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_7fce34:
    if (ctx->pc == 0x7FCE34u) {
        ctx->pc = 0x7FCE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE30u;
        // 0x7fce34: 0x8fa2023c  lw          $v0, 0x23C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCE38u;
        goto label_7fce38;
    }
    ctx->pc = 0x7FCE30u;
    {
        const bool branch_taken_0x7fce30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE30u;
        // 0x7fce34: 0x8fa2023c  lw          $v0, 0x23C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fce30) {
            ctx->pc = 0x7FCE50u;
            goto label_7fce50;
        }
    }
    ctx->pc = 0x7FCE38u;
label_7fce38:
    // 0x7fce38: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x7fce38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_7fce3c:
    // 0x7fce3c: 0x24460007  addiu       $a2, $v0, 0x7
    ctx->pc = 0x7fce3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
label_7fce40:
    // 0x7fce40: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7fce40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_7fce44:
    // 0x7fce44: 0x630c2  srl         $a2, $a2, 3
    ctx->pc = 0x7fce44u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
label_7fce48:
    // 0x7fce48: 0xc1fdda8  jal         func_7F76A0
label_7fce4c:
    if (ctx->pc == 0x7FCE4Cu) {
        ctx->pc = 0x7FCE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE48u;
        // 0x7fce4c: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCE50u;
        goto label_7fce50;
    }
    ctx->pc = 0x7FCE48u;
    SET_GPR_U32(ctx, 31, 0x7FCE50u);
    ctx->pc = 0x7FCE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FCE48u;
    // 0x7fce4c: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FCE48u, 0x7FCE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FCE50u;
label_7fce50:
    // 0x7fce50: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_7fce54:
    if (ctx->pc == 0x7FCE54u) {
        ctx->pc = 0x7FCE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE50u;
        // 0x7fce54: 0x8fc20004  lw          $v0, 0x4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCE58u;
        goto label_7fce58;
    }
    ctx->pc = 0x7FCE50u;
    {
        const bool branch_taken_0x7fce50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FCE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE50u;
        // 0x7fce54: 0x8fc20004  lw          $v0, 0x4($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fce50) {
            ctx->pc = 0x7FCE68u;
            goto label_7fce68;
        }
    }
    ctx->pc = 0x7FCE58u;
label_7fce58:
    // 0x7fce58: 0x40f809  jalr        $v0
label_7fce5c:
    if (ctx->pc == 0x7FCE5Cu) {
        ctx->pc = 0x7FCE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE58u;
        // 0x7fce5c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCE60u;
        goto label_7fce60;
    }
    ctx->pc = 0x7FCE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FCE60u);
        ctx->pc = 0x7FCE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE58u;
        // 0x7fce5c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FCE58u, 0x7FCE60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FCE60u;
label_7fce60:
    // 0x7fce60: 0x10000003  b           . + 4 + (0x3 << 2)
label_7fce64:
    if (ctx->pc == 0x7FCE64u) {
        ctx->pc = 0x7FCE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE60u;
        // 0x7fce64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCE68u;
        goto label_7fce68;
    }
    ctx->pc = 0x7FCE60u;
    {
        const bool branch_taken_0x7fce60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE60u;
        // 0x7fce64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fce60) {
            ctx->pc = 0x7FCE70u;
            goto label_7fce70;
        }
    }
    ctx->pc = 0x7FCE68u;
label_7fce68:
    // 0x7fce68: 0x40f809  jalr        $v0
label_7fce6c:
    if (ctx->pc == 0x7FCE6Cu) {
        ctx->pc = 0x7FCE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE68u;
        // 0x7fce6c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCE70u;
        goto label_7fce70;
    }
    ctx->pc = 0x7FCE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FCE70u);
        ctx->pc = 0x7FCE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE68u;
        // 0x7fce6c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FCE68u, 0x7FCE70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FCE70u;
label_7fce70:
    // 0x7fce70: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x7fce70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fce74:
    // 0x7fce74: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_7fce78:
    if (ctx->pc == 0x7FCE78u) {
        ctx->pc = 0x7FCE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE74u;
        // 0x7fce78: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCE7Cu;
        goto label_7fce7c;
    }
    ctx->pc = 0x7FCE74u;
    {
        const bool branch_taken_0x7fce74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FCE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE74u;
        // 0x7fce78: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fce74) {
            ctx->pc = 0x7FCE9Cu;
            goto label_7fce9c;
        }
    }
    ctx->pc = 0x7FCE7Cu;
label_7fce7c:
    // 0x7fce7c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fce7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7fce80:
    // 0x7fce80: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x7fce80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
label_7fce84:
    // 0x7fce84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7fce84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7fce88:
    // 0x7fce88: 0x8fa30248  lw          $v1, 0x248($sp)
    ctx->pc = 0x7fce88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
label_7fce8c:
    // 0x7fce8c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7fce8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_7fce90:
    // 0x7fce90: 0x8fa40248  lw          $a0, 0x248($sp)
    ctx->pc = 0x7fce90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
label_7fce94:
    // 0x7fce94: 0xa0f809  jalr        $a1
label_7fce98:
    if (ctx->pc == 0x7FCE98u) {
        ctx->pc = 0x7FCE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE94u;
        // 0x7fce98: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCE9Cu;
        goto label_7fce9c;
    }
    ctx->pc = 0x7FCE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7FCE9Cu);
        ctx->pc = 0x7FCE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCE94u;
        // 0x7fce98: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FCE94u, 0x7FCE9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FCE9Cu;
label_7fce9c:
    // 0x7fce9c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7fce9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7fcea0:
    // 0x7fcea0: 0x7bb102d0  lq          $s1, 0x2D0($sp)
    ctx->pc = 0x7fcea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 720)));
label_7fcea4:
    // 0x7fcea4: 0x7bb002e0  lq          $s0, 0x2E0($sp)
    ctx->pc = 0x7fcea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 736)));
label_7fcea8:
    // 0x7fcea8: 0x7bb202c0  lq          $s2, 0x2C0($sp)
    ctx->pc = 0x7fcea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 704)));
label_7fceac:
    // 0x7fceac: 0x7bb302b0  lq          $s3, 0x2B0($sp)
    ctx->pc = 0x7fceacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 688)));
label_7fceb0:
    // 0x7fceb0: 0x7bb402a0  lq          $s4, 0x2A0($sp)
    ctx->pc = 0x7fceb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 672)));
label_7fceb4:
    // 0x7fceb4: 0x7bb50290  lq          $s5, 0x290($sp)
    ctx->pc = 0x7fceb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 656)));
label_7fceb8:
    // 0x7fceb8: 0x7bb60280  lq          $s6, 0x280($sp)
    ctx->pc = 0x7fceb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 640)));
label_7fcebc:
    // 0x7fcebc: 0x7bb70270  lq          $s7, 0x270($sp)
    ctx->pc = 0x7fcebcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 624)));
label_7fcec0:
    // 0x7fcec0: 0x7bbe0260  lq          $fp, 0x260($sp)
    ctx->pc = 0x7fcec0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 608)));
label_7fcec4:
    // 0x7fcec4: 0xdfbf0250  ld          $ra, 0x250($sp)
    ctx->pc = 0x7fcec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 592)));
label_7fcec8:
    // 0x7fcec8: 0x3e00008  jr          $ra
label_7fcecc:
    if (ctx->pc == 0x7FCECCu) {
        ctx->pc = 0x7FCECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCEC8u;
        // 0x7fcecc: 0x27bd02f0  addiu       $sp, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FCED0u;
        goto label_fallthrough_0x7fcec8;
    }
    ctx->pc = 0x7FCEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FCECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FCEC8u;
        // 0x7fcecc: 0x27bd02f0  addiu       $sp, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FCEC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7fcec8:
    ctx->pc = 0x7FCED0u;
}
