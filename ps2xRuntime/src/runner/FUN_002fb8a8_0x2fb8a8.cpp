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

// Function: FUN_002fb8a8
// Address: 0x2fb8a8 - 0x2fbfd8
void FUN_002fb8a8_0x2fb8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fb8a8_0x2fb8a8");
#endif

    switch (ctx->pc) {
        case 0x2fb8a8u: goto label_2fb8a8;
        case 0x2fb8acu: goto label_2fb8ac;
        case 0x2fb8b0u: goto label_2fb8b0;
        case 0x2fb8b4u: goto label_2fb8b4;
        case 0x2fb8b8u: goto label_2fb8b8;
        case 0x2fb8bcu: goto label_2fb8bc;
        case 0x2fb8c0u: goto label_2fb8c0;
        case 0x2fb8c4u: goto label_2fb8c4;
        case 0x2fb8c8u: goto label_2fb8c8;
        case 0x2fb8ccu: goto label_2fb8cc;
        case 0x2fb8d0u: goto label_2fb8d0;
        case 0x2fb8d4u: goto label_2fb8d4;
        case 0x2fb8d8u: goto label_2fb8d8;
        case 0x2fb8dcu: goto label_2fb8dc;
        case 0x2fb8e0u: goto label_2fb8e0;
        case 0x2fb8e4u: goto label_2fb8e4;
        case 0x2fb8e8u: goto label_2fb8e8;
        case 0x2fb8ecu: goto label_2fb8ec;
        case 0x2fb8f0u: goto label_2fb8f0;
        case 0x2fb8f4u: goto label_2fb8f4;
        case 0x2fb8f8u: goto label_2fb8f8;
        case 0x2fb8fcu: goto label_2fb8fc;
        case 0x2fb900u: goto label_2fb900;
        case 0x2fb904u: goto label_2fb904;
        case 0x2fb908u: goto label_2fb908;
        case 0x2fb90cu: goto label_2fb90c;
        case 0x2fb910u: goto label_2fb910;
        case 0x2fb914u: goto label_2fb914;
        case 0x2fb918u: goto label_2fb918;
        case 0x2fb91cu: goto label_2fb91c;
        case 0x2fb920u: goto label_2fb920;
        case 0x2fb924u: goto label_2fb924;
        case 0x2fb928u: goto label_2fb928;
        case 0x2fb92cu: goto label_2fb92c;
        case 0x2fb930u: goto label_2fb930;
        case 0x2fb934u: goto label_2fb934;
        case 0x2fb938u: goto label_2fb938;
        case 0x2fb93cu: goto label_2fb93c;
        case 0x2fb940u: goto label_2fb940;
        case 0x2fb944u: goto label_2fb944;
        case 0x2fb948u: goto label_2fb948;
        case 0x2fb94cu: goto label_2fb94c;
        case 0x2fb950u: goto label_2fb950;
        case 0x2fb954u: goto label_2fb954;
        case 0x2fb958u: goto label_2fb958;
        case 0x2fb95cu: goto label_2fb95c;
        case 0x2fb960u: goto label_2fb960;
        case 0x2fb964u: goto label_2fb964;
        case 0x2fb968u: goto label_2fb968;
        case 0x2fb96cu: goto label_2fb96c;
        case 0x2fb970u: goto label_2fb970;
        case 0x2fb974u: goto label_2fb974;
        case 0x2fb978u: goto label_2fb978;
        case 0x2fb97cu: goto label_2fb97c;
        case 0x2fb980u: goto label_2fb980;
        case 0x2fb984u: goto label_2fb984;
        case 0x2fb988u: goto label_2fb988;
        case 0x2fb98cu: goto label_2fb98c;
        case 0x2fb990u: goto label_2fb990;
        case 0x2fb994u: goto label_2fb994;
        case 0x2fb998u: goto label_2fb998;
        case 0x2fb99cu: goto label_2fb99c;
        case 0x2fb9a0u: goto label_2fb9a0;
        case 0x2fb9a4u: goto label_2fb9a4;
        case 0x2fb9a8u: goto label_2fb9a8;
        case 0x2fb9acu: goto label_2fb9ac;
        case 0x2fb9b0u: goto label_2fb9b0;
        case 0x2fb9b4u: goto label_2fb9b4;
        case 0x2fb9b8u: goto label_2fb9b8;
        case 0x2fb9bcu: goto label_2fb9bc;
        case 0x2fb9c0u: goto label_2fb9c0;
        case 0x2fb9c4u: goto label_2fb9c4;
        case 0x2fb9c8u: goto label_2fb9c8;
        case 0x2fb9ccu: goto label_2fb9cc;
        case 0x2fb9d0u: goto label_2fb9d0;
        case 0x2fb9d4u: goto label_2fb9d4;
        case 0x2fb9d8u: goto label_2fb9d8;
        case 0x2fb9dcu: goto label_2fb9dc;
        case 0x2fb9e0u: goto label_2fb9e0;
        case 0x2fb9e4u: goto label_2fb9e4;
        case 0x2fb9e8u: goto label_2fb9e8;
        case 0x2fb9ecu: goto label_2fb9ec;
        case 0x2fb9f0u: goto label_2fb9f0;
        case 0x2fb9f4u: goto label_2fb9f4;
        case 0x2fb9f8u: goto label_2fb9f8;
        case 0x2fb9fcu: goto label_2fb9fc;
        case 0x2fba00u: goto label_2fba00;
        case 0x2fba04u: goto label_2fba04;
        case 0x2fba08u: goto label_2fba08;
        case 0x2fba0cu: goto label_2fba0c;
        case 0x2fba10u: goto label_2fba10;
        case 0x2fba14u: goto label_2fba14;
        case 0x2fba18u: goto label_2fba18;
        case 0x2fba1cu: goto label_2fba1c;
        case 0x2fba20u: goto label_2fba20;
        case 0x2fba24u: goto label_2fba24;
        case 0x2fba28u: goto label_2fba28;
        case 0x2fba2cu: goto label_2fba2c;
        case 0x2fba30u: goto label_2fba30;
        case 0x2fba34u: goto label_2fba34;
        case 0x2fba38u: goto label_2fba38;
        case 0x2fba3cu: goto label_2fba3c;
        case 0x2fba40u: goto label_2fba40;
        case 0x2fba44u: goto label_2fba44;
        case 0x2fba48u: goto label_2fba48;
        case 0x2fba4cu: goto label_2fba4c;
        case 0x2fba50u: goto label_2fba50;
        case 0x2fba54u: goto label_2fba54;
        case 0x2fba58u: goto label_2fba58;
        case 0x2fba5cu: goto label_2fba5c;
        case 0x2fba60u: goto label_2fba60;
        case 0x2fba64u: goto label_2fba64;
        case 0x2fba68u: goto label_2fba68;
        case 0x2fba6cu: goto label_2fba6c;
        case 0x2fba70u: goto label_2fba70;
        case 0x2fba74u: goto label_2fba74;
        case 0x2fba78u: goto label_2fba78;
        case 0x2fba7cu: goto label_2fba7c;
        case 0x2fba80u: goto label_2fba80;
        case 0x2fba84u: goto label_2fba84;
        case 0x2fba88u: goto label_2fba88;
        case 0x2fba8cu: goto label_2fba8c;
        case 0x2fba90u: goto label_2fba90;
        case 0x2fba94u: goto label_2fba94;
        case 0x2fba98u: goto label_2fba98;
        case 0x2fba9cu: goto label_2fba9c;
        case 0x2fbaa0u: goto label_2fbaa0;
        case 0x2fbaa4u: goto label_2fbaa4;
        case 0x2fbaa8u: goto label_2fbaa8;
        case 0x2fbaacu: goto label_2fbaac;
        case 0x2fbab0u: goto label_2fbab0;
        case 0x2fbab4u: goto label_2fbab4;
        case 0x2fbab8u: goto label_2fbab8;
        case 0x2fbabcu: goto label_2fbabc;
        case 0x2fbac0u: goto label_2fbac0;
        case 0x2fbac4u: goto label_2fbac4;
        case 0x2fbac8u: goto label_2fbac8;
        case 0x2fbaccu: goto label_2fbacc;
        case 0x2fbad0u: goto label_2fbad0;
        case 0x2fbad4u: goto label_2fbad4;
        case 0x2fbad8u: goto label_2fbad8;
        case 0x2fbadcu: goto label_2fbadc;
        case 0x2fbae0u: goto label_2fbae0;
        case 0x2fbae4u: goto label_2fbae4;
        case 0x2fbae8u: goto label_2fbae8;
        case 0x2fbaecu: goto label_2fbaec;
        case 0x2fbaf0u: goto label_2fbaf0;
        case 0x2fbaf4u: goto label_2fbaf4;
        case 0x2fbaf8u: goto label_2fbaf8;
        case 0x2fbafcu: goto label_2fbafc;
        case 0x2fbb00u: goto label_2fbb00;
        case 0x2fbb04u: goto label_2fbb04;
        case 0x2fbb08u: goto label_2fbb08;
        case 0x2fbb0cu: goto label_2fbb0c;
        case 0x2fbb10u: goto label_2fbb10;
        case 0x2fbb14u: goto label_2fbb14;
        case 0x2fbb18u: goto label_2fbb18;
        case 0x2fbb1cu: goto label_2fbb1c;
        case 0x2fbb20u: goto label_2fbb20;
        case 0x2fbb24u: goto label_2fbb24;
        case 0x2fbb28u: goto label_2fbb28;
        case 0x2fbb2cu: goto label_2fbb2c;
        case 0x2fbb30u: goto label_2fbb30;
        case 0x2fbb34u: goto label_2fbb34;
        case 0x2fbb38u: goto label_2fbb38;
        case 0x2fbb3cu: goto label_2fbb3c;
        case 0x2fbb40u: goto label_2fbb40;
        case 0x2fbb44u: goto label_2fbb44;
        case 0x2fbb48u: goto label_2fbb48;
        case 0x2fbb4cu: goto label_2fbb4c;
        case 0x2fbb50u: goto label_2fbb50;
        case 0x2fbb54u: goto label_2fbb54;
        case 0x2fbb58u: goto label_2fbb58;
        case 0x2fbb5cu: goto label_2fbb5c;
        case 0x2fbb60u: goto label_2fbb60;
        case 0x2fbb64u: goto label_2fbb64;
        case 0x2fbb68u: goto label_2fbb68;
        case 0x2fbb6cu: goto label_2fbb6c;
        case 0x2fbb70u: goto label_2fbb70;
        case 0x2fbb74u: goto label_2fbb74;
        case 0x2fbb78u: goto label_2fbb78;
        case 0x2fbb7cu: goto label_2fbb7c;
        case 0x2fbb80u: goto label_2fbb80;
        case 0x2fbb84u: goto label_2fbb84;
        case 0x2fbb88u: goto label_2fbb88;
        case 0x2fbb8cu: goto label_2fbb8c;
        case 0x2fbb90u: goto label_2fbb90;
        case 0x2fbb94u: goto label_2fbb94;
        case 0x2fbb98u: goto label_2fbb98;
        case 0x2fbb9cu: goto label_2fbb9c;
        case 0x2fbba0u: goto label_2fbba0;
        case 0x2fbba4u: goto label_2fbba4;
        case 0x2fbba8u: goto label_2fbba8;
        case 0x2fbbacu: goto label_2fbbac;
        case 0x2fbbb0u: goto label_2fbbb0;
        case 0x2fbbb4u: goto label_2fbbb4;
        case 0x2fbbb8u: goto label_2fbbb8;
        case 0x2fbbbcu: goto label_2fbbbc;
        case 0x2fbbc0u: goto label_2fbbc0;
        case 0x2fbbc4u: goto label_2fbbc4;
        case 0x2fbbc8u: goto label_2fbbc8;
        case 0x2fbbccu: goto label_2fbbcc;
        case 0x2fbbd0u: goto label_2fbbd0;
        case 0x2fbbd4u: goto label_2fbbd4;
        case 0x2fbbd8u: goto label_2fbbd8;
        case 0x2fbbdcu: goto label_2fbbdc;
        case 0x2fbbe0u: goto label_2fbbe0;
        case 0x2fbbe4u: goto label_2fbbe4;
        case 0x2fbbe8u: goto label_2fbbe8;
        case 0x2fbbecu: goto label_2fbbec;
        case 0x2fbbf0u: goto label_2fbbf0;
        case 0x2fbbf4u: goto label_2fbbf4;
        case 0x2fbbf8u: goto label_2fbbf8;
        case 0x2fbbfcu: goto label_2fbbfc;
        case 0x2fbc00u: goto label_2fbc00;
        case 0x2fbc04u: goto label_2fbc04;
        case 0x2fbc08u: goto label_2fbc08;
        case 0x2fbc0cu: goto label_2fbc0c;
        case 0x2fbc10u: goto label_2fbc10;
        case 0x2fbc14u: goto label_2fbc14;
        case 0x2fbc18u: goto label_2fbc18;
        case 0x2fbc1cu: goto label_2fbc1c;
        case 0x2fbc20u: goto label_2fbc20;
        case 0x2fbc24u: goto label_2fbc24;
        case 0x2fbc28u: goto label_2fbc28;
        case 0x2fbc2cu: goto label_2fbc2c;
        case 0x2fbc30u: goto label_2fbc30;
        case 0x2fbc34u: goto label_2fbc34;
        case 0x2fbc38u: goto label_2fbc38;
        case 0x2fbc3cu: goto label_2fbc3c;
        case 0x2fbc40u: goto label_2fbc40;
        case 0x2fbc44u: goto label_2fbc44;
        case 0x2fbc48u: goto label_2fbc48;
        case 0x2fbc4cu: goto label_2fbc4c;
        case 0x2fbc50u: goto label_2fbc50;
        case 0x2fbc54u: goto label_2fbc54;
        case 0x2fbc58u: goto label_2fbc58;
        case 0x2fbc5cu: goto label_2fbc5c;
        case 0x2fbc60u: goto label_2fbc60;
        case 0x2fbc64u: goto label_2fbc64;
        case 0x2fbc68u: goto label_2fbc68;
        case 0x2fbc6cu: goto label_2fbc6c;
        case 0x2fbc70u: goto label_2fbc70;
        case 0x2fbc74u: goto label_2fbc74;
        case 0x2fbc78u: goto label_2fbc78;
        case 0x2fbc7cu: goto label_2fbc7c;
        case 0x2fbc80u: goto label_2fbc80;
        case 0x2fbc84u: goto label_2fbc84;
        case 0x2fbc88u: goto label_2fbc88;
        case 0x2fbc8cu: goto label_2fbc8c;
        case 0x2fbc90u: goto label_2fbc90;
        case 0x2fbc94u: goto label_2fbc94;
        case 0x2fbc98u: goto label_2fbc98;
        case 0x2fbc9cu: goto label_2fbc9c;
        case 0x2fbca0u: goto label_2fbca0;
        case 0x2fbca4u: goto label_2fbca4;
        case 0x2fbca8u: goto label_2fbca8;
        case 0x2fbcacu: goto label_2fbcac;
        case 0x2fbcb0u: goto label_2fbcb0;
        case 0x2fbcb4u: goto label_2fbcb4;
        case 0x2fbcb8u: goto label_2fbcb8;
        case 0x2fbcbcu: goto label_2fbcbc;
        case 0x2fbcc0u: goto label_2fbcc0;
        case 0x2fbcc4u: goto label_2fbcc4;
        case 0x2fbcc8u: goto label_2fbcc8;
        case 0x2fbcccu: goto label_2fbccc;
        case 0x2fbcd0u: goto label_2fbcd0;
        case 0x2fbcd4u: goto label_2fbcd4;
        case 0x2fbcd8u: goto label_2fbcd8;
        case 0x2fbcdcu: goto label_2fbcdc;
        case 0x2fbce0u: goto label_2fbce0;
        case 0x2fbce4u: goto label_2fbce4;
        case 0x2fbce8u: goto label_2fbce8;
        case 0x2fbcecu: goto label_2fbcec;
        case 0x2fbcf0u: goto label_2fbcf0;
        case 0x2fbcf4u: goto label_2fbcf4;
        case 0x2fbcf8u: goto label_2fbcf8;
        case 0x2fbcfcu: goto label_2fbcfc;
        case 0x2fbd00u: goto label_2fbd00;
        case 0x2fbd04u: goto label_2fbd04;
        case 0x2fbd08u: goto label_2fbd08;
        case 0x2fbd0cu: goto label_2fbd0c;
        case 0x2fbd10u: goto label_2fbd10;
        case 0x2fbd14u: goto label_2fbd14;
        case 0x2fbd18u: goto label_2fbd18;
        case 0x2fbd1cu: goto label_2fbd1c;
        case 0x2fbd20u: goto label_2fbd20;
        case 0x2fbd24u: goto label_2fbd24;
        case 0x2fbd28u: goto label_2fbd28;
        case 0x2fbd2cu: goto label_2fbd2c;
        case 0x2fbd30u: goto label_2fbd30;
        case 0x2fbd34u: goto label_2fbd34;
        case 0x2fbd38u: goto label_2fbd38;
        case 0x2fbd3cu: goto label_2fbd3c;
        case 0x2fbd40u: goto label_2fbd40;
        case 0x2fbd44u: goto label_2fbd44;
        case 0x2fbd48u: goto label_2fbd48;
        case 0x2fbd4cu: goto label_2fbd4c;
        case 0x2fbd50u: goto label_2fbd50;
        case 0x2fbd54u: goto label_2fbd54;
        case 0x2fbd58u: goto label_2fbd58;
        case 0x2fbd5cu: goto label_2fbd5c;
        case 0x2fbd60u: goto label_2fbd60;
        case 0x2fbd64u: goto label_2fbd64;
        case 0x2fbd68u: goto label_2fbd68;
        case 0x2fbd6cu: goto label_2fbd6c;
        case 0x2fbd70u: goto label_2fbd70;
        case 0x2fbd74u: goto label_2fbd74;
        case 0x2fbd78u: goto label_2fbd78;
        case 0x2fbd7cu: goto label_2fbd7c;
        case 0x2fbd80u: goto label_2fbd80;
        case 0x2fbd84u: goto label_2fbd84;
        case 0x2fbd88u: goto label_2fbd88;
        case 0x2fbd8cu: goto label_2fbd8c;
        case 0x2fbd90u: goto label_2fbd90;
        case 0x2fbd94u: goto label_2fbd94;
        case 0x2fbd98u: goto label_2fbd98;
        case 0x2fbd9cu: goto label_2fbd9c;
        case 0x2fbda0u: goto label_2fbda0;
        case 0x2fbda4u: goto label_2fbda4;
        case 0x2fbda8u: goto label_2fbda8;
        case 0x2fbdacu: goto label_2fbdac;
        case 0x2fbdb0u: goto label_2fbdb0;
        case 0x2fbdb4u: goto label_2fbdb4;
        case 0x2fbdb8u: goto label_2fbdb8;
        case 0x2fbdbcu: goto label_2fbdbc;
        case 0x2fbdc0u: goto label_2fbdc0;
        case 0x2fbdc4u: goto label_2fbdc4;
        case 0x2fbdc8u: goto label_2fbdc8;
        case 0x2fbdccu: goto label_2fbdcc;
        case 0x2fbdd0u: goto label_2fbdd0;
        case 0x2fbdd4u: goto label_2fbdd4;
        case 0x2fbdd8u: goto label_2fbdd8;
        case 0x2fbddcu: goto label_2fbddc;
        case 0x2fbde0u: goto label_2fbde0;
        case 0x2fbde4u: goto label_2fbde4;
        case 0x2fbde8u: goto label_2fbde8;
        case 0x2fbdecu: goto label_2fbdec;
        case 0x2fbdf0u: goto label_2fbdf0;
        case 0x2fbdf4u: goto label_2fbdf4;
        case 0x2fbdf8u: goto label_2fbdf8;
        case 0x2fbdfcu: goto label_2fbdfc;
        case 0x2fbe00u: goto label_2fbe00;
        case 0x2fbe04u: goto label_2fbe04;
        case 0x2fbe08u: goto label_2fbe08;
        case 0x2fbe0cu: goto label_2fbe0c;
        case 0x2fbe10u: goto label_2fbe10;
        case 0x2fbe14u: goto label_2fbe14;
        case 0x2fbe18u: goto label_2fbe18;
        case 0x2fbe1cu: goto label_2fbe1c;
        case 0x2fbe20u: goto label_2fbe20;
        case 0x2fbe24u: goto label_2fbe24;
        case 0x2fbe28u: goto label_2fbe28;
        case 0x2fbe2cu: goto label_2fbe2c;
        case 0x2fbe30u: goto label_2fbe30;
        case 0x2fbe34u: goto label_2fbe34;
        case 0x2fbe38u: goto label_2fbe38;
        case 0x2fbe3cu: goto label_2fbe3c;
        case 0x2fbe40u: goto label_2fbe40;
        case 0x2fbe44u: goto label_2fbe44;
        case 0x2fbe48u: goto label_2fbe48;
        case 0x2fbe4cu: goto label_2fbe4c;
        case 0x2fbe50u: goto label_2fbe50;
        case 0x2fbe54u: goto label_2fbe54;
        case 0x2fbe58u: goto label_2fbe58;
        case 0x2fbe5cu: goto label_2fbe5c;
        case 0x2fbe60u: goto label_2fbe60;
        case 0x2fbe64u: goto label_2fbe64;
        case 0x2fbe68u: goto label_2fbe68;
        case 0x2fbe6cu: goto label_2fbe6c;
        case 0x2fbe70u: goto label_2fbe70;
        case 0x2fbe74u: goto label_2fbe74;
        case 0x2fbe78u: goto label_2fbe78;
        case 0x2fbe7cu: goto label_2fbe7c;
        case 0x2fbe80u: goto label_2fbe80;
        case 0x2fbe84u: goto label_2fbe84;
        case 0x2fbe88u: goto label_2fbe88;
        case 0x2fbe8cu: goto label_2fbe8c;
        case 0x2fbe90u: goto label_2fbe90;
        case 0x2fbe94u: goto label_2fbe94;
        case 0x2fbe98u: goto label_2fbe98;
        case 0x2fbe9cu: goto label_2fbe9c;
        case 0x2fbea0u: goto label_2fbea0;
        case 0x2fbea4u: goto label_2fbea4;
        case 0x2fbea8u: goto label_2fbea8;
        case 0x2fbeacu: goto label_2fbeac;
        case 0x2fbeb0u: goto label_2fbeb0;
        case 0x2fbeb4u: goto label_2fbeb4;
        case 0x2fbeb8u: goto label_2fbeb8;
        case 0x2fbebcu: goto label_2fbebc;
        case 0x2fbec0u: goto label_2fbec0;
        case 0x2fbec4u: goto label_2fbec4;
        case 0x2fbec8u: goto label_2fbec8;
        case 0x2fbeccu: goto label_2fbecc;
        case 0x2fbed0u: goto label_2fbed0;
        case 0x2fbed4u: goto label_2fbed4;
        case 0x2fbed8u: goto label_2fbed8;
        case 0x2fbedcu: goto label_2fbedc;
        case 0x2fbee0u: goto label_2fbee0;
        case 0x2fbee4u: goto label_2fbee4;
        case 0x2fbee8u: goto label_2fbee8;
        case 0x2fbeecu: goto label_2fbeec;
        case 0x2fbef0u: goto label_2fbef0;
        case 0x2fbef4u: goto label_2fbef4;
        case 0x2fbef8u: goto label_2fbef8;
        case 0x2fbefcu: goto label_2fbefc;
        case 0x2fbf00u: goto label_2fbf00;
        case 0x2fbf04u: goto label_2fbf04;
        case 0x2fbf08u: goto label_2fbf08;
        case 0x2fbf0cu: goto label_2fbf0c;
        case 0x2fbf10u: goto label_2fbf10;
        case 0x2fbf14u: goto label_2fbf14;
        case 0x2fbf18u: goto label_2fbf18;
        case 0x2fbf1cu: goto label_2fbf1c;
        case 0x2fbf20u: goto label_2fbf20;
        case 0x2fbf24u: goto label_2fbf24;
        case 0x2fbf28u: goto label_2fbf28;
        case 0x2fbf2cu: goto label_2fbf2c;
        case 0x2fbf30u: goto label_2fbf30;
        case 0x2fbf34u: goto label_2fbf34;
        case 0x2fbf38u: goto label_2fbf38;
        case 0x2fbf3cu: goto label_2fbf3c;
        case 0x2fbf40u: goto label_2fbf40;
        case 0x2fbf44u: goto label_2fbf44;
        case 0x2fbf48u: goto label_2fbf48;
        case 0x2fbf4cu: goto label_2fbf4c;
        case 0x2fbf50u: goto label_2fbf50;
        case 0x2fbf54u: goto label_2fbf54;
        case 0x2fbf58u: goto label_2fbf58;
        case 0x2fbf5cu: goto label_2fbf5c;
        case 0x2fbf60u: goto label_2fbf60;
        case 0x2fbf64u: goto label_2fbf64;
        case 0x2fbf68u: goto label_2fbf68;
        case 0x2fbf6cu: goto label_2fbf6c;
        case 0x2fbf70u: goto label_2fbf70;
        case 0x2fbf74u: goto label_2fbf74;
        case 0x2fbf78u: goto label_2fbf78;
        case 0x2fbf7cu: goto label_2fbf7c;
        case 0x2fbf80u: goto label_2fbf80;
        case 0x2fbf84u: goto label_2fbf84;
        case 0x2fbf88u: goto label_2fbf88;
        case 0x2fbf8cu: goto label_2fbf8c;
        case 0x2fbf90u: goto label_2fbf90;
        case 0x2fbf94u: goto label_2fbf94;
        case 0x2fbf98u: goto label_2fbf98;
        case 0x2fbf9cu: goto label_2fbf9c;
        case 0x2fbfa0u: goto label_2fbfa0;
        case 0x2fbfa4u: goto label_2fbfa4;
        case 0x2fbfa8u: goto label_2fbfa8;
        case 0x2fbfacu: goto label_2fbfac;
        case 0x2fbfb0u: goto label_2fbfb0;
        case 0x2fbfb4u: goto label_2fbfb4;
        case 0x2fbfb8u: goto label_2fbfb8;
        case 0x2fbfbcu: goto label_2fbfbc;
        case 0x2fbfc0u: goto label_2fbfc0;
        case 0x2fbfc4u: goto label_2fbfc4;
        case 0x2fbfc8u: goto label_2fbfc8;
        case 0x2fbfccu: goto label_2fbfcc;
        case 0x2fbfd0u: goto label_2fbfd0;
        case 0x2fbfd4u: goto label_2fbfd4;
        default: break;
    }

    ctx->pc = 0x2fb8a8u;

label_2fb8a8:
    // 0x2fb8a8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2fb8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_2fb8ac:
    // 0x2fb8ac: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2fb8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_2fb8b0:
    // 0x2fb8b0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x2fb8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_2fb8b4:
    // 0x2fb8b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2fb8b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fb8b8:
    // 0x2fb8b8: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x2fb8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_2fb8bc:
    // 0x2fb8bc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2fb8bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2fb8c0:
    // 0x2fb8c0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2fb8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_2fb8c4:
    // 0x2fb8c4: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2fb8c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2fb8c8:
    // 0x2fb8c8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x2fb8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_2fb8cc:
    // 0x2fb8cc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2fb8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_2fb8d0:
    // 0x2fb8d0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2fb8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_2fb8d4:
    // 0x2fb8d4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x2fb8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_2fb8d8:
    // 0x2fb8d8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2fb8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_2fb8dc:
    // 0x2fb8dc: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x2fb8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_2fb8e0:
    // 0x2fb8e0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2fb8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_2fb8e4:
    // 0x2fb8e4: 0xe7b80100  swc1        $f24, 0x100($sp)
    ctx->pc = 0x2fb8e4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
label_2fb8e8:
    // 0x2fb8e8: 0xe7b700f8  swc1        $f23, 0xF8($sp)
    ctx->pc = 0x2fb8e8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
label_2fb8ec:
    // 0x2fb8ec: 0xe7b600f0  swc1        $f22, 0xF0($sp)
    ctx->pc = 0x2fb8ecu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
label_2fb8f0:
    // 0x2fb8f0: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x2fb8f0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
label_2fb8f4:
    // 0x2fb8f4: 0xc0bf082  jal         func_2FC208
label_2fb8f8:
    if (ctx->pc == 0x2FB8F8u) {
        ctx->pc = 0x2FB8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB8F4u;
        // 0x2fb8f8: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB8FCu;
        goto label_2fb8fc;
    }
    ctx->pc = 0x2FB8F4u;
    SET_GPR_U32(ctx, 31, 0x2FB8FCu);
    ctx->pc = 0x2FB8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB8F4u;
    // 0x2fb8f8: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC208u, 0x2FB8F4u, 0x2FB8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB8FCu;
label_2fb8fc:
    // 0x2fb8fc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2fb8fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2fb900:
    // 0x2fb900: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fb900u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fb904:
    // 0x2fb904: 0x0  nop
    ctx->pc = 0x2fb904u;
    // NOP
label_2fb908:
    // 0x2fb908: 0x450101a3  bc1t        . + 4 + (0x1A3 << 2)
label_2fb90c:
    if (ctx->pc == 0x2FB90Cu) {
        ctx->pc = 0x2FB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB908u;
        // 0x2fb90c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB910u;
        goto label_2fb910;
    }
    ctx->pc = 0x2FB908u;
    {
        const bool branch_taken_0x2fb908 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB908u;
        // 0x2fb90c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb908) {
            ctx->pc = 0x2FBF98u;
            goto label_2fbf98;
        }
    }
    ctx->pc = 0x2FB910u;
label_2fb910:
    // 0x2fb910: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fb910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2fb914:
    // 0x2fb914: 0xc0ca38c  jal         func_328E30
label_2fb918:
    if (ctx->pc == 0x2FB918u) {
        ctx->pc = 0x2FB918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB914u;
        // 0x2fb918: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB91Cu;
        goto label_2fb91c;
    }
    ctx->pc = 0x2FB914u;
    SET_GPR_U32(ctx, 31, 0x2FB91Cu);
    ctx->pc = 0x2FB918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB914u;
    // 0x2fb918: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FB914u, 0x2FB91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB91Cu;
label_2fb91c:
    // 0x2fb91c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2fb91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2fb920:
    // 0x2fb920: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fb924:
    if (ctx->pc == 0x2FB924u) {
        ctx->pc = 0x2FB924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB920u;
        // 0x2fb924: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB928u;
        goto label_2fb928;
    }
    ctx->pc = 0x2FB920u;
    {
        const bool branch_taken_0x2fb920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2FB924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB920u;
        // 0x2fb924: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb920) {
            ctx->pc = 0x2FB934u;
            goto label_2fb934;
        }
    }
    ctx->pc = 0x2FB928u;
label_2fb928:
    // 0x2fb928: 0xc0ca3f4  jal         func_328FD0
label_2fb92c:
    if (ctx->pc == 0x2FB92Cu) {
        ctx->pc = 0x2FB92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB928u;
        // 0x2fb92c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB930u;
        goto label_2fb930;
    }
    ctx->pc = 0x2FB928u;
    SET_GPR_U32(ctx, 31, 0x2FB930u);
    ctx->pc = 0x2FB92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB928u;
    // 0x2fb92c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FB928u, 0x2FB930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB930u;
label_2fb930:
    // 0x2fb930: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fb930u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb934:
    // 0x2fb934: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
label_2fb938:
    if (ctx->pc == 0x2FB938u) {
        ctx->pc = 0x2FB938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB934u;
        // 0x2fb938: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB93Cu;
        goto label_2fb93c;
    }
    ctx->pc = 0x2FB934u;
    {
        const bool branch_taken_0x2fb934 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb934) {
            ctx->pc = 0x2FB938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB934u;
            // 0x2fb938: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB968u;
            goto label_2fb968;
        }
    }
    ctx->pc = 0x2FB93Cu;
label_2fb93c:
    // 0x2fb93c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fb93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2fb940:
    // 0x2fb940: 0xc0ca38c  jal         func_328E30
label_2fb944:
    if (ctx->pc == 0x2FB944u) {
        ctx->pc = 0x2FB944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB940u;
        // 0x2fb944: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB948u;
        goto label_2fb948;
    }
    ctx->pc = 0x2FB940u;
    SET_GPR_U32(ctx, 31, 0x2FB948u);
    ctx->pc = 0x2FB944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB940u;
    // 0x2fb944: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FB940u, 0x2FB948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB948u;
label_2fb948:
    // 0x2fb948: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2fb948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2fb94c:
    // 0x2fb94c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fb950:
    if (ctx->pc == 0x2FB950u) {
        ctx->pc = 0x2FB954u;
        goto label_2fb954;
    }
    ctx->pc = 0x2FB94Cu;
    {
        const bool branch_taken_0x2fb94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fb94c) {
            ctx->pc = 0x2FB960u;
            goto label_2fb960;
        }
    }
    ctx->pc = 0x2FB954u;
label_2fb954:
    // 0x2fb954: 0xc0ca3f4  jal         func_328FD0
label_2fb958:
    if (ctx->pc == 0x2FB958u) {
        ctx->pc = 0x2FB958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB954u;
        // 0x2fb958: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB95Cu;
        goto label_2fb95c;
    }
    ctx->pc = 0x2FB954u;
    SET_GPR_U32(ctx, 31, 0x2FB95Cu);
    ctx->pc = 0x2FB958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB954u;
    // 0x2fb958: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FB954u, 0x2FB95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB95Cu;
label_2fb95c:
    // 0x2fb95c: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fb95cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fb960:
    // 0x2fb960: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_2fb964:
    if (ctx->pc == 0x2FB964u) {
        ctx->pc = 0x2FB964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB960u;
        // 0x2fb964: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB968u;
        goto label_2fb968;
    }
    ctx->pc = 0x2FB960u;
    {
        const bool branch_taken_0x2fb960 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb960) {
            ctx->pc = 0x2FB964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB960u;
            // 0x2fb964: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB968u;
            goto label_2fb968;
        }
    }
    ctx->pc = 0x2FB968u;
label_2fb968:
    // 0x2fb968: 0x1220009c  beqz        $s1, . + 4 + (0x9C << 2)
label_2fb96c:
    if (ctx->pc == 0x2FB96Cu) {
        ctx->pc = 0x2FB96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB968u;
        // 0x2fb96c: 0x3c030c00  lui         $v1, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3072 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB970u;
        goto label_2fb970;
    }
    ctx->pc = 0x2FB968u;
    {
        const bool branch_taken_0x2fb968 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB968u;
        // 0x2fb96c: 0x3c030c00  lui         $v1, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3072 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb968) {
            ctx->pc = 0x2FBBDCu;
            goto label_2fbbdc;
        }
    }
    ctx->pc = 0x2FB970u;
label_2fb970:
    // 0x2fb970: 0x8e510048  lw          $s1, 0x48($s2)
    ctx->pc = 0x2fb970u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_2fb974:
    // 0x2fb974: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2fb974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2fb978:
    // 0x2fb978: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2fb978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2fb97c:
    // 0x2fb97c: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
label_2fb980:
    if (ctx->pc == 0x2FB980u) {
        ctx->pc = 0x2FB980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB97Cu;
        // 0x2fb980: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB984u;
        goto label_2fb984;
    }
    ctx->pc = 0x2FB97Cu;
    {
        const bool branch_taken_0x2fb97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fb97c) {
            ctx->pc = 0x2FB980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FB97Cu;
            // 0x2fb980: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FB9E4u;
            goto label_2fb9e4;
        }
    }
    ctx->pc = 0x2FB984u;
label_2fb984:
    // 0x2fb984: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2fb984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2fb988:
    // 0x2fb988: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_2fb98c:
    if (ctx->pc == 0x2FB98Cu) {
        ctx->pc = 0x2FB98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB988u;
        // 0x2fb98c: 0x3c050097  lui         $a1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB990u;
        goto label_2fb990;
    }
    ctx->pc = 0x2FB988u;
    {
        const bool branch_taken_0x2fb988 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB988u;
        // 0x2fb98c: 0x3c050097  lui         $a1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb988) {
            ctx->pc = 0x2FB9A4u;
            goto label_2fb9a4;
        }
    }
    ctx->pc = 0x2FB990u;
label_2fb990:
    // 0x2fb990: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x2fb990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_2fb994:
    // 0x2fb994: 0xc0c45ce  jal         func_311738
label_2fb998:
    if (ctx->pc == 0x2FB998u) {
        ctx->pc = 0x2FB998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB994u;
        // 0x2fb998: 0x24a50048  addiu       $a1, $a1, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB99Cu;
        goto label_2fb99c;
    }
    ctx->pc = 0x2FB994u;
    SET_GPR_U32(ctx, 31, 0x2FB99Cu);
    ctx->pc = 0x2FB998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB994u;
    // 0x2fb998: 0x24a50048  addiu       $a1, $a1, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2FB994u, 0x2FB99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB99Cu;
label_2fb99c:
    // 0x2fb99c: 0x10000002  b           . + 4 + (0x2 << 2)
label_2fb9a0:
    if (ctx->pc == 0x2FB9A0u) {
        ctx->pc = 0x2FB9A4u;
        goto label_2fb9a4;
    }
    ctx->pc = 0x2FB99Cu;
    {
        const bool branch_taken_0x2fb99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fb99c) {
            ctx->pc = 0x2FB9A8u;
            goto label_2fb9a8;
        }
    }
    ctx->pc = 0x2FB9A4u;
label_2fb9a4:
    // 0x2fb9a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2fb9a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fb9a8:
    // 0x2fb9a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2fb9ac:
    if (ctx->pc == 0x2FB9ACu) {
        ctx->pc = 0x2FB9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB9A8u;
        // 0x2fb9ac: 0x3c040400  lui         $a0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB9B0u;
        goto label_2fb9b0;
    }
    ctx->pc = 0x2FB9A8u;
    {
        const bool branch_taken_0x2fb9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB9A8u;
        // 0x2fb9ac: 0x3c040400  lui         $a0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb9a8) {
            ctx->pc = 0x2FB9C0u;
            goto label_2fb9c0;
        }
    }
    ctx->pc = 0x2FB9B0u;
label_2fb9b0:
    // 0x2fb9b0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2fb9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2fb9b4:
    // 0x2fb9b4: 0x3c03f3ff  lui         $v1, 0xF3FF
    ctx->pc = 0x2fb9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62463 << 16));
label_2fb9b8:
    // 0x2fb9b8: 0x10000005  b           . + 4 + (0x5 << 2)
label_2fb9bc:
    if (ctx->pc == 0x2FB9BCu) {
        ctx->pc = 0x2FB9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB9B8u;
        // 0x2fb9bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB9C0u;
        goto label_2fb9c0;
    }
    ctx->pc = 0x2FB9B8u;
    {
        const bool branch_taken_0x2fb9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB9B8u;
        // 0x2fb9bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb9b8) {
            ctx->pc = 0x2FB9D0u;
            goto label_2fb9d0;
        }
    }
    ctx->pc = 0x2FB9C0u;
label_2fb9c0:
    // 0x2fb9c0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2fb9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2fb9c4:
    // 0x2fb9c4: 0x3c03f3ff  lui         $v1, 0xF3FF
    ctx->pc = 0x2fb9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62463 << 16));
label_2fb9c8:
    // 0x2fb9c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2fb9c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2fb9cc:
    // 0x2fb9cc: 0x3c040800  lui         $a0, 0x800
    ctx->pc = 0x2fb9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2048 << 16));
label_2fb9d0:
    // 0x2fb9d0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2fb9d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2fb9d4:
    // 0x2fb9d4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2fb9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_2fb9d8:
    // 0x2fb9d8: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x2fb9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
label_2fb9dc:
    // 0x2fb9dc: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2fb9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2fb9e0:
    // 0x2fb9e0: 0x3c030c00  lui         $v1, 0xC00
    ctx->pc = 0x2fb9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3072 << 16));
label_2fb9e4:
    // 0x2fb9e4: 0x3c040400  lui         $a0, 0x400
    ctx->pc = 0x2fb9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
label_2fb9e8:
    // 0x2fb9e8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2fb9e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2fb9ec:
    // 0x2fb9ec: 0x14440076  bne         $v0, $a0, . + 4 + (0x76 << 2)
label_2fb9f0:
    if (ctx->pc == 0x2FB9F0u) {
        ctx->pc = 0x2FB9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB9ECu;
        // 0x2fb9f0: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FB9F4u;
        goto label_2fb9f4;
    }
    ctx->pc = 0x2FB9ECu;
    {
        const bool branch_taken_0x2fb9ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2FB9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB9ECu;
        // 0x2fb9f0: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb9ec) {
            ctx->pc = 0x2FBBC8u;
            goto label_2fbbc8;
        }
    }
    ctx->pc = 0x2FB9F4u;
label_2fb9f4:
    // 0x2fb9f4: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x2fb9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2fb9f8:
    // 0x2fb9f8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_2fb9fc:
    if (ctx->pc == 0x2FB9FCu) {
        ctx->pc = 0x2FB9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB9F8u;
        // 0x2fb9fc: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBA00u;
        goto label_2fba00;
    }
    ctx->pc = 0x2FB9F8u;
    {
        const bool branch_taken_0x2fb9f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FB9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB9F8u;
        // 0x2fb9fc: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb9f8) {
            ctx->pc = 0x2FBA14u;
            goto label_2fba14;
        }
    }
    ctx->pc = 0x2FBA00u;
label_2fba00:
    // 0x2fba00: 0x26054408  addiu       $a1, $s0, 0x4408
    ctx->pc = 0x2fba00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 17416));
label_2fba04:
    // 0x2fba04: 0xc0c45ce  jal         func_311738
label_2fba08:
    if (ctx->pc == 0x2FBA08u) {
        ctx->pc = 0x2FBA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBA04u;
        // 0x2fba08: 0x24a50048  addiu       $a1, $a1, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBA0Cu;
        goto label_2fba0c;
    }
    ctx->pc = 0x2FBA04u;
    SET_GPR_U32(ctx, 31, 0x2FBA0Cu);
    ctx->pc = 0x2FBA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBA04u;
    // 0x2fba08: 0x24a50048  addiu       $a1, $a1, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2FBA04u, 0x2FBA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBA0Cu;
label_2fba0c:
    // 0x2fba0c: 0x10000002  b           . + 4 + (0x2 << 2)
label_2fba10:
    if (ctx->pc == 0x2FBA10u) {
        ctx->pc = 0x2FBA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBA0Cu;
        // 0x2fba10: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBA14u;
        goto label_2fba14;
    }
    ctx->pc = 0x2FBA0Cu;
    {
        const bool branch_taken_0x2fba0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBA0Cu;
        // 0x2fba10: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fba0c) {
            ctx->pc = 0x2FBA18u;
            goto label_2fba18;
        }
    }
    ctx->pc = 0x2FBA14u;
label_2fba14:
    // 0x2fba14: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2fba14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fba18:
    // 0x2fba18: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2fba18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2fba1c:
    // 0x2fba1c: 0x26074408  addiu       $a3, $s0, 0x4408
    ctx->pc = 0x2fba1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 17416));
label_2fba20:
    // 0x2fba20: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2fba20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2fba24:
    // 0x2fba24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fba24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2fba28:
    // 0x2fba28: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2fba28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2fba2c:
    // 0x2fba2c: 0x24843148  addiu       $a0, $a0, 0x3148
    ctx->pc = 0x2fba2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12616));
label_2fba30:
    // 0x2fba30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2fba30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fba34:
    // 0x2fba34: 0x24e70040  addiu       $a3, $a3, 0x40
    ctx->pc = 0x2fba34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
label_2fba38:
    // 0x2fba38: 0x8c710050  lw          $s1, 0x50($v1)
    ctx->pc = 0x2fba38u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
label_2fba3c:
    // 0x2fba3c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2fba3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fba40:
    // 0x2fba40: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2fba40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fba44:
    // 0x2fba44: 0xc0b6e8c  jal         func_2DBA30
label_2fba48:
    if (ctx->pc == 0x2FBA48u) {
        ctx->pc = 0x2FBA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBA44u;
        // 0x2fba48: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBA4Cu;
        goto label_2fba4c;
    }
    ctx->pc = 0x2FBA44u;
    SET_GPR_U32(ctx, 31, 0x2FBA4Cu);
    ctx->pc = 0x2FBA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBA44u;
    // 0x2fba48: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2FBA44u, 0x2FBA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBA4Cu;
label_2fba4c:
    // 0x2fba4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fba4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fba50:
    // 0x2fba50: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2fba50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2fba54:
    // 0x2fba54: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2fba54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2fba58:
    // 0x2fba58: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2fba58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2fba5c:
    // 0x2fba5c: 0x60f809  jalr        $v1
label_2fba60:
    if (ctx->pc == 0x2FBA60u) {
        ctx->pc = 0x2FBA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBA5Cu;
        // 0x2fba60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBA64u;
        goto label_2fba64;
    }
    ctx->pc = 0x2FBA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FBA64u);
        ctx->pc = 0x2FBA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBA5Cu;
        // 0x2fba60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBA5Cu, 0x2FBA64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FBA64u;
label_2fba64:
    // 0x2fba64: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2fba64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2fba68:
    // 0x2fba68: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2fba68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2fba6c:
    // 0x2fba6c: 0x94832cc8  lhu         $v1, 0x2CC8($a0)
    ctx->pc = 0x2fba6cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_2fba70:
    // 0x2fba70: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2fba70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fba74:
    // 0x2fba74: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x2fba74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_2fba78:
    // 0x2fba78: 0x24852cc8  addiu       $a1, $a0, 0x2CC8
    ctx->pc = 0x2fba78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_2fba7c:
    // 0x2fba7c: 0x8c460088  lw          $a2, 0x88($v0)
    ctx->pc = 0x2fba7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_2fba80:
    // 0x2fba80: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2fba80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2fba84:
    // 0x2fba84: 0xa4832cc8  sh          $v1, 0x2CC8($a0)
    ctx->pc = 0x2fba84u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2fba88:
    // 0x2fba88: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
label_2fba8c:
    if (ctx->pc == 0x2FBA8Cu) {
        ctx->pc = 0x2FBA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBA88u;
        // 0x2fba8c: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBA90u;
        goto label_2fba90;
    }
    ctx->pc = 0x2FBA88u;
    {
        const bool branch_taken_0x2fba88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBA88u;
        // 0x2fba8c: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fba88) {
            ctx->pc = 0x2FBAACu;
            goto label_2fbaac;
        }
    }
    ctx->pc = 0x2FBA90u;
label_2fba90:
    // 0x2fba90: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x2fba90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2fba94:
    // 0x2fba94: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2fba94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2fba98:
    // 0x2fba98: 0xc0f809  jalr        $a2
label_2fba9c:
    if (ctx->pc == 0x2FBA9Cu) {
        ctx->pc = 0x2FBA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBA98u;
        // 0x2fba9c: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBAA0u;
        goto label_2fbaa0;
    }
    ctx->pc = 0x2FBA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x2FBAA0u);
        ctx->pc = 0x2FBA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBA98u;
        // 0x2fba9c: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBA98u, 0x2FBAA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FBAA0u;
label_2fbaa0:
    // 0x2fbaa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2fbaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fbaa4:
    // 0x2fbaa4: 0x54430020  bnel        $v0, $v1, . + 4 + (0x20 << 2)
label_2fbaa8:
    if (ctx->pc == 0x2FBAA8u) {
        ctx->pc = 0x2FBAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBAA4u;
        // 0x2fbaa8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBAACu;
        goto label_2fbaac;
    }
    ctx->pc = 0x2FBAA4u;
    {
        const bool branch_taken_0x2fbaa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fbaa4) {
            ctx->pc = 0x2FBAA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FBAA4u;
            // 0x2fbaa8: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FBB28u;
            goto label_2fbb28;
        }
    }
    ctx->pc = 0x2FBAACu;
label_2fbaac:
    // 0x2fbaac: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2fbaacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2fbab0:
    // 0x2fbab0: 0xc0c6618  jal         func_319860
label_2fbab4:
    if (ctx->pc == 0x2FBAB4u) {
        ctx->pc = 0x2FBAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBAB0u;
        // 0x2fbab4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBAB8u;
        goto label_2fbab8;
    }
    ctx->pc = 0x2FBAB0u;
    SET_GPR_U32(ctx, 31, 0x2FBAB8u);
    ctx->pc = 0x2FBAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBAB0u;
    // 0x2fbab4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319860u, 0x2FBAB0u, 0x2FBAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBAB8u;
label_2fbab8:
    // 0x2fbab8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2fbab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2fbabc:
    // 0x2fbabc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2fbabcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2fbac0:
    // 0x2fbac0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fbac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2fbac4:
    // 0x2fbac4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2fbac4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2fbac8:
    // 0x2fbac8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2fbac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2fbacc:
    // 0x2fbacc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2fbaccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2fbad0:
    // 0x2fbad0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fbad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fbad4:
    // 0x2fbad4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2fbad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2fbad8:
    // 0x2fbad8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2fbadc:
    if (ctx->pc == 0x2FBADCu) {
        ctx->pc = 0x2FBADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBAD8u;
        // 0x2fbadc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBAE0u;
        goto label_2fbae0;
    }
    ctx->pc = 0x2FBAD8u;
    {
        const bool branch_taken_0x2fbad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FBADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBAD8u;
        // 0x2fbadc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbad8) {
            ctx->pc = 0x2FBAF4u;
            goto label_2fbaf4;
        }
    }
    ctx->pc = 0x2FBAE0u;
label_2fbae0:
    // 0x2fbae0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fbae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fbae4:
    // 0x2fbae4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fbae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fbae8:
    // 0x2fbae8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fbae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fbaec:
    // 0x2fbaec: 0xa0f809  jalr        $a1
label_2fbaf0:
    if (ctx->pc == 0x2FBAF0u) {
        ctx->pc = 0x2FBAF4u;
        goto label_2fbaf4;
    }
    ctx->pc = 0x2FBAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FBAF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBAECu, 0x2FBAF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FBAF4u;
label_2fbaf4:
    // 0x2fbaf4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2fbaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2fbaf8:
    // 0x2fbaf8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2fbaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_2fbafc:
    // 0x2fbafc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2fbafcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2fbb00:
    // 0x2fbb00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fbb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fbb04:
    // 0x2fbb04: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2fbb04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2fbb08:
    // 0x2fbb08: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2fbb0c:
    if (ctx->pc == 0x2FBB0Cu) {
        ctx->pc = 0x2FBB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBB08u;
        // 0x2fbb0c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBB10u;
        goto label_2fbb10;
    }
    ctx->pc = 0x2FBB08u;
    {
        const bool branch_taken_0x2fbb08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FBB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBB08u;
        // 0x2fbb0c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbb08) {
            ctx->pc = 0x2FBB24u;
            goto label_2fbb24;
        }
    }
    ctx->pc = 0x2FBB10u;
label_2fbb10:
    // 0x2fbb10: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fbb10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fbb14:
    // 0x2fbb14: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fbb14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fbb18:
    // 0x2fbb18: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fbb18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fbb1c:
    // 0x2fbb1c: 0xa0f809  jalr        $a1
label_2fbb20:
    if (ctx->pc == 0x2FBB20u) {
        ctx->pc = 0x2FBB24u;
        goto label_2fbb24;
    }
    ctx->pc = 0x2FBB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FBB24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBB1Cu, 0x2FBB24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FBB24u;
label_2fbb24:
    // 0x2fbb24: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2fbb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2fbb28:
    // 0x2fbb28: 0x26893058  addiu       $t1, $s4, 0x3058
    ctx->pc = 0x2fbb28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 12376));
label_2fbb2c:
    // 0x2fbb2c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2fbb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fbb30:
    // 0x2fbb30: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2fbb30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2fbb34:
    // 0x2fbb34: 0x10460002  beq         $v0, $a2, . + 4 + (0x2 << 2)
label_2fbb38:
    if (ctx->pc == 0x2FBB38u) {
        ctx->pc = 0x2FBB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBB34u;
        // 0x2fbb38: 0x260182d  daddu       $v1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBB3Cu;
        goto label_2fbb3c;
    }
    ctx->pc = 0x2FBB34u;
    {
        const bool branch_taken_0x2fbb34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x2FBB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBB34u;
        // 0x2fbb38: 0x260182d  daddu       $v1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbb34) {
            ctx->pc = 0x2FBB40u;
            goto label_2fbb40;
        }
    }
    ctx->pc = 0x2FBB3Cu;
label_2fbb3c:
    // 0x2fbb3c: 0x8c63001c  lw          $v1, 0x1C($v1)
    ctx->pc = 0x2fbb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_2fbb40:
    // 0x2fbb40: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2fbb40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2fbb44:
    // 0x2fbb44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2fbb44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fbb48:
    // 0x2fbb48: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2fbb48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fbb4c:
    // 0x2fbb4c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2fbb4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2fbb50:
    // 0x2fbb50: 0x10460002  beq         $v0, $a2, . + 4 + (0x2 << 2)
label_2fbb54:
    if (ctx->pc == 0x2FBB54u) {
        ctx->pc = 0x2FBB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBB50u;
        // 0x2fbb54: 0x24640008  addiu       $a0, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBB58u;
        goto label_2fbb58;
    }
    ctx->pc = 0x2FBB50u;
    {
        const bool branch_taken_0x2fbb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x2FBB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBB50u;
        // 0x2fbb54: 0x24640008  addiu       $a0, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbb50) {
            ctx->pc = 0x2FBB5Cu;
            goto label_2fbb5c;
        }
    }
    ctx->pc = 0x2FBB58u;
label_2fbb58:
    // 0x2fbb58: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x2fbb58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2fbb5c:
    // 0x2fbb5c: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x2fbb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2fbb60:
    // 0x2fbb60: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2fbb60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2fbb64:
    // 0x2fbb64: 0x8c480008  lw          $t0, 0x8($v0)
    ctx->pc = 0x2fbb64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2fbb68:
    // 0x2fbb68: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x2fbb68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2fbb6c:
    // 0x2fbb6c: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2fbb6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2fbb70:
    // 0x2fbb70: 0x8d230084  lw          $v1, 0x84($t1)
    ctx->pc = 0x2fbb70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 132)));
label_2fbb74:
    // 0x2fbb74: 0x8d060018  lw          $a2, 0x18($t0)
    ctx->pc = 0x2fbb74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
label_2fbb78:
    // 0x2fbb78: 0x60f809  jalr        $v1
label_2fbb7c:
    if (ctx->pc == 0x2FBB7Cu) {
        ctx->pc = 0x2FBB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBB78u;
        // 0x2fbb7c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBB80u;
        goto label_2fbb80;
    }
    ctx->pc = 0x2FBB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FBB80u);
        ctx->pc = 0x2FBB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBB78u;
        // 0x2fbb7c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBB78u, 0x2FBB80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FBB80u;
label_2fbb80:
    // 0x2fbb80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2fbb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2fbb84:
    // 0x2fbb84: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2fbb84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2fbb88:
    // 0x2fbb88: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2fbb88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2fbb8c:
    // 0x2fbb8c: 0x60f809  jalr        $v1
label_2fbb90:
    if (ctx->pc == 0x2FBB90u) {
        ctx->pc = 0x2FBB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBB8Cu;
        // 0x2fbb90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBB94u;
        goto label_2fbb94;
    }
    ctx->pc = 0x2FBB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FBB94u);
        ctx->pc = 0x2FBB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBB8Cu;
        // 0x2fbb90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBB8Cu, 0x2FBB94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FBB94u;
label_2fbb94:
    // 0x2fbb94: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2fbb94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2fbb98:
    // 0x2fbb98: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2fbb98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2fbb9c:
    // 0x2fbb9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fbb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fbba0:
    // 0x2fbba0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2fbba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2fbba4:
    // 0x2fbba4: 0x146000fb  bnez        $v1, . + 4 + (0xFB << 2)
label_2fbba8:
    if (ctx->pc == 0x2FBBA8u) {
        ctx->pc = 0x2FBBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBBA4u;
        // 0x2fbba8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBBACu;
        goto label_2fbbac;
    }
    ctx->pc = 0x2FBBA4u;
    {
        const bool branch_taken_0x2fbba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FBBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBBA4u;
        // 0x2fbba8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbba4) {
            ctx->pc = 0x2FBF94u;
            goto label_2fbf94;
        }
    }
    ctx->pc = 0x2FBBACu;
label_2fbbac:
    // 0x2fbbac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fbbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fbbb0:
    // 0x2fbbb0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fbbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fbbb4:
    // 0x2fbbb4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fbbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fbbb8:
    // 0x2fbbb8: 0xa0f809  jalr        $a1
label_2fbbbc:
    if (ctx->pc == 0x2FBBBCu) {
        ctx->pc = 0x2FBBC0u;
        goto label_2fbbc0;
    }
    ctx->pc = 0x2FBBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FBBC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBBB8u, 0x2FBBC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FBBC0u;
label_2fbbc0:
    // 0x2fbbc0: 0x100000f5  b           . + 4 + (0xF5 << 2)
label_2fbbc4:
    if (ctx->pc == 0x2FBBC4u) {
        ctx->pc = 0x2FBBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBBC0u;
        // 0x2fbbc4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBBC8u;
        goto label_2fbbc8;
    }
    ctx->pc = 0x2FBBC0u;
    {
        const bool branch_taken_0x2fbbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBBC0u;
        // 0x2fbbc4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbbc0) {
            ctx->pc = 0x2FBF98u;
            goto label_2fbf98;
        }
    }
    ctx->pc = 0x2FBBC8u;
label_2fbbc8:
    // 0x2fbbc8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2fbbc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2fbbcc:
    // 0x2fbbcc: 0xc0c1294  jal         func_304A50
label_2fbbd0:
    if (ctx->pc == 0x2FBBD0u) {
        ctx->pc = 0x2FBBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBBCCu;
        // 0x2fbbd0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBBD4u;
        goto label_2fbbd4;
    }
    ctx->pc = 0x2FBBCCu;
    SET_GPR_U32(ctx, 31, 0x2FBBD4u);
    ctx->pc = 0x2FBBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBBCCu;
    // 0x2fbbd0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304A50u, 0x2FBBCCu, 0x2FBBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBBD4u;
label_2fbbd4:
    // 0x2fbbd4: 0x100000f0  b           . + 4 + (0xF0 << 2)
label_2fbbd8:
    if (ctx->pc == 0x2FBBD8u) {
        ctx->pc = 0x2FBBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBBD4u;
        // 0x2fbbd8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBBDCu;
        goto label_2fbbdc;
    }
    ctx->pc = 0x2FBBD4u;
    {
        const bool branch_taken_0x2fbbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBBD4u;
        // 0x2fbbd8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbbd4) {
            ctx->pc = 0x2FBF98u;
            goto label_2fbf98;
        }
    }
    ctx->pc = 0x2FBBDCu;
label_2fbbdc:
    // 0x2fbbdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fbbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2fbbe0:
    // 0x2fbbe0: 0xc0ca38c  jal         func_328E30
label_2fbbe4:
    if (ctx->pc == 0x2FBBE4u) {
        ctx->pc = 0x2FBBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBBE0u;
        // 0x2fbbe4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBBE8u;
        goto label_2fbbe8;
    }
    ctx->pc = 0x2FBBE0u;
    SET_GPR_U32(ctx, 31, 0x2FBBE8u);
    ctx->pc = 0x2FBBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBBE0u;
    // 0x2fbbe4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FBBE0u, 0x2FBBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBBE8u;
label_2fbbe8:
    // 0x2fbbe8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2fbbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2fbbec:
    // 0x2fbbec: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fbbf0:
    if (ctx->pc == 0x2FBBF0u) {
        ctx->pc = 0x2FBBF4u;
        goto label_2fbbf4;
    }
    ctx->pc = 0x2FBBECu;
    {
        const bool branch_taken_0x2fbbec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fbbec) {
            ctx->pc = 0x2FBC00u;
            goto label_2fbc00;
        }
    }
    ctx->pc = 0x2FBBF4u;
label_2fbbf4:
    // 0x2fbbf4: 0xc0ca3f4  jal         func_328FD0
label_2fbbf8:
    if (ctx->pc == 0x2FBBF8u) {
        ctx->pc = 0x2FBBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBBF4u;
        // 0x2fbbf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBBFCu;
        goto label_2fbbfc;
    }
    ctx->pc = 0x2FBBF4u;
    SET_GPR_U32(ctx, 31, 0x2FBBFCu);
    ctx->pc = 0x2FBBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBBF4u;
    // 0x2fbbf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FBBF4u, 0x2FBBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBBFCu;
label_2fbbfc:
    // 0x2fbbfc: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fbbfcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fbc00:
    // 0x2fbc00: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_2fbc04:
    if (ctx->pc == 0x2FBC04u) {
        ctx->pc = 0x2FBC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC00u;
        // 0x2fbc04: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBC08u;
        goto label_2fbc08;
    }
    ctx->pc = 0x2FBC00u;
    {
        const bool branch_taken_0x2fbc00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC00u;
        // 0x2fbc04: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbc00) {
            ctx->pc = 0x2FBC44u;
            goto label_2fbc44;
        }
    }
    ctx->pc = 0x2FBC08u;
label_2fbc08:
    // 0x2fbc08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fbc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2fbc0c:
    // 0x2fbc0c: 0xc0c49d0  jal         func_312740
label_2fbc10:
    if (ctx->pc == 0x2FBC10u) {
        ctx->pc = 0x2FBC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC0Cu;
        // 0x2fbc10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBC14u;
        goto label_2fbc14;
    }
    ctx->pc = 0x2FBC0Cu;
    SET_GPR_U32(ctx, 31, 0x2FBC14u);
    ctx->pc = 0x2FBC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBC0Cu;
    // 0x2fbc10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312740u, 0x2FBC0Cu, 0x2FBC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBC14u;
label_2fbc14:
    // 0x2fbc14: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2fbc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2fbc18:
    // 0x2fbc18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2fbc18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fbc1c:
    // 0x2fbc1c: 0x8c443128  lw          $a0, 0x3128($v0)
    ctx->pc = 0x2fbc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_2fbc20:
    // 0x2fbc20: 0xc0bc018  jal         func_2F0060
label_2fbc24:
    if (ctx->pc == 0x2FBC24u) {
        ctx->pc = 0x2FBC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC20u;
        // 0x2fbc24: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBC28u;
        goto label_2fbc28;
    }
    ctx->pc = 0x2FBC20u;
    SET_GPR_U32(ctx, 31, 0x2FBC28u);
    ctx->pc = 0x2FBC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBC20u;
    // 0x2fbc24: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0060u, 0x2FBC20u, 0x2FBC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBC28u;
label_2fbc28:
    // 0x2fbc28: 0x8e440048  lw          $a0, 0x48($s2)
    ctx->pc = 0x2fbc28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_2fbc2c:
    // 0x2fbc2c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2fbc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2fbc30:
    // 0x2fbc30: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2fbc30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2fbc34:
    // 0x2fbc34: 0xc0c1294  jal         func_304A50
label_2fbc38:
    if (ctx->pc == 0x2FBC38u) {
        ctx->pc = 0x2FBC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC34u;
        // 0x2fbc38: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBC3Cu;
        goto label_2fbc3c;
    }
    ctx->pc = 0x2FBC34u;
    SET_GPR_U32(ctx, 31, 0x2FBC3Cu);
    ctx->pc = 0x2FBC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBC34u;
    // 0x2fbc38: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304A50u, 0x2FBC34u, 0x2FBC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBC3Cu;
label_2fbc3c:
    // 0x2fbc3c: 0x100000d6  b           . + 4 + (0xD6 << 2)
label_2fbc40:
    if (ctx->pc == 0x2FBC40u) {
        ctx->pc = 0x2FBC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC3Cu;
        // 0x2fbc40: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBC44u;
        goto label_2fbc44;
    }
    ctx->pc = 0x2FBC3Cu;
    {
        const bool branch_taken_0x2fbc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC3Cu;
        // 0x2fbc40: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbc3c) {
            ctx->pc = 0x2FBF98u;
            goto label_2fbf98;
        }
    }
    ctx->pc = 0x2FBC44u;
label_2fbc44:
    // 0x2fbc44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fbc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2fbc48:
    // 0x2fbc48: 0xc0ca38c  jal         func_328E30
label_2fbc4c:
    if (ctx->pc == 0x2FBC4Cu) {
        ctx->pc = 0x2FBC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC48u;
        // 0x2fbc4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBC50u;
        goto label_2fbc50;
    }
    ctx->pc = 0x2FBC48u;
    SET_GPR_U32(ctx, 31, 0x2FBC50u);
    ctx->pc = 0x2FBC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBC48u;
    // 0x2fbc4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FBC48u, 0x2FBC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBC50u;
label_2fbc50:
    // 0x2fbc50: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2fbc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2fbc54:
    // 0x2fbc54: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fbc58:
    if (ctx->pc == 0x2FBC58u) {
        ctx->pc = 0x2FBC5Cu;
        goto label_2fbc5c;
    }
    ctx->pc = 0x2FBC54u;
    {
        const bool branch_taken_0x2fbc54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fbc54) {
            ctx->pc = 0x2FBC68u;
            goto label_2fbc68;
        }
    }
    ctx->pc = 0x2FBC5Cu;
label_2fbc5c:
    // 0x2fbc5c: 0xc0ca3f4  jal         func_328FD0
label_2fbc60:
    if (ctx->pc == 0x2FBC60u) {
        ctx->pc = 0x2FBC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC5Cu;
        // 0x2fbc60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBC64u;
        goto label_2fbc64;
    }
    ctx->pc = 0x2FBC5Cu;
    SET_GPR_U32(ctx, 31, 0x2FBC64u);
    ctx->pc = 0x2FBC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBC5Cu;
    // 0x2fbc60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FBC5Cu, 0x2FBC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBC64u;
label_2fbc64:
    // 0x2fbc64: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fbc64u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fbc68:
    // 0x2fbc68: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_2fbc6c:
    if (ctx->pc == 0x2FBC6Cu) {
        ctx->pc = 0x2FBC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC68u;
        // 0x2fbc6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBC70u;
        goto label_2fbc70;
    }
    ctx->pc = 0x2FBC68u;
    {
        const bool branch_taken_0x2fbc68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC68u;
        // 0x2fbc6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbc68) {
            ctx->pc = 0x2FBCA0u;
            goto label_2fbca0;
        }
    }
    ctx->pc = 0x2FBC70u;
label_2fbc70:
    // 0x2fbc70: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x2fbc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_2fbc74:
    // 0x2fbc74: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x2fbc74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_2fbc78:
    // 0x2fbc78: 0x108000c6  beqz        $a0, . + 4 + (0xC6 << 2)
label_2fbc7c:
    if (ctx->pc == 0x2FBC7Cu) {
        ctx->pc = 0x2FBC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC78u;
        // 0x2fbc7c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBC80u;
        goto label_2fbc80;
    }
    ctx->pc = 0x2FBC78u;
    {
        const bool branch_taken_0x2fbc78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC78u;
        // 0x2fbc7c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbc78) {
            ctx->pc = 0x2FBF94u;
            goto label_2fbf94;
        }
    }
    ctx->pc = 0x2FBC80u;
label_2fbc80:
    // 0x2fbc80: 0x24421c18  addiu       $v0, $v0, 0x1C18
    ctx->pc = 0x2fbc80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7192));
label_2fbc84:
    // 0x2fbc84: 0x108200c3  beq         $a0, $v0, . + 4 + (0xC3 << 2)
label_2fbc88:
    if (ctx->pc == 0x2FBC88u) {
        ctx->pc = 0x2FBC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC84u;
        // 0x2fbc88: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBC8Cu;
        goto label_2fbc8c;
    }
    ctx->pc = 0x2FBC84u;
    {
        const bool branch_taken_0x2fbc84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FBC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC84u;
        // 0x2fbc88: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbc84) {
            ctx->pc = 0x2FBF94u;
            goto label_2fbf94;
        }
    }
    ctx->pc = 0x2FBC8Cu;
label_2fbc8c:
    // 0x2fbc8c: 0x8c4330a8  lw          $v1, 0x30A8($v0)
    ctx->pc = 0x2fbc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12456)));
label_2fbc90:
    // 0x2fbc90: 0x60f809  jalr        $v1
label_2fbc94:
    if (ctx->pc == 0x2FBC94u) {
        ctx->pc = 0x2FBC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC90u;
        // 0x2fbc94: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBC98u;
        goto label_2fbc98;
    }
    ctx->pc = 0x2FBC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FBC98u);
        ctx->pc = 0x2FBC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC90u;
        // 0x2fbc94: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBC90u, 0x2FBC98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FBC98u;
label_2fbc98:
    // 0x2fbc98: 0x100000bf  b           . + 4 + (0xBF << 2)
label_2fbc9c:
    if (ctx->pc == 0x2FBC9Cu) {
        ctx->pc = 0x2FBC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC98u;
        // 0x2fbc9c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBCA0u;
        goto label_2fbca0;
    }
    ctx->pc = 0x2FBC98u;
    {
        const bool branch_taken_0x2fbc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBC98u;
        // 0x2fbc9c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbc98) {
            ctx->pc = 0x2FBF98u;
            goto label_2fbf98;
        }
    }
    ctx->pc = 0x2FBCA0u;
label_2fbca0:
    // 0x2fbca0: 0xc0ca38c  jal         func_328E30
label_2fbca4:
    if (ctx->pc == 0x2FBCA4u) {
        ctx->pc = 0x2FBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBCA0u;
        // 0x2fbca4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBCA8u;
        goto label_2fbca8;
    }
    ctx->pc = 0x2FBCA0u;
    SET_GPR_U32(ctx, 31, 0x2FBCA8u);
    ctx->pc = 0x2FBCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBCA0u;
    // 0x2fbca4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FBCA0u, 0x2FBCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBCA8u;
label_2fbca8:
    // 0x2fbca8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2fbca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_2fbcac:
    // 0x2fbcac: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fbcb0:
    if (ctx->pc == 0x2FBCB0u) {
        ctx->pc = 0x2FBCB4u;
        goto label_2fbcb4;
    }
    ctx->pc = 0x2FBCACu;
    {
        const bool branch_taken_0x2fbcac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fbcac) {
            ctx->pc = 0x2FBCC0u;
            goto label_2fbcc0;
        }
    }
    ctx->pc = 0x2FBCB4u;
label_2fbcb4:
    // 0x2fbcb4: 0xc0ca3f4  jal         func_328FD0
label_2fbcb8:
    if (ctx->pc == 0x2FBCB8u) {
        ctx->pc = 0x2FBCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBCB4u;
        // 0x2fbcb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBCBCu;
        goto label_2fbcbc;
    }
    ctx->pc = 0x2FBCB4u;
    SET_GPR_U32(ctx, 31, 0x2FBCBCu);
    ctx->pc = 0x2FBCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBCB4u;
    // 0x2fbcb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FBCB4u, 0x2FBCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBCBCu;
label_2fbcbc:
    // 0x2fbcbc: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fbcbcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fbcc0:
    // 0x2fbcc0: 0x12000079  beqz        $s0, . + 4 + (0x79 << 2)
label_2fbcc4:
    if (ctx->pc == 0x2FBCC4u) {
        ctx->pc = 0x2FBCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBCC0u;
        // 0x2fbcc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBCC8u;
        goto label_2fbcc8;
    }
    ctx->pc = 0x2FBCC0u;
    {
        const bool branch_taken_0x2fbcc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBCC0u;
        // 0x2fbcc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbcc0) {
            ctx->pc = 0x2FBEA8u;
            goto label_2fbea8;
        }
    }
    ctx->pc = 0x2FBCC8u;
label_2fbcc8:
    // 0x2fbcc8: 0x8e530048  lw          $s3, 0x48($s2)
    ctx->pc = 0x2fbcc8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_2fbccc:
    // 0x2fbccc: 0xc0c49f0  jal         func_3127C0
label_2fbcd0:
    if (ctx->pc == 0x2FBCD0u) {
        ctx->pc = 0x2FBCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBCCCu;
        // 0x2fbcd0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBCD4u;
        goto label_2fbcd4;
    }
    ctx->pc = 0x2FBCCCu;
    SET_GPR_U32(ctx, 31, 0x2FBCD4u);
    ctx->pc = 0x2FBCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBCCCu;
    // 0x2fbcd0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3127C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3127C0u, 0x2FBCCCu, 0x2FBCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBCD4u;
label_2fbcd4:
    // 0x2fbcd4: 0x3c01ccbe  lui         $at, 0xCCBE
    ctx->pc = 0x2fbcd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)52414 << 16));
label_2fbcd8:
    // 0x2fbcd8: 0x3421bc20  ori         $at, $at, 0xBC20
    ctx->pc = 0x2fbcd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48160);
label_2fbcdc:
    // 0x2fbcdc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x2fbcdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_2fbce0:
    // 0x2fbce0: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x2fbce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2fbce4:
    // 0x2fbce4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fbce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2fbce8:
    // 0x2fbce8: 0x4600ad86  mov.s       $f22, $f21
    ctx->pc = 0x2fbce8u;
    ctx->f[22] = FPU_MOV_S(ctx->f[21]);
label_2fbcec:
    // 0x2fbcec: 0x4480c000  mtc1        $zero, $f24
    ctx->pc = 0x2fbcecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_2fbcf0:
    // 0x2fbcf0: 0x24a50018  addiu       $a1, $a1, 0x18
    ctx->pc = 0x2fbcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
label_2fbcf4:
    // 0x2fbcf4: 0xc0c4a62  jal         func_312988
label_2fbcf8:
    if (ctx->pc == 0x2FBCF8u) {
        ctx->pc = 0x2FBCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBCF4u;
        // 0x2fbcf8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBCFCu;
        goto label_2fbcfc;
    }
    ctx->pc = 0x2FBCF4u;
    SET_GPR_U32(ctx, 31, 0x2FBCFCu);
    ctx->pc = 0x2FBCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBCF4u;
    // 0x2fbcf8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312988u, 0x2FBCF4u, 0x2FBCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBCFCu;
label_2fbcfc:
    // 0x2fbcfc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2fbcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2fbd00:
    // 0x2fbd00: 0x24464380  addiu       $a2, $v0, 0x4380
    ctx->pc = 0x2fbd00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 17280));
label_2fbd04:
    // 0x2fbd04: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x2fbd04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_2fbd08:
    // 0x2fbd08: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x2fbd08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_2fbd0c:
    // 0x2fbd0c: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x2fbd0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_2fbd10:
    // 0x2fbd10: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x2fbd10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_2fbd14:
    // 0x2fbd14: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x2fbd14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_2fbd18:
    // 0x2fbd18: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x2fbd18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_2fbd1c:
    // 0x2fbd1c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2fbd1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2fbd20:
    // 0x2fbd20: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2fbd20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2fbd24:
    // 0x2fbd24: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x2fbd24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2fbd28:
    // 0x2fbd28: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x2fbd28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2fbd2c:
    // 0x2fbd2c: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x2fbd2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2fbd30:
    // 0x2fbd30: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x2fbd30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2fbd34:
    // 0x2fbd34: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2fbd34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2fbd38:
    // 0x2fbd38: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x2fbd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_2fbd3c:
    // 0x2fbd3c: 0x18400056  blez        $v0, . + 4 + (0x56 << 2)
label_2fbd40:
    if (ctx->pc == 0x2FBD40u) {
        ctx->pc = 0x2FBD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBD3Cu;
        // 0x2fbd40: 0x241e0038  addiu       $fp, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBD44u;
        goto label_2fbd44;
    }
    ctx->pc = 0x2FBD3Cu;
    {
        const bool branch_taken_0x2fbd3c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2FBD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBD3Cu;
        // 0x2fbd40: 0x241e0038  addiu       $fp, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbd3c) {
            ctx->pc = 0x2FBE98u;
            goto label_2fbe98;
        }
    }
    ctx->pc = 0x2FBD44u;
label_2fbd44:
    // 0x2fbd44: 0x0  nop
    ctx->pc = 0x2fbd44u;
    // NOP
label_2fbd48:
    // 0x2fbd48: 0xc0c4978  jal         func_3125E0
label_2fbd4c:
    if (ctx->pc == 0x2FBD4Cu) {
        ctx->pc = 0x2FBD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBD48u;
        // 0x2fbd4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBD50u;
        goto label_2fbd50;
    }
    ctx->pc = 0x2FBD48u;
    SET_GPR_U32(ctx, 31, 0x2FBD50u);
    ctx->pc = 0x2FBD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBD48u;
    // 0x2fbd4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125E0u, 0x2FBD48u, 0x2FBD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBD50u;
label_2fbd50:
    // 0x2fbd50: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x2fbd50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2fbd54:
    // 0x2fbd54: 0x25e8018  mult        $s0, $s2, $fp
    ctx->pc = 0x2fbd54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_2fbd58:
    // 0x2fbd58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fbd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2fbd5c:
    // 0x2fbd5c: 0x8c450034  lw          $a1, 0x34($v0)
    ctx->pc = 0x2fbd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_2fbd60:
    // 0x2fbd60: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x2fbd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_2fbd64:
    // 0x2fbd64: 0xc0c49a6  jal         func_312698
label_2fbd68:
    if (ctx->pc == 0x2FBD68u) {
        ctx->pc = 0x2FBD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBD64u;
        // 0x2fbd68: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBD6Cu;
        goto label_2fbd6c;
    }
    ctx->pc = 0x2FBD64u;
    SET_GPR_U32(ctx, 31, 0x2FBD6Cu);
    ctx->pc = 0x2FBD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBD64u;
    // 0x2fbd68: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312698u, 0x2FBD64u, 0x2FBD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBD6Cu;
label_2fbd6c:
    // 0x2fbd6c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x2fbd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2fbd70:
    // 0x2fbd70: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x2fbd70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_2fbd74:
    // 0x2fbd74: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2fbd74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2fbd78:
    // 0x2fbd78: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2fbd78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2fbd7c:
    // 0x2fbd7c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2fbd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fbd80:
    // 0x2fbd80: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x2fbd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fbd84:
    // 0x2fbd84: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x2fbd84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_2fbd88:
    // 0x2fbd88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2fbd88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2fbd8c:
    // 0x2fbd8c: 0x4600b032  c.eq.s      $f22, $f0
    ctx->pc = 0x2fbd8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fbd90:
    // 0x2fbd90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2fbd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2fbd94:
    // 0x2fbd94: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_2fbd98:
    if (ctx->pc == 0x2FBD98u) {
        ctx->pc = 0x2FBD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBD94u;
        // 0x2fbd98: 0x8c550000  lw          $s5, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBD9Cu;
        goto label_2fbd9c;
    }
    ctx->pc = 0x2FBD94u;
    {
        const bool branch_taken_0x2fbd94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FBD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBD94u;
        // 0x2fbd98: 0x8c550000  lw          $s5, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbd94) {
            ctx->pc = 0x2FBDB0u;
            goto label_2fbdb0;
        }
    }
    ctx->pc = 0x2FBD9Cu;
label_2fbd9c:
    // 0x2fbd9c: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x2fbd9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fbda0:
    // 0x2fbda0: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x2fbda0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fbda4:
    // 0x2fbda4: 0x0  nop
    ctx->pc = 0x2fbda4u;
    // NOP
label_2fbda8:
    // 0x2fbda8: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
label_2fbdac:
    if (ctx->pc == 0x2FBDACu) {
        ctx->pc = 0x2FBDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBDA8u;
        // 0x2fbdac: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBDB0u;
        goto label_2fbdb0;
    }
    ctx->pc = 0x2FBDA8u;
    {
        const bool branch_taken_0x2fbda8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fbda8) {
            ctx->pc = 0x2FBDACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FBDA8u;
            // 0x2fbdac: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FBDB8u;
            goto label_2fbdb8;
        }
    }
    ctx->pc = 0x2FBDB0u;
label_2fbdb0:
    // 0x2fbdb0: 0x4480c000  mtc1        $zero, $f24
    ctx->pc = 0x2fbdb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_2fbdb4:
    // 0x2fbdb4: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2fbdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2fbdb8:
    // 0x2fbdb8: 0x25e1818  mult        $v1, $s2, $fp
    ctx->pc = 0x2fbdb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2fbdbc:
    // 0x2fbdbc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2fbdbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fbdc0:
    // 0x2fbdc0: 0x26560001  addiu       $s6, $s2, 0x1
    ctx->pc = 0x2fbdc0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2fbdc4:
    // 0x2fbdc4: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x2fbdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_2fbdc8:
    // 0x2fbdc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fbdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fbdcc:
    // 0x2fbdcc: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x2fbdccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_2fbdd0:
    // 0x2fbdd0: 0xc474002c  lwc1        $f20, 0x2C($v1)
    ctx->pc = 0x2fbdd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2fbdd4:
    // 0x2fbdd4: 0xc4760024  lwc1        $f22, 0x24($v1)
    ctx->pc = 0x2fbdd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_2fbdd8:
    // 0x2fbdd8: 0x18400027  blez        $v0, . + 4 + (0x27 << 2)
label_2fbddc:
    if (ctx->pc == 0x2FBDDCu) {
        ctx->pc = 0x2FBDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBDD8u;
        // 0x2fbddc: 0xc4750028  lwc1        $f21, 0x28($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBDE0u;
        goto label_2fbde0;
    }
    ctx->pc = 0x2FBDD8u;
    {
        const bool branch_taken_0x2fbdd8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2FBDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBDD8u;
        // 0x2fbddc: 0xc4750028  lwc1        $f21, 0x28($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbdd8) {
            ctx->pc = 0x2FBE78u;
            goto label_2fbe78;
        }
    }
    ctx->pc = 0x2FBDE0u;
label_2fbde0:
    // 0x2fbde0: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x2fbde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_2fbde4:
    // 0x2fbde4: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x2fbde4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
label_2fbde8:
    // 0x2fbde8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x2fbde8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_2fbdec:
    // 0x2fbdec: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x2fbdecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_2fbdf0:
    // 0x2fbdf0: 0x2429018  mult        $s2, $s2, $v0
    ctx->pc = 0x2fbdf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
label_2fbdf4:
    // 0x2fbdf4: 0x0  nop
    ctx->pc = 0x2fbdf4u;
    // NOP
label_2fbdf8:
    // 0x2fbdf8: 0x4618b000  add.s       $f0, $f22, $f24
    ctx->pc = 0x2fbdf8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_2fbdfc:
    // 0x2fbdfc: 0xe7b50014  swc1        $f21, 0x14($sp)
    ctx->pc = 0x2fbdfcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_2fbe00:
    // 0x2fbe00: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2fbe00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_2fbe04:
    // 0x2fbe04: 0x114080  sll         $t0, $s1, 2
    ctx->pc = 0x2fbe04u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_2fbe08:
    // 0x2fbe08: 0xe7b4000c  swc1        $f20, 0xC($sp)
    ctx->pc = 0x2fbe08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_2fbe0c:
    // 0x2fbe0c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2fbe0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2fbe10:
    // 0x2fbe10: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x2fbe10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_2fbe14:
    // 0x2fbe14: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2fbe14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2fbe18:
    // 0x2fbe18: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2fbe18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2fbe1c:
    // 0x2fbe1c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2fbe1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2fbe20:
    // 0x2fbe20: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2fbe20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2fbe24:
    // 0x2fbe24: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x2fbe24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_2fbe28:
    // 0x2fbe28: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x2fbe28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2fbe2c:
    // 0x2fbe2c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2fbe2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2fbe30:
    // 0x2fbe30: 0x8c500034  lw          $s0, 0x34($v0)
    ctx->pc = 0x2fbe30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_2fbe34:
    // 0x2fbe34: 0x2088021  addu        $s0, $s0, $t0
    ctx->pc = 0x2fbe34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
label_2fbe38:
    // 0x2fbe38: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x2fbe38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_2fbe3c:
    // 0x2fbe3c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2fbe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2fbe40:
    // 0x2fbe40: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2fbe40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2fbe44:
    // 0x2fbe44: 0xc0bccb2  jal         func_2F32C8
label_2fbe48:
    if (ctx->pc == 0x2FBE48u) {
        ctx->pc = 0x2FBE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBE44u;
        // 0x2fbe48: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBE4Cu;
        goto label_2fbe4c;
    }
    ctx->pc = 0x2FBE44u;
    SET_GPR_U32(ctx, 31, 0x2FBE4Cu);
    ctx->pc = 0x2FBE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBE44u;
    // 0x2fbe48: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F32C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F32C8u, 0x2FBE44u, 0x2FBE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBE4Cu;
label_2fbe4c:
    // 0x2fbe4c: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x2fbe4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2fbe50:
    // 0x2fbe50: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2fbe50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2fbe54:
    // 0x2fbe54: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2fbe54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fbe58:
    // 0x2fbe58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2fbe58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2fbe5c:
    // 0x2fbe5c: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x2fbe5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_2fbe60:
    // 0x2fbe60: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x2fbe60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
label_2fbe64:
    // 0x2fbe64: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2fbe64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2fbe68:
    // 0x2fbe68: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x2fbe68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_2fbe6c:
    // 0x2fbe6c: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x2fbe6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2fbe70:
    // 0x2fbe70: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
label_2fbe74:
    if (ctx->pc == 0x2FBE74u) {
        ctx->pc = 0x2FBE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBE70u;
        // 0x2fbe74: 0x4600c600  add.s       $f24, $f24, $f0 (Delay Slot)
        ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBE78u;
        goto label_2fbe78;
    }
    ctx->pc = 0x2FBE70u;
    {
        const bool branch_taken_0x2fbe70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FBE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBE70u;
        // 0x2fbe74: 0x4600c600  add.s       $f24, $f24, $f0 (Delay Slot)
        ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbe70) {
            ctx->pc = 0x2FBDF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fbdf8;
        }
    }
    ctx->pc = 0x2FBE78u;
label_2fbe78:
    // 0x2fbe78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fbe78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2fbe7c:
    // 0x2fbe7c: 0xc0c498e  jal         func_312638
label_2fbe80:
    if (ctx->pc == 0x2FBE80u) {
        ctx->pc = 0x2FBE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBE7Cu;
        // 0x2fbe80: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBE84u;
        goto label_2fbe84;
    }
    ctx->pc = 0x2FBE7Cu;
    SET_GPR_U32(ctx, 31, 0x2FBE84u);
    ctx->pc = 0x2FBE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBE7Cu;
    // 0x2fbe80: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312638u, 0x2FBE7Cu, 0x2FBE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBE84u;
label_2fbe84:
    // 0x2fbe84: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2fbe84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2fbe88:
    // 0x2fbe88: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x2fbe88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_2fbe8c:
    // 0x2fbe8c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x2fbe8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fbe90:
    // 0x2fbe90: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
label_2fbe94:
    if (ctx->pc == 0x2FBE94u) {
        ctx->pc = 0x2FBE98u;
        goto label_2fbe98;
    }
    ctx->pc = 0x2FBE90u;
    {
        const bool branch_taken_0x2fbe90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fbe90) {
            ctx->pc = 0x2FBD48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fbd48;
        }
    }
    ctx->pc = 0x2FBE98u;
label_2fbe98:
    // 0x2fbe98: 0xc0c4a04  jal         func_312810
label_2fbe9c:
    if (ctx->pc == 0x2FBE9Cu) {
        ctx->pc = 0x2FBE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBE98u;
        // 0x2fbe9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBEA0u;
        goto label_2fbea0;
    }
    ctx->pc = 0x2FBE98u;
    SET_GPR_U32(ctx, 31, 0x2FBEA0u);
    ctx->pc = 0x2FBE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBE98u;
    // 0x2fbe9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312810u, 0x2FBE98u, 0x2FBEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBEA0u;
label_2fbea0:
    // 0x2fbea0: 0x1000003d  b           . + 4 + (0x3D << 2)
label_2fbea4:
    if (ctx->pc == 0x2FBEA4u) {
        ctx->pc = 0x2FBEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBEA0u;
        // 0x2fbea4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBEA8u;
        goto label_2fbea8;
    }
    ctx->pc = 0x2FBEA0u;
    {
        const bool branch_taken_0x2fbea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBEA0u;
        // 0x2fbea4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbea0) {
            ctx->pc = 0x2FBF98u;
            goto label_2fbf98;
        }
    }
    ctx->pc = 0x2FBEA8u;
label_2fbea8:
    // 0x2fbea8: 0xc0ca38c  jal         func_328E30
label_2fbeac:
    if (ctx->pc == 0x2FBEACu) {
        ctx->pc = 0x2FBEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBEA8u;
        // 0x2fbeac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBEB0u;
        goto label_2fbeb0;
    }
    ctx->pc = 0x2FBEA8u;
    SET_GPR_U32(ctx, 31, 0x2FBEB0u);
    ctx->pc = 0x2FBEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBEA8u;
    // 0x2fbeac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FBEA8u, 0x2FBEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBEB0u;
label_2fbeb0:
    // 0x2fbeb0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x2fbeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_2fbeb4:
    // 0x2fbeb4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fbeb8:
    if (ctx->pc == 0x2FBEB8u) {
        ctx->pc = 0x2FBEBCu;
        goto label_2fbebc;
    }
    ctx->pc = 0x2FBEB4u;
    {
        const bool branch_taken_0x2fbeb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fbeb4) {
            ctx->pc = 0x2FBEC8u;
            goto label_2fbec8;
        }
    }
    ctx->pc = 0x2FBEBCu;
label_2fbebc:
    // 0x2fbebc: 0xc0ca3f4  jal         func_328FD0
label_2fbec0:
    if (ctx->pc == 0x2FBEC0u) {
        ctx->pc = 0x2FBEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBEBCu;
        // 0x2fbec0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBEC4u;
        goto label_2fbec4;
    }
    ctx->pc = 0x2FBEBCu;
    SET_GPR_U32(ctx, 31, 0x2FBEC4u);
    ctx->pc = 0x2FBEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBEBCu;
    // 0x2fbec0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FBEBCu, 0x2FBEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBEC4u;
label_2fbec4:
    // 0x2fbec4: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fbec4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fbec8:
    // 0x2fbec8: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
label_2fbecc:
    if (ctx->pc == 0x2FBECCu) {
        ctx->pc = 0x2FBECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBEC8u;
        // 0x2fbecc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBED0u;
        goto label_2fbed0;
    }
    ctx->pc = 0x2FBEC8u;
    {
        const bool branch_taken_0x2fbec8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBEC8u;
        // 0x2fbecc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbec8) {
            ctx->pc = 0x2FBF58u;
            goto label_2fbf58;
        }
    }
    ctx->pc = 0x2FBED0u;
label_2fbed0:
    // 0x2fbed0: 0x8e510048  lw          $s1, 0x48($s2)
    ctx->pc = 0x2fbed0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_2fbed4:
    // 0x2fbed4: 0xc0c4978  jal         func_3125E0
label_2fbed8:
    if (ctx->pc == 0x2FBED8u) {
        ctx->pc = 0x2FBED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBED4u;
        // 0x2fbed8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBEDCu;
        goto label_2fbedc;
    }
    ctx->pc = 0x2FBED4u;
    SET_GPR_U32(ctx, 31, 0x2FBEDCu);
    ctx->pc = 0x2FBED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBED4u;
    // 0x2fbed8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3125E0u, 0x2FBED4u, 0x2FBEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBEDCu;
label_2fbedc:
    // 0x2fbedc: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x2fbedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fbee0:
    // 0x2fbee0: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x2fbee0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_2fbee4:
    // 0x2fbee4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2fbee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2fbee8:
    // 0x2fbee8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fbee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fbeec:
    // 0x2fbeec: 0x26103058  addiu       $s0, $s0, 0x3058
    ctx->pc = 0x2fbeecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12376));
label_2fbef0:
    // 0x2fbef0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2fbef0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2fbef4:
    // 0x2fbef4: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x2fbef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_2fbef8:
    // 0x2fbef8: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x2fbef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_2fbefc:
    // 0x2fbefc: 0x40f809  jalr        $v0
label_2fbf00:
    if (ctx->pc == 0x2FBF00u) {
        ctx->pc = 0x2FBF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBEFCu;
        // 0x2fbf00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBF04u;
        goto label_2fbf04;
    }
    ctx->pc = 0x2FBEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FBF04u);
        ctx->pc = 0x2FBF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBEFCu;
        // 0x2fbf00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBEFCu, 0x2FBF04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FBF04u;
label_2fbf04:
    // 0x2fbf04: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2fbf04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2fbf08:
    // 0x2fbf08: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2fbf08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2fbf0c:
    // 0x2fbf0c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2fbf0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2fbf10:
    // 0x2fbf10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2fbf10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fbf14:
    // 0x2fbf14: 0xc0bccb2  jal         func_2F32C8
label_2fbf18:
    if (ctx->pc == 0x2FBF18u) {
        ctx->pc = 0x2FBF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBF14u;
        // 0x2fbf18: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBF1Cu;
        goto label_2fbf1c;
    }
    ctx->pc = 0x2FBF14u;
    SET_GPR_U32(ctx, 31, 0x2FBF1Cu);
    ctx->pc = 0x2FBF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBF14u;
    // 0x2fbf18: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F32C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F32C8u, 0x2FBF14u, 0x2FBF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBF1Cu;
label_2fbf1c:
    // 0x2fbf1c: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x2fbf1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fbf20:
    // 0x2fbf20: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x2fbf20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_2fbf24:
    // 0x2fbf24: 0x8e02007c  lw          $v0, 0x7C($s0)
    ctx->pc = 0x2fbf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_2fbf28:
    // 0x2fbf28: 0x40f809  jalr        $v0
label_2fbf2c:
    if (ctx->pc == 0x2FBF2Cu) {
        ctx->pc = 0x2FBF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBF28u;
        // 0x2fbf2c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBF30u;
        goto label_2fbf30;
    }
    ctx->pc = 0x2FBF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FBF30u);
        ctx->pc = 0x2FBF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBF28u;
        // 0x2fbf2c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBF28u, 0x2FBF30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FBF30u;
label_2fbf30:
    // 0x2fbf30: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2fbf30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2fbf34:
    // 0x2fbf34: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2fbf34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2fbf38:
    // 0x2fbf38: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2fbf38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2fbf3c:
    // 0x2fbf3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2fbf3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fbf40:
    // 0x2fbf40: 0xc0bccb2  jal         func_2F32C8
label_2fbf44:
    if (ctx->pc == 0x2FBF44u) {
        ctx->pc = 0x2FBF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBF40u;
        // 0x2fbf44: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBF48u;
        goto label_2fbf48;
    }
    ctx->pc = 0x2FBF40u;
    SET_GPR_U32(ctx, 31, 0x2FBF48u);
    ctx->pc = 0x2FBF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBF40u;
    // 0x2fbf44: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F32C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F32C8u, 0x2FBF40u, 0x2FBF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBF48u;
label_2fbf48:
    // 0x2fbf48: 0xc0c498e  jal         func_312638
label_2fbf4c:
    if (ctx->pc == 0x2FBF4Cu) {
        ctx->pc = 0x2FBF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBF48u;
        // 0x2fbf4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBF50u;
        goto label_2fbf50;
    }
    ctx->pc = 0x2FBF48u;
    SET_GPR_U32(ctx, 31, 0x2FBF50u);
    ctx->pc = 0x2FBF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBF48u;
    // 0x2fbf4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312638u, 0x2FBF48u, 0x2FBF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBF50u;
label_2fbf50:
    // 0x2fbf50: 0x10000011  b           . + 4 + (0x11 << 2)
label_2fbf54:
    if (ctx->pc == 0x2FBF54u) {
        ctx->pc = 0x2FBF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBF50u;
        // 0x2fbf54: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBF58u;
        goto label_2fbf58;
    }
    ctx->pc = 0x2FBF50u;
    {
        const bool branch_taken_0x2fbf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBF50u;
        // 0x2fbf54: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbf50) {
            ctx->pc = 0x2FBF98u;
            goto label_2fbf98;
        }
    }
    ctx->pc = 0x2FBF58u;
label_2fbf58:
    // 0x2fbf58: 0xc0ca38c  jal         func_328E30
label_2fbf5c:
    if (ctx->pc == 0x2FBF5Cu) {
        ctx->pc = 0x2FBF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBF58u;
        // 0x2fbf5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBF60u;
        goto label_2fbf60;
    }
    ctx->pc = 0x2FBF58u;
    SET_GPR_U32(ctx, 31, 0x2FBF60u);
    ctx->pc = 0x2FBF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBF58u;
    // 0x2fbf5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FBF58u, 0x2FBF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBF60u;
label_2fbf60:
    // 0x2fbf60: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2fbf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2fbf64:
    // 0x2fbf64: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fbf68:
    if (ctx->pc == 0x2FBF68u) {
        ctx->pc = 0x2FBF6Cu;
        goto label_2fbf6c;
    }
    ctx->pc = 0x2FBF64u;
    {
        const bool branch_taken_0x2fbf64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fbf64) {
            ctx->pc = 0x2FBF78u;
            goto label_2fbf78;
        }
    }
    ctx->pc = 0x2FBF6Cu;
label_2fbf6c:
    // 0x2fbf6c: 0xc0ca3f4  jal         func_328FD0
label_2fbf70:
    if (ctx->pc == 0x2FBF70u) {
        ctx->pc = 0x2FBF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBF6Cu;
        // 0x2fbf70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBF74u;
        goto label_2fbf74;
    }
    ctx->pc = 0x2FBF6Cu;
    SET_GPR_U32(ctx, 31, 0x2FBF74u);
    ctx->pc = 0x2FBF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBF6Cu;
    // 0x2fbf70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FBF6Cu, 0x2FBF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBF74u;
label_2fbf74:
    // 0x2fbf74: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fbf74u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fbf78:
    // 0x2fbf78: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_2fbf7c:
    if (ctx->pc == 0x2FBF7Cu) {
        ctx->pc = 0x2FBF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBF78u;
        // 0x2fbf7c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBF80u;
        goto label_2fbf80;
    }
    ctx->pc = 0x2FBF78u;
    {
        const bool branch_taken_0x2fbf78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBF78u;
        // 0x2fbf7c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbf78) {
            ctx->pc = 0x2FBF94u;
            goto label_2fbf94;
        }
    }
    ctx->pc = 0x2FBF80u;
label_2fbf80:
    // 0x2fbf80: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x2fbf80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_2fbf84:
    // 0x2fbf84: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2fbf84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2fbf88:
    // 0x2fbf88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2fbf88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fbf8c:
    // 0x2fbf8c: 0xc0bccb2  jal         func_2F32C8
label_2fbf90:
    if (ctx->pc == 0x2FBF90u) {
        ctx->pc = 0x2FBF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBF8Cu;
        // 0x2fbf90: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBF94u;
        goto label_2fbf94;
    }
    ctx->pc = 0x2FBF8Cu;
    SET_GPR_U32(ctx, 31, 0x2FBF94u);
    ctx->pc = 0x2FBF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBF8Cu;
    // 0x2fbf90: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F32C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F32C8u, 0x2FBF8Cu, 0x2FBF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBF94u;
label_2fbf94:
    // 0x2fbf94: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2fbf94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2fbf98:
    // 0x2fbf98: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2fbf98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2fbf9c:
    // 0x2fbf9c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2fbf9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2fbfa0:
    // 0x2fbfa0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2fbfa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2fbfa4:
    // 0x2fbfa4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x2fbfa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2fbfa8:
    // 0x2fbfa8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2fbfa8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2fbfac:
    // 0x2fbfac: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2fbfacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2fbfb0:
    // 0x2fbfb0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x2fbfb0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2fbfb4:
    // 0x2fbfb4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x2fbfb4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2fbfb8:
    // 0x2fbfb8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2fbfb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2fbfbc:
    // 0x2fbfbc: 0xc7b80100  lwc1        $f24, 0x100($sp)
    ctx->pc = 0x2fbfbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_2fbfc0:
    // 0x2fbfc0: 0xc7b700f8  lwc1        $f23, 0xF8($sp)
    ctx->pc = 0x2fbfc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_2fbfc4:
    // 0x2fbfc4: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
    ctx->pc = 0x2fbfc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_2fbfc8:
    // 0x2fbfc8: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x2fbfc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2fbfcc:
    // 0x2fbfcc: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x2fbfccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2fbfd0:
    // 0x2fbfd0: 0x3e00008  jr          $ra
label_2fbfd4:
    if (ctx->pc == 0x2FBFD4u) {
        ctx->pc = 0x2FBFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBFD0u;
        // 0x2fbfd4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FBFD8u;
        goto label_fallthrough_0x2fbfd0;
    }
    ctx->pc = 0x2FBFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FBFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBFD0u;
        // 0x2fbfd4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBFD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fbfd0:
    ctx->pc = 0x2FBFD8u;
}
