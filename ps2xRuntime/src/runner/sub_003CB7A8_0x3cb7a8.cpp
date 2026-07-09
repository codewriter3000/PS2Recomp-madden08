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

// Function: sub_003CB7A8
// Address: 0x3cb7a8 - 0x3cbd20
void sub_003CB7A8_0x3cb7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CB7A8_0x3cb7a8");
#endif

    switch (ctx->pc) {
        case 0x3cb7a8u: goto label_3cb7a8;
        case 0x3cb7acu: goto label_3cb7ac;
        case 0x3cb7b0u: goto label_3cb7b0;
        case 0x3cb7b4u: goto label_3cb7b4;
        case 0x3cb7b8u: goto label_3cb7b8;
        case 0x3cb7bcu: goto label_3cb7bc;
        case 0x3cb7c0u: goto label_3cb7c0;
        case 0x3cb7c4u: goto label_3cb7c4;
        case 0x3cb7c8u: goto label_3cb7c8;
        case 0x3cb7ccu: goto label_3cb7cc;
        case 0x3cb7d0u: goto label_3cb7d0;
        case 0x3cb7d4u: goto label_3cb7d4;
        case 0x3cb7d8u: goto label_3cb7d8;
        case 0x3cb7dcu: goto label_3cb7dc;
        case 0x3cb7e0u: goto label_3cb7e0;
        case 0x3cb7e4u: goto label_3cb7e4;
        case 0x3cb7e8u: goto label_3cb7e8;
        case 0x3cb7ecu: goto label_3cb7ec;
        case 0x3cb7f0u: goto label_3cb7f0;
        case 0x3cb7f4u: goto label_3cb7f4;
        case 0x3cb7f8u: goto label_3cb7f8;
        case 0x3cb7fcu: goto label_3cb7fc;
        case 0x3cb800u: goto label_3cb800;
        case 0x3cb804u: goto label_3cb804;
        case 0x3cb808u: goto label_3cb808;
        case 0x3cb80cu: goto label_3cb80c;
        case 0x3cb810u: goto label_3cb810;
        case 0x3cb814u: goto label_3cb814;
        case 0x3cb818u: goto label_3cb818;
        case 0x3cb81cu: goto label_3cb81c;
        case 0x3cb820u: goto label_3cb820;
        case 0x3cb824u: goto label_3cb824;
        case 0x3cb828u: goto label_3cb828;
        case 0x3cb82cu: goto label_3cb82c;
        case 0x3cb830u: goto label_3cb830;
        case 0x3cb834u: goto label_3cb834;
        case 0x3cb838u: goto label_3cb838;
        case 0x3cb83cu: goto label_3cb83c;
        case 0x3cb840u: goto label_3cb840;
        case 0x3cb844u: goto label_3cb844;
        case 0x3cb848u: goto label_3cb848;
        case 0x3cb84cu: goto label_3cb84c;
        case 0x3cb850u: goto label_3cb850;
        case 0x3cb854u: goto label_3cb854;
        case 0x3cb858u: goto label_3cb858;
        case 0x3cb85cu: goto label_3cb85c;
        case 0x3cb860u: goto label_3cb860;
        case 0x3cb864u: goto label_3cb864;
        case 0x3cb868u: goto label_3cb868;
        case 0x3cb86cu: goto label_3cb86c;
        case 0x3cb870u: goto label_3cb870;
        case 0x3cb874u: goto label_3cb874;
        case 0x3cb878u: goto label_3cb878;
        case 0x3cb87cu: goto label_3cb87c;
        case 0x3cb880u: goto label_3cb880;
        case 0x3cb884u: goto label_3cb884;
        case 0x3cb888u: goto label_3cb888;
        case 0x3cb88cu: goto label_3cb88c;
        case 0x3cb890u: goto label_3cb890;
        case 0x3cb894u: goto label_3cb894;
        case 0x3cb898u: goto label_3cb898;
        case 0x3cb89cu: goto label_3cb89c;
        case 0x3cb8a0u: goto label_3cb8a0;
        case 0x3cb8a4u: goto label_3cb8a4;
        case 0x3cb8a8u: goto label_3cb8a8;
        case 0x3cb8acu: goto label_3cb8ac;
        case 0x3cb8b0u: goto label_3cb8b0;
        case 0x3cb8b4u: goto label_3cb8b4;
        case 0x3cb8b8u: goto label_3cb8b8;
        case 0x3cb8bcu: goto label_3cb8bc;
        case 0x3cb8c0u: goto label_3cb8c0;
        case 0x3cb8c4u: goto label_3cb8c4;
        case 0x3cb8c8u: goto label_3cb8c8;
        case 0x3cb8ccu: goto label_3cb8cc;
        case 0x3cb8d0u: goto label_3cb8d0;
        case 0x3cb8d4u: goto label_3cb8d4;
        case 0x3cb8d8u: goto label_3cb8d8;
        case 0x3cb8dcu: goto label_3cb8dc;
        case 0x3cb8e0u: goto label_3cb8e0;
        case 0x3cb8e4u: goto label_3cb8e4;
        case 0x3cb8e8u: goto label_3cb8e8;
        case 0x3cb8ecu: goto label_3cb8ec;
        case 0x3cb8f0u: goto label_3cb8f0;
        case 0x3cb8f4u: goto label_3cb8f4;
        case 0x3cb8f8u: goto label_3cb8f8;
        case 0x3cb8fcu: goto label_3cb8fc;
        case 0x3cb900u: goto label_3cb900;
        case 0x3cb904u: goto label_3cb904;
        case 0x3cb908u: goto label_3cb908;
        case 0x3cb90cu: goto label_3cb90c;
        case 0x3cb910u: goto label_3cb910;
        case 0x3cb914u: goto label_3cb914;
        case 0x3cb918u: goto label_3cb918;
        case 0x3cb91cu: goto label_3cb91c;
        case 0x3cb920u: goto label_3cb920;
        case 0x3cb924u: goto label_3cb924;
        case 0x3cb928u: goto label_3cb928;
        case 0x3cb92cu: goto label_3cb92c;
        case 0x3cb930u: goto label_3cb930;
        case 0x3cb934u: goto label_3cb934;
        case 0x3cb938u: goto label_3cb938;
        case 0x3cb93cu: goto label_3cb93c;
        case 0x3cb940u: goto label_3cb940;
        case 0x3cb944u: goto label_3cb944;
        case 0x3cb948u: goto label_3cb948;
        case 0x3cb94cu: goto label_3cb94c;
        case 0x3cb950u: goto label_3cb950;
        case 0x3cb954u: goto label_3cb954;
        case 0x3cb958u: goto label_3cb958;
        case 0x3cb95cu: goto label_3cb95c;
        case 0x3cb960u: goto label_3cb960;
        case 0x3cb964u: goto label_3cb964;
        case 0x3cb968u: goto label_3cb968;
        case 0x3cb96cu: goto label_3cb96c;
        case 0x3cb970u: goto label_3cb970;
        case 0x3cb974u: goto label_3cb974;
        case 0x3cb978u: goto label_3cb978;
        case 0x3cb97cu: goto label_3cb97c;
        case 0x3cb980u: goto label_3cb980;
        case 0x3cb984u: goto label_3cb984;
        case 0x3cb988u: goto label_3cb988;
        case 0x3cb98cu: goto label_3cb98c;
        case 0x3cb990u: goto label_3cb990;
        case 0x3cb994u: goto label_3cb994;
        case 0x3cb998u: goto label_3cb998;
        case 0x3cb99cu: goto label_3cb99c;
        case 0x3cb9a0u: goto label_3cb9a0;
        case 0x3cb9a4u: goto label_3cb9a4;
        case 0x3cb9a8u: goto label_3cb9a8;
        case 0x3cb9acu: goto label_3cb9ac;
        case 0x3cb9b0u: goto label_3cb9b0;
        case 0x3cb9b4u: goto label_3cb9b4;
        case 0x3cb9b8u: goto label_3cb9b8;
        case 0x3cb9bcu: goto label_3cb9bc;
        case 0x3cb9c0u: goto label_3cb9c0;
        case 0x3cb9c4u: goto label_3cb9c4;
        case 0x3cb9c8u: goto label_3cb9c8;
        case 0x3cb9ccu: goto label_3cb9cc;
        case 0x3cb9d0u: goto label_3cb9d0;
        case 0x3cb9d4u: goto label_3cb9d4;
        case 0x3cb9d8u: goto label_3cb9d8;
        case 0x3cb9dcu: goto label_3cb9dc;
        case 0x3cb9e0u: goto label_3cb9e0;
        case 0x3cb9e4u: goto label_3cb9e4;
        case 0x3cb9e8u: goto label_3cb9e8;
        case 0x3cb9ecu: goto label_3cb9ec;
        case 0x3cb9f0u: goto label_3cb9f0;
        case 0x3cb9f4u: goto label_3cb9f4;
        case 0x3cb9f8u: goto label_3cb9f8;
        case 0x3cb9fcu: goto label_3cb9fc;
        case 0x3cba00u: goto label_3cba00;
        case 0x3cba04u: goto label_3cba04;
        case 0x3cba08u: goto label_3cba08;
        case 0x3cba0cu: goto label_3cba0c;
        case 0x3cba10u: goto label_3cba10;
        case 0x3cba14u: goto label_3cba14;
        case 0x3cba18u: goto label_3cba18;
        case 0x3cba1cu: goto label_3cba1c;
        case 0x3cba20u: goto label_3cba20;
        case 0x3cba24u: goto label_3cba24;
        case 0x3cba28u: goto label_3cba28;
        case 0x3cba2cu: goto label_3cba2c;
        case 0x3cba30u: goto label_3cba30;
        case 0x3cba34u: goto label_3cba34;
        case 0x3cba38u: goto label_3cba38;
        case 0x3cba3cu: goto label_3cba3c;
        case 0x3cba40u: goto label_3cba40;
        case 0x3cba44u: goto label_3cba44;
        case 0x3cba48u: goto label_3cba48;
        case 0x3cba4cu: goto label_3cba4c;
        case 0x3cba50u: goto label_3cba50;
        case 0x3cba54u: goto label_3cba54;
        case 0x3cba58u: goto label_3cba58;
        case 0x3cba5cu: goto label_3cba5c;
        case 0x3cba60u: goto label_3cba60;
        case 0x3cba64u: goto label_3cba64;
        case 0x3cba68u: goto label_3cba68;
        case 0x3cba6cu: goto label_3cba6c;
        case 0x3cba70u: goto label_3cba70;
        case 0x3cba74u: goto label_3cba74;
        case 0x3cba78u: goto label_3cba78;
        case 0x3cba7cu: goto label_3cba7c;
        case 0x3cba80u: goto label_3cba80;
        case 0x3cba84u: goto label_3cba84;
        case 0x3cba88u: goto label_3cba88;
        case 0x3cba8cu: goto label_3cba8c;
        case 0x3cba90u: goto label_3cba90;
        case 0x3cba94u: goto label_3cba94;
        case 0x3cba98u: goto label_3cba98;
        case 0x3cba9cu: goto label_3cba9c;
        case 0x3cbaa0u: goto label_3cbaa0;
        case 0x3cbaa4u: goto label_3cbaa4;
        case 0x3cbaa8u: goto label_3cbaa8;
        case 0x3cbaacu: goto label_3cbaac;
        case 0x3cbab0u: goto label_3cbab0;
        case 0x3cbab4u: goto label_3cbab4;
        case 0x3cbab8u: goto label_3cbab8;
        case 0x3cbabcu: goto label_3cbabc;
        case 0x3cbac0u: goto label_3cbac0;
        case 0x3cbac4u: goto label_3cbac4;
        case 0x3cbac8u: goto label_3cbac8;
        case 0x3cbaccu: goto label_3cbacc;
        case 0x3cbad0u: goto label_3cbad0;
        case 0x3cbad4u: goto label_3cbad4;
        case 0x3cbad8u: goto label_3cbad8;
        case 0x3cbadcu: goto label_3cbadc;
        case 0x3cbae0u: goto label_3cbae0;
        case 0x3cbae4u: goto label_3cbae4;
        case 0x3cbae8u: goto label_3cbae8;
        case 0x3cbaecu: goto label_3cbaec;
        case 0x3cbaf0u: goto label_3cbaf0;
        case 0x3cbaf4u: goto label_3cbaf4;
        case 0x3cbaf8u: goto label_3cbaf8;
        case 0x3cbafcu: goto label_3cbafc;
        case 0x3cbb00u: goto label_3cbb00;
        case 0x3cbb04u: goto label_3cbb04;
        case 0x3cbb08u: goto label_3cbb08;
        case 0x3cbb0cu: goto label_3cbb0c;
        case 0x3cbb10u: goto label_3cbb10;
        case 0x3cbb14u: goto label_3cbb14;
        case 0x3cbb18u: goto label_3cbb18;
        case 0x3cbb1cu: goto label_3cbb1c;
        case 0x3cbb20u: goto label_3cbb20;
        case 0x3cbb24u: goto label_3cbb24;
        case 0x3cbb28u: goto label_3cbb28;
        case 0x3cbb2cu: goto label_3cbb2c;
        case 0x3cbb30u: goto label_3cbb30;
        case 0x3cbb34u: goto label_3cbb34;
        case 0x3cbb38u: goto label_3cbb38;
        case 0x3cbb3cu: goto label_3cbb3c;
        case 0x3cbb40u: goto label_3cbb40;
        case 0x3cbb44u: goto label_3cbb44;
        case 0x3cbb48u: goto label_3cbb48;
        case 0x3cbb4cu: goto label_3cbb4c;
        case 0x3cbb50u: goto label_3cbb50;
        case 0x3cbb54u: goto label_3cbb54;
        case 0x3cbb58u: goto label_3cbb58;
        case 0x3cbb5cu: goto label_3cbb5c;
        case 0x3cbb60u: goto label_3cbb60;
        case 0x3cbb64u: goto label_3cbb64;
        case 0x3cbb68u: goto label_3cbb68;
        case 0x3cbb6cu: goto label_3cbb6c;
        case 0x3cbb70u: goto label_3cbb70;
        case 0x3cbb74u: goto label_3cbb74;
        case 0x3cbb78u: goto label_3cbb78;
        case 0x3cbb7cu: goto label_3cbb7c;
        case 0x3cbb80u: goto label_3cbb80;
        case 0x3cbb84u: goto label_3cbb84;
        case 0x3cbb88u: goto label_3cbb88;
        case 0x3cbb8cu: goto label_3cbb8c;
        case 0x3cbb90u: goto label_3cbb90;
        case 0x3cbb94u: goto label_3cbb94;
        case 0x3cbb98u: goto label_3cbb98;
        case 0x3cbb9cu: goto label_3cbb9c;
        case 0x3cbba0u: goto label_3cbba0;
        case 0x3cbba4u: goto label_3cbba4;
        case 0x3cbba8u: goto label_3cbba8;
        case 0x3cbbacu: goto label_3cbbac;
        case 0x3cbbb0u: goto label_3cbbb0;
        case 0x3cbbb4u: goto label_3cbbb4;
        case 0x3cbbb8u: goto label_3cbbb8;
        case 0x3cbbbcu: goto label_3cbbbc;
        case 0x3cbbc0u: goto label_3cbbc0;
        case 0x3cbbc4u: goto label_3cbbc4;
        case 0x3cbbc8u: goto label_3cbbc8;
        case 0x3cbbccu: goto label_3cbbcc;
        case 0x3cbbd0u: goto label_3cbbd0;
        case 0x3cbbd4u: goto label_3cbbd4;
        case 0x3cbbd8u: goto label_3cbbd8;
        case 0x3cbbdcu: goto label_3cbbdc;
        case 0x3cbbe0u: goto label_3cbbe0;
        case 0x3cbbe4u: goto label_3cbbe4;
        case 0x3cbbe8u: goto label_3cbbe8;
        case 0x3cbbecu: goto label_3cbbec;
        case 0x3cbbf0u: goto label_3cbbf0;
        case 0x3cbbf4u: goto label_3cbbf4;
        case 0x3cbbf8u: goto label_3cbbf8;
        case 0x3cbbfcu: goto label_3cbbfc;
        case 0x3cbc00u: goto label_3cbc00;
        case 0x3cbc04u: goto label_3cbc04;
        case 0x3cbc08u: goto label_3cbc08;
        case 0x3cbc0cu: goto label_3cbc0c;
        case 0x3cbc10u: goto label_3cbc10;
        case 0x3cbc14u: goto label_3cbc14;
        case 0x3cbc18u: goto label_3cbc18;
        case 0x3cbc1cu: goto label_3cbc1c;
        case 0x3cbc20u: goto label_3cbc20;
        case 0x3cbc24u: goto label_3cbc24;
        case 0x3cbc28u: goto label_3cbc28;
        case 0x3cbc2cu: goto label_3cbc2c;
        case 0x3cbc30u: goto label_3cbc30;
        case 0x3cbc34u: goto label_3cbc34;
        case 0x3cbc38u: goto label_3cbc38;
        case 0x3cbc3cu: goto label_3cbc3c;
        case 0x3cbc40u: goto label_3cbc40;
        case 0x3cbc44u: goto label_3cbc44;
        case 0x3cbc48u: goto label_3cbc48;
        case 0x3cbc4cu: goto label_3cbc4c;
        case 0x3cbc50u: goto label_3cbc50;
        case 0x3cbc54u: goto label_3cbc54;
        case 0x3cbc58u: goto label_3cbc58;
        case 0x3cbc5cu: goto label_3cbc5c;
        case 0x3cbc60u: goto label_3cbc60;
        case 0x3cbc64u: goto label_3cbc64;
        case 0x3cbc68u: goto label_3cbc68;
        case 0x3cbc6cu: goto label_3cbc6c;
        case 0x3cbc70u: goto label_3cbc70;
        case 0x3cbc74u: goto label_3cbc74;
        case 0x3cbc78u: goto label_3cbc78;
        case 0x3cbc7cu: goto label_3cbc7c;
        case 0x3cbc80u: goto label_3cbc80;
        case 0x3cbc84u: goto label_3cbc84;
        case 0x3cbc88u: goto label_3cbc88;
        case 0x3cbc8cu: goto label_3cbc8c;
        case 0x3cbc90u: goto label_3cbc90;
        case 0x3cbc94u: goto label_3cbc94;
        case 0x3cbc98u: goto label_3cbc98;
        case 0x3cbc9cu: goto label_3cbc9c;
        case 0x3cbca0u: goto label_3cbca0;
        case 0x3cbca4u: goto label_3cbca4;
        case 0x3cbca8u: goto label_3cbca8;
        case 0x3cbcacu: goto label_3cbcac;
        case 0x3cbcb0u: goto label_3cbcb0;
        case 0x3cbcb4u: goto label_3cbcb4;
        case 0x3cbcb8u: goto label_3cbcb8;
        case 0x3cbcbcu: goto label_3cbcbc;
        case 0x3cbcc0u: goto label_3cbcc0;
        case 0x3cbcc4u: goto label_3cbcc4;
        case 0x3cbcc8u: goto label_3cbcc8;
        case 0x3cbcccu: goto label_3cbccc;
        case 0x3cbcd0u: goto label_3cbcd0;
        case 0x3cbcd4u: goto label_3cbcd4;
        case 0x3cbcd8u: goto label_3cbcd8;
        case 0x3cbcdcu: goto label_3cbcdc;
        case 0x3cbce0u: goto label_3cbce0;
        case 0x3cbce4u: goto label_3cbce4;
        case 0x3cbce8u: goto label_3cbce8;
        case 0x3cbcecu: goto label_3cbcec;
        case 0x3cbcf0u: goto label_3cbcf0;
        case 0x3cbcf4u: goto label_3cbcf4;
        case 0x3cbcf8u: goto label_3cbcf8;
        case 0x3cbcfcu: goto label_3cbcfc;
        case 0x3cbd00u: goto label_3cbd00;
        case 0x3cbd04u: goto label_3cbd04;
        case 0x3cbd08u: goto label_3cbd08;
        case 0x3cbd0cu: goto label_3cbd0c;
        case 0x3cbd10u: goto label_3cbd10;
        case 0x3cbd14u: goto label_3cbd14;
        case 0x3cbd18u: goto label_3cbd18;
        case 0x3cbd1cu: goto label_3cbd1c;
        default: break;
    }

    ctx->pc = 0x3cb7a8u;

label_3cb7a8:
    // 0x3cb7a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3cb7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3cb7ac:
    // 0x3cb7ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3cb7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3cb7b0:
    // 0x3cb7b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3cb7b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cb7b4:
    // 0x3cb7b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3cb7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3cb7b8:
    // 0x3cb7b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3cb7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3cb7bc:
    // 0x3cb7bc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3cb7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3cb7c0:
    // 0x3cb7c0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3cb7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3cb7c4:
    // 0x3cb7c4: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x3cb7c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3cb7c8:
    // 0x3cb7c8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3cb7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3cb7cc:
    // 0x3cb7cc: 0x27944d78  addiu       $s4, $gp, 0x4D78
    ctx->pc = 0x3cb7ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 28), 19832));
label_3cb7d0:
    // 0x3cb7d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb7d4:
    // 0x3cb7d4: 0xc115cd0  jal         func_457340
label_3cb7d8:
    if (ctx->pc == 0x3CB7D8u) {
        ctx->pc = 0x3CB7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB7D4u;
        // 0x3cb7d8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB7DCu;
        goto label_3cb7dc;
    }
    ctx->pc = 0x3CB7D4u;
    SET_GPR_U32(ctx, 31, 0x3CB7DCu);
    ctx->pc = 0x3CB7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB7D4u;
    // 0x3cb7d8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CB7D4u, 0x3CB7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB7DCu;
label_3cb7dc:
    // 0x3cb7dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cb7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cb7e0:
    // 0x3cb7e0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cb7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cb7e4:
    // 0x3cb7e4: 0x24423ea8  addiu       $v0, $v0, 0x3EA8
    ctx->pc = 0x3cb7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16040));
label_3cb7e8:
    // 0x3cb7e8: 0x24633ec8  addiu       $v1, $v1, 0x3EC8
    ctx->pc = 0x3cb7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16072));
label_3cb7ec:
    // 0x3cb7ec: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x3cb7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_3cb7f0:
    // 0x3cb7f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cb7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb7f4:
    // 0x3cb7f4: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x3cb7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
label_3cb7f8:
    // 0x3cb7f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cb7f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb7fc:
    // 0x3cb7fc: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x3cb7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
label_3cb800:
    // 0x3cb800: 0xae600120  sw          $zero, 0x120($s3)
    ctx->pc = 0x3cb800u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 288), GPR_U32(ctx, 0));
label_3cb804:
    // 0x3cb804: 0xae600124  sw          $zero, 0x124($s3)
    ctx->pc = 0x3cb804u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 292), GPR_U32(ctx, 0));
label_3cb808:
    // 0x3cb808: 0xae600128  sw          $zero, 0x128($s3)
    ctx->pc = 0x3cb808u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 296), GPR_U32(ctx, 0));
label_3cb80c:
    // 0x3cb80c: 0xae60017c  sw          $zero, 0x17C($s3)
    ctx->pc = 0x3cb80cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 380), GPR_U32(ctx, 0));
label_3cb810:
    // 0x3cb810: 0xae600180  sw          $zero, 0x180($s3)
    ctx->pc = 0x3cb810u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 384), GPR_U32(ctx, 0));
label_3cb814:
    // 0x3cb814: 0xae600184  sw          $zero, 0x184($s3)
    ctx->pc = 0x3cb814u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 388), GPR_U32(ctx, 0));
label_3cb818:
    // 0x3cb818: 0xae600188  sw          $zero, 0x188($s3)
    ctx->pc = 0x3cb818u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 392), GPR_U32(ctx, 0));
label_3cb81c:
    // 0x3cb81c: 0xae60018c  sw          $zero, 0x18C($s3)
    ctx->pc = 0x3cb81cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 396), GPR_U32(ctx, 0));
label_3cb820:
    // 0x3cb820: 0xae600190  sw          $zero, 0x190($s3)
    ctx->pc = 0x3cb820u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 400), GPR_U32(ctx, 0));
label_3cb824:
    // 0x3cb824: 0x8f9120f0  lw          $s1, 0x20F0($gp)
    ctx->pc = 0x3cb824u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3cb828:
    // 0x3cb828: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3cb828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3cb82c:
    // 0x3cb82c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x3cb82cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_3cb830:
    // 0x3cb830: 0xc0f9580  jal         func_3E5600
label_3cb834:
    if (ctx->pc == 0x3CB834u) {
        ctx->pc = 0x3CB834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB830u;
        // 0x3cb834: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB838u;
        goto label_3cb838;
    }
    ctx->pc = 0x3CB830u;
    SET_GPR_U32(ctx, 31, 0x3CB838u);
    ctx->pc = 0x3CB834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB830u;
    // 0x3cb834: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5600u, 0x3CB830u, 0x3CB838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB838u;
label_3cb838:
    // 0x3cb838: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x3cb838u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
label_3cb83c:
    // 0x3cb83c: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x3cb83cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
label_3cb840:
    // 0x3cb840: 0x3c06636c  lui         $a2, 0x636C
    ctx->pc = 0x3cb840u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25452 << 16));
label_3cb844:
    // 0x3cb844: 0x24a5d188  addiu       $a1, $a1, -0x2E78
    ctx->pc = 0x3cb844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955400));
label_3cb848:
    // 0x3cb848: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3cb848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3cb84c:
    // 0x3cb84c: 0x34c67562  ori         $a2, $a2, 0x7562
    ctx->pc = 0x3cb84cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30050);
label_3cb850:
    // 0x3cb850: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3cb850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3cb854:
    // 0x3cb854: 0x8c47001c  lw          $a3, 0x1C($v0)
    ctx->pc = 0x3cb854u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3cb858:
    // 0x3cb858: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x3cb858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3cb85c:
    // 0x3cb85c: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x3cb85cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_3cb860:
    // 0x3cb860: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x3cb860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_3cb864:
    // 0x3cb864: 0x40f809  jalr        $v0
label_3cb868:
    if (ctx->pc == 0x3CB868u) {
        ctx->pc = 0x3CB868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB864u;
        // 0x3cb868: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB86Cu;
        goto label_3cb86c;
    }
    ctx->pc = 0x3CB864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB86Cu);
        ctx->pc = 0x3CB868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB864u;
        // 0x3cb868: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB864u, 0x3CB86Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB86Cu;
label_3cb86c:
    // 0x3cb86c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3cb86cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3cb870:
    // 0x3cb870: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3cb870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3cb874:
    // 0x3cb874: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3cb874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3cb878:
    // 0x3cb878: 0x40f809  jalr        $v0
label_3cb87c:
    if (ctx->pc == 0x3CB87Cu) {
        ctx->pc = 0x3CB87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB878u;
        // 0x3cb87c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB880u;
        goto label_3cb880;
    }
    ctx->pc = 0x3CB878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB880u);
        ctx->pc = 0x3CB87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB878u;
        // 0x3cb87c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB878u, 0x3CB880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB880u;
label_3cb880:
    // 0x3cb880: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x3cb880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3cb884:
    // 0x3cb884: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x3cb884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
label_3cb888:
    // 0x3cb888: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3cb888u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3cb88c:
    // 0x3cb88c: 0x24a5d2d8  addiu       $a1, $a1, -0x2D28
    ctx->pc = 0x3cb88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955736));
label_3cb890:
    // 0x3cb890: 0x84e400d8  lh          $a0, 0xD8($a3)
    ctx->pc = 0x3cb890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 216)));
label_3cb894:
    // 0x3cb894: 0x24c624f0  addiu       $a2, $a2, 0x24F0
    ctx->pc = 0x3cb894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9456));
label_3cb898:
    // 0x3cb898: 0x8ce300dc  lw          $v1, 0xDC($a3)
    ctx->pc = 0x3cb898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 220)));
label_3cb89c:
    // 0x3cb89c: 0x60f809  jalr        $v1
label_3cb8a0:
    if (ctx->pc == 0x3CB8A0u) {
        ctx->pc = 0x3CB8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB89Cu;
        // 0x3cb8a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB8A4u;
        goto label_3cb8a4;
    }
    ctx->pc = 0x3CB89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CB8A4u);
        ctx->pc = 0x3CB8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB89Cu;
        // 0x3cb8a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB89Cu, 0x3CB8A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB8A4u;
label_3cb8a4:
    // 0x3cb8a4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3cb8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3cb8a8:
    // 0x3cb8a8: 0x3c070019  lui         $a3, 0x19
    ctx->pc = 0x3cb8a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
label_3cb8ac:
    // 0x3cb8ac: 0x3c080019  lui         $t0, 0x19
    ctx->pc = 0x3cb8acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25 << 16));
label_3cb8b0:
    // 0x3cb8b0: 0x24e7b0c0  addiu       $a3, $a3, -0x4F40
    ctx->pc = 0x3cb8b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294947008));
label_3cb8b4:
    // 0x3cb8b4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cb8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3cb8b8:
    // 0x3cb8b8: 0x2508b0d8  addiu       $t0, $t0, -0x4F28
    ctx->pc = 0x3cb8b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947032));
label_3cb8bc:
    // 0x3cb8bc: 0x24050300  addiu       $a1, $zero, 0x300
    ctx->pc = 0x3cb8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
label_3cb8c0:
    // 0x3cb8c0: 0x24060303  addiu       $a2, $zero, 0x303
    ctx->pc = 0x3cb8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 771));
label_3cb8c4:
    // 0x3cb8c4: 0xc0dab86  jal         func_36AE18
label_3cb8c8:
    if (ctx->pc == 0x3CB8C8u) {
        ctx->pc = 0x3CB8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB8C4u;
        // 0x3cb8c8: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB8CCu;
        goto label_3cb8cc;
    }
    ctx->pc = 0x3CB8C4u;
    SET_GPR_U32(ctx, 31, 0x3CB8CCu);
    ctx->pc = 0x3CB8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB8C4u;
    // 0x3cb8c8: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36AE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36AE18u, 0x3CB8C4u, 0x3CB8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB8CCu;
label_3cb8cc:
    // 0x3cb8cc: 0xc117a02  jal         func_45E808
label_3cb8d0:
    if (ctx->pc == 0x3CB8D0u) {
        ctx->pc = 0x3CB8D4u;
        goto label_3cb8d4;
    }
    ctx->pc = 0x3CB8CCu;
    SET_GPR_U32(ctx, 31, 0x3CB8D4u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CB8CCu, 0x3CB8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB8D4u;
label_3cb8d4:
    // 0x3cb8d4: 0xc117170  jal         func_45C5C0
label_3cb8d8:
    if (ctx->pc == 0x3CB8D8u) {
        ctx->pc = 0x3CB8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB8D4u;
        // 0x3cb8d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB8DCu;
        goto label_3cb8dc;
    }
    ctx->pc = 0x3CB8D4u;
    SET_GPR_U32(ctx, 31, 0x3CB8DCu);
    ctx->pc = 0x3CB8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB8D4u;
    // 0x3cb8d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CB8D4u, 0x3CB8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB8DCu;
label_3cb8dc:
    // 0x3cb8dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cb8dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb8e0:
    // 0x3cb8e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cb8e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb8e4:
    // 0x3cb8e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cb8e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb8e8:
    // 0x3cb8e8: 0xc115ce6  jal         func_457398
label_3cb8ec:
    if (ctx->pc == 0x3CB8ECu) {
        ctx->pc = 0x3CB8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB8E8u;
        // 0x3cb8ec: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB8F0u;
        goto label_3cb8f0;
    }
    ctx->pc = 0x3CB8E8u;
    SET_GPR_U32(ctx, 31, 0x3CB8F0u);
    ctx->pc = 0x3CB8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB8E8u;
    // 0x3cb8ec: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CB8E8u, 0x3CB8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB8F0u;
label_3cb8f0:
    // 0x3cb8f0: 0xc0f2af8  jal         func_3CABE0
label_3cb8f4:
    if (ctx->pc == 0x3CB8F4u) {
        ctx->pc = 0x3CB8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB8F0u;
        // 0x3cb8f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB8F8u;
        goto label_3cb8f8;
    }
    ctx->pc = 0x3CB8F0u;
    SET_GPR_U32(ctx, 31, 0x3CB8F8u);
    ctx->pc = 0x3CB8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB8F0u;
    // 0x3cb8f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CABE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CABE0u, 0x3CB8F0u, 0x3CB8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB8F8u;
label_3cb8f8:
    // 0x3cb8f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cb8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb8fc:
    // 0x3cb8fc: 0xc117a4c  jal         func_45E930
label_3cb900:
    if (ctx->pc == 0x3CB900u) {
        ctx->pc = 0x3CB900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB8FCu;
        // 0x3cb900: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB904u;
        goto label_3cb904;
    }
    ctx->pc = 0x3CB8FCu;
    SET_GPR_U32(ctx, 31, 0x3CB904u);
    ctx->pc = 0x3CB900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB8FCu;
    // 0x3cb900: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CB8FCu, 0x3CB904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB904u;
label_3cb904:
    // 0x3cb904: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cb904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb908:
    // 0x3cb908: 0x8e64017c  lw          $a0, 0x17C($s3)
    ctx->pc = 0x3cb908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 380)));
label_3cb90c:
    // 0x3cb90c: 0xc115d5a  jal         func_457568
label_3cb910:
    if (ctx->pc == 0x3CB910u) {
        ctx->pc = 0x3CB910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB90Cu;
        // 0x3cb910: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB914u;
        goto label_3cb914;
    }
    ctx->pc = 0x3CB90Cu;
    SET_GPR_U32(ctx, 31, 0x3CB914u);
    ctx->pc = 0x3CB910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB90Cu;
    // 0x3cb910: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CB90Cu, 0x3CB914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB914u;
label_3cb914:
    // 0x3cb914: 0xc117a02  jal         func_45E808
label_3cb918:
    if (ctx->pc == 0x3CB918u) {
        ctx->pc = 0x3CB918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB914u;
        // 0x3cb918: 0xae70017c  sw          $s0, 0x17C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 380), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB91Cu;
        goto label_3cb91c;
    }
    ctx->pc = 0x3CB914u;
    SET_GPR_U32(ctx, 31, 0x3CB91Cu);
    ctx->pc = 0x3CB918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB914u;
    // 0x3cb918: 0xae70017c  sw          $s0, 0x17C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 380), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CB914u, 0x3CB91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB91Cu;
label_3cb91c:
    // 0x3cb91c: 0xc117170  jal         func_45C5C0
label_3cb920:
    if (ctx->pc == 0x3CB920u) {
        ctx->pc = 0x3CB920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB91Cu;
        // 0x3cb920: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB924u;
        goto label_3cb924;
    }
    ctx->pc = 0x3CB91Cu;
    SET_GPR_U32(ctx, 31, 0x3CB924u);
    ctx->pc = 0x3CB920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB91Cu;
    // 0x3cb920: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CB91Cu, 0x3CB924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB924u;
label_3cb924:
    // 0x3cb924: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cb924u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb928:
    // 0x3cb928: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cb928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb92c:
    // 0x3cb92c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cb92cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb930:
    // 0x3cb930: 0xc115ce6  jal         func_457398
label_3cb934:
    if (ctx->pc == 0x3CB934u) {
        ctx->pc = 0x3CB934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB930u;
        // 0x3cb934: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB938u;
        goto label_3cb938;
    }
    ctx->pc = 0x3CB930u;
    SET_GPR_U32(ctx, 31, 0x3CB938u);
    ctx->pc = 0x3CB934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB930u;
    // 0x3cb934: 0x240400e0  addiu       $a0, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CB930u, 0x3CB938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB938u;
label_3cb938:
    // 0x3cb938: 0xc0f2af8  jal         func_3CABE0
label_3cb93c:
    if (ctx->pc == 0x3CB93Cu) {
        ctx->pc = 0x3CB93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB938u;
        // 0x3cb93c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB940u;
        goto label_3cb940;
    }
    ctx->pc = 0x3CB938u;
    SET_GPR_U32(ctx, 31, 0x3CB940u);
    ctx->pc = 0x3CB93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB938u;
    // 0x3cb93c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CABE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CABE0u, 0x3CB938u, 0x3CB940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB940u;
label_3cb940:
    // 0x3cb940: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cb940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb944:
    // 0x3cb944: 0xc117a4c  jal         func_45E930
label_3cb948:
    if (ctx->pc == 0x3CB948u) {
        ctx->pc = 0x3CB948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB944u;
        // 0x3cb948: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB94Cu;
        goto label_3cb94c;
    }
    ctx->pc = 0x3CB944u;
    SET_GPR_U32(ctx, 31, 0x3CB94Cu);
    ctx->pc = 0x3CB948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB944u;
    // 0x3cb948: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CB944u, 0x3CB94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB94Cu;
label_3cb94c:
    // 0x3cb94c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cb94cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb950:
    // 0x3cb950: 0x8e640180  lw          $a0, 0x180($s3)
    ctx->pc = 0x3cb950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 384)));
label_3cb954:
    // 0x3cb954: 0xc115d5a  jal         func_457568
label_3cb958:
    if (ctx->pc == 0x3CB958u) {
        ctx->pc = 0x3CB958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB954u;
        // 0x3cb958: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB95Cu;
        goto label_3cb95c;
    }
    ctx->pc = 0x3CB954u;
    SET_GPR_U32(ctx, 31, 0x3CB95Cu);
    ctx->pc = 0x3CB958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB954u;
    // 0x3cb958: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CB954u, 0x3CB95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB95Cu;
label_3cb95c:
    // 0x3cb95c: 0xc117a02  jal         func_45E808
label_3cb960:
    if (ctx->pc == 0x3CB960u) {
        ctx->pc = 0x3CB960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB95Cu;
        // 0x3cb960: 0xae700180  sw          $s0, 0x180($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 384), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB964u;
        goto label_3cb964;
    }
    ctx->pc = 0x3CB95Cu;
    SET_GPR_U32(ctx, 31, 0x3CB964u);
    ctx->pc = 0x3CB960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB95Cu;
    // 0x3cb960: 0xae700180  sw          $s0, 0x180($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 384), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CB95Cu, 0x3CB964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB964u;
label_3cb964:
    // 0x3cb964: 0xc117170  jal         func_45C5C0
label_3cb968:
    if (ctx->pc == 0x3CB968u) {
        ctx->pc = 0x3CB968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB964u;
        // 0x3cb968: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB96Cu;
        goto label_3cb96c;
    }
    ctx->pc = 0x3CB964u;
    SET_GPR_U32(ctx, 31, 0x3CB96Cu);
    ctx->pc = 0x3CB968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB964u;
    // 0x3cb968: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CB964u, 0x3CB96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB96Cu;
label_3cb96c:
    // 0x3cb96c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cb96cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb970:
    // 0x3cb970: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cb970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb974:
    // 0x3cb974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cb974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb978:
    // 0x3cb978: 0xc115ce6  jal         func_457398
label_3cb97c:
    if (ctx->pc == 0x3CB97Cu) {
        ctx->pc = 0x3CB97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB978u;
        // 0x3cb97c: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB980u;
        goto label_3cb980;
    }
    ctx->pc = 0x3CB978u;
    SET_GPR_U32(ctx, 31, 0x3CB980u);
    ctx->pc = 0x3CB97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB978u;
    // 0x3cb97c: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CB978u, 0x3CB980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB980u;
label_3cb980:
    // 0x3cb980: 0xc0f36dc  jal         func_3CDB70
label_3cb984:
    if (ctx->pc == 0x3CB984u) {
        ctx->pc = 0x3CB984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB980u;
        // 0x3cb984: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB988u;
        goto label_3cb988;
    }
    ctx->pc = 0x3CB980u;
    SET_GPR_U32(ctx, 31, 0x3CB988u);
    ctx->pc = 0x3CB984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB980u;
    // 0x3cb984: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDB70u, 0x3CB980u, 0x3CB988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB988u;
label_3cb988:
    // 0x3cb988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cb988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb98c:
    // 0x3cb98c: 0xc117a4c  jal         func_45E930
label_3cb990:
    if (ctx->pc == 0x3CB990u) {
        ctx->pc = 0x3CB990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB98Cu;
        // 0x3cb990: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB994u;
        goto label_3cb994;
    }
    ctx->pc = 0x3CB98Cu;
    SET_GPR_U32(ctx, 31, 0x3CB994u);
    ctx->pc = 0x3CB990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB98Cu;
    // 0x3cb990: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CB98Cu, 0x3CB994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB994u;
label_3cb994:
    // 0x3cb994: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cb994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb998:
    // 0x3cb998: 0x8e640184  lw          $a0, 0x184($s3)
    ctx->pc = 0x3cb998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 388)));
label_3cb99c:
    // 0x3cb99c: 0xc115d5a  jal         func_457568
label_3cb9a0:
    if (ctx->pc == 0x3CB9A0u) {
        ctx->pc = 0x3CB9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB99Cu;
        // 0x3cb9a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB9A4u;
        goto label_3cb9a4;
    }
    ctx->pc = 0x3CB99Cu;
    SET_GPR_U32(ctx, 31, 0x3CB9A4u);
    ctx->pc = 0x3CB9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB99Cu;
    // 0x3cb9a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CB99Cu, 0x3CB9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB9A4u;
label_3cb9a4:
    // 0x3cb9a4: 0xc117a02  jal         func_45E808
label_3cb9a8:
    if (ctx->pc == 0x3CB9A8u) {
        ctx->pc = 0x3CB9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB9A4u;
        // 0x3cb9a8: 0xae700184  sw          $s0, 0x184($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 388), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB9ACu;
        goto label_3cb9ac;
    }
    ctx->pc = 0x3CB9A4u;
    SET_GPR_U32(ctx, 31, 0x3CB9ACu);
    ctx->pc = 0x3CB9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB9A4u;
    // 0x3cb9a8: 0xae700184  sw          $s0, 0x184($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 388), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CB9A4u, 0x3CB9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB9ACu;
label_3cb9ac:
    // 0x3cb9ac: 0xc117170  jal         func_45C5C0
label_3cb9b0:
    if (ctx->pc == 0x3CB9B0u) {
        ctx->pc = 0x3CB9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB9ACu;
        // 0x3cb9b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB9B4u;
        goto label_3cb9b4;
    }
    ctx->pc = 0x3CB9ACu;
    SET_GPR_U32(ctx, 31, 0x3CB9B4u);
    ctx->pc = 0x3CB9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB9ACu;
    // 0x3cb9b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CB9ACu, 0x3CB9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB9B4u;
label_3cb9b4:
    // 0x3cb9b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cb9b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb9b8:
    // 0x3cb9b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cb9b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb9bc:
    // 0x3cb9bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cb9bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb9c0:
    // 0x3cb9c0: 0xc115ce6  jal         func_457398
label_3cb9c4:
    if (ctx->pc == 0x3CB9C4u) {
        ctx->pc = 0x3CB9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB9C0u;
        // 0x3cb9c4: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB9C8u;
        goto label_3cb9c8;
    }
    ctx->pc = 0x3CB9C0u;
    SET_GPR_U32(ctx, 31, 0x3CB9C8u);
    ctx->pc = 0x3CB9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB9C0u;
    // 0x3cb9c4: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CB9C0u, 0x3CB9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB9C8u;
label_3cb9c8:
    // 0x3cb9c8: 0xc0f36dc  jal         func_3CDB70
label_3cb9cc:
    if (ctx->pc == 0x3CB9CCu) {
        ctx->pc = 0x3CB9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB9C8u;
        // 0x3cb9cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB9D0u;
        goto label_3cb9d0;
    }
    ctx->pc = 0x3CB9C8u;
    SET_GPR_U32(ctx, 31, 0x3CB9D0u);
    ctx->pc = 0x3CB9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB9C8u;
    // 0x3cb9cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDB70u, 0x3CB9C8u, 0x3CB9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB9D0u;
label_3cb9d0:
    // 0x3cb9d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cb9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cb9d4:
    // 0x3cb9d4: 0xc117a4c  jal         func_45E930
label_3cb9d8:
    if (ctx->pc == 0x3CB9D8u) {
        ctx->pc = 0x3CB9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB9D4u;
        // 0x3cb9d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB9DCu;
        goto label_3cb9dc;
    }
    ctx->pc = 0x3CB9D4u;
    SET_GPR_U32(ctx, 31, 0x3CB9DCu);
    ctx->pc = 0x3CB9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB9D4u;
    // 0x3cb9d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CB9D4u, 0x3CB9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB9DCu;
label_3cb9dc:
    // 0x3cb9dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cb9dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb9e0:
    // 0x3cb9e0: 0x8e640188  lw          $a0, 0x188($s3)
    ctx->pc = 0x3cb9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 392)));
label_3cb9e4:
    // 0x3cb9e4: 0xc115d5a  jal         func_457568
label_3cb9e8:
    if (ctx->pc == 0x3CB9E8u) {
        ctx->pc = 0x3CB9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB9E4u;
        // 0x3cb9e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB9ECu;
        goto label_3cb9ec;
    }
    ctx->pc = 0x3CB9E4u;
    SET_GPR_U32(ctx, 31, 0x3CB9ECu);
    ctx->pc = 0x3CB9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB9E4u;
    // 0x3cb9e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CB9E4u, 0x3CB9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB9ECu;
label_3cb9ec:
    // 0x3cb9ec: 0xc117a02  jal         func_45E808
label_3cb9f0:
    if (ctx->pc == 0x3CB9F0u) {
        ctx->pc = 0x3CB9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB9ECu;
        // 0x3cb9f0: 0xae700188  sw          $s0, 0x188($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 392), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB9F4u;
        goto label_3cb9f4;
    }
    ctx->pc = 0x3CB9ECu;
    SET_GPR_U32(ctx, 31, 0x3CB9F4u);
    ctx->pc = 0x3CB9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB9ECu;
    // 0x3cb9f0: 0xae700188  sw          $s0, 0x188($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 392), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CB9ECu, 0x3CB9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB9F4u;
label_3cb9f4:
    // 0x3cb9f4: 0xc117170  jal         func_45C5C0
label_3cb9f8:
    if (ctx->pc == 0x3CB9F8u) {
        ctx->pc = 0x3CB9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB9F4u;
        // 0x3cb9f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB9FCu;
        goto label_3cb9fc;
    }
    ctx->pc = 0x3CB9F4u;
    SET_GPR_U32(ctx, 31, 0x3CB9FCu);
    ctx->pc = 0x3CB9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB9F4u;
    // 0x3cb9f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CB9F4u, 0x3CB9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB9FCu;
label_3cb9fc:
    // 0x3cb9fc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cb9fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cba00:
    // 0x3cba00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cba00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cba04:
    // 0x3cba04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cba04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cba08:
    // 0x3cba08: 0xc115ce6  jal         func_457398
label_3cba0c:
    if (ctx->pc == 0x3CBA0Cu) {
        ctx->pc = 0x3CBA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBA08u;
        // 0x3cba0c: 0x240400c8  addiu       $a0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBA10u;
        goto label_3cba10;
    }
    ctx->pc = 0x3CBA08u;
    SET_GPR_U32(ctx, 31, 0x3CBA10u);
    ctx->pc = 0x3CBA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBA08u;
    // 0x3cba0c: 0x240400c8  addiu       $a0, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CBA08u, 0x3CBA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBA10u;
label_3cba10:
    // 0x3cba10: 0xc0f3d9c  jal         func_3CF670
label_3cba14:
    if (ctx->pc == 0x3CBA14u) {
        ctx->pc = 0x3CBA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBA10u;
        // 0x3cba14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBA18u;
        goto label_3cba18;
    }
    ctx->pc = 0x3CBA10u;
    SET_GPR_U32(ctx, 31, 0x3CBA18u);
    ctx->pc = 0x3CBA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBA10u;
    // 0x3cba14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CF670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CF670u, 0x3CBA10u, 0x3CBA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBA18u;
label_3cba18:
    // 0x3cba18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cba18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cba1c:
    // 0x3cba1c: 0xc117a4c  jal         func_45E930
label_3cba20:
    if (ctx->pc == 0x3CBA20u) {
        ctx->pc = 0x3CBA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBA1Cu;
        // 0x3cba20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBA24u;
        goto label_3cba24;
    }
    ctx->pc = 0x3CBA1Cu;
    SET_GPR_U32(ctx, 31, 0x3CBA24u);
    ctx->pc = 0x3CBA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBA1Cu;
    // 0x3cba20: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CBA1Cu, 0x3CBA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBA24u;
label_3cba24:
    // 0x3cba24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cba24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cba28:
    // 0x3cba28: 0x8e64018c  lw          $a0, 0x18C($s3)
    ctx->pc = 0x3cba28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 396)));
label_3cba2c:
    // 0x3cba2c: 0xc115d5a  jal         func_457568
label_3cba30:
    if (ctx->pc == 0x3CBA30u) {
        ctx->pc = 0x3CBA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBA2Cu;
        // 0x3cba30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBA34u;
        goto label_3cba34;
    }
    ctx->pc = 0x3CBA2Cu;
    SET_GPR_U32(ctx, 31, 0x3CBA34u);
    ctx->pc = 0x3CBA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBA2Cu;
    // 0x3cba30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CBA2Cu, 0x3CBA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBA34u;
label_3cba34:
    // 0x3cba34: 0xae70018c  sw          $s0, 0x18C($s3)
    ctx->pc = 0x3cba34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 396), GPR_U32(ctx, 16));
label_3cba38:
    // 0x3cba38: 0x3c066374  lui         $a2, 0x6374
    ctx->pc = 0x3cba38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25460 << 16));
label_3cba3c:
    // 0x3cba3c: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x3cba3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_3cba40:
    // 0x3cba40: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3cba40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cba44:
    // 0x3cba44: 0xae600018  sw          $zero, 0x18($s3)
    ctx->pc = 0x3cba44u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 0));
label_3cba48:
    // 0x3cba48: 0x34c6726c  ori         $a2, $a2, 0x726C
    ctx->pc = 0x3cba48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29292);
label_3cba4c:
    // 0x3cba4c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3cba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3cba50:
    // 0x3cba50: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cba50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3cba54:
    // 0x3cba54: 0xc0d5ce8  jal         func_3573A0
label_3cba58:
    if (ctx->pc == 0x3CBA58u) {
        ctx->pc = 0x3CBA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBA54u;
        // 0x3cba58: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBA5Cu;
        goto label_3cba5c;
    }
    ctx->pc = 0x3CBA54u;
    SET_GPR_U32(ctx, 31, 0x3CBA5Cu);
    ctx->pc = 0x3CBA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBA54u;
    // 0x3cba58: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3573A0u, 0x3CBA54u, 0x3CBA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBA5Cu;
label_3cba5c:
    // 0x3cba5c: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3cba5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3cba60:
    // 0x3cba60: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cba60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3cba64:
    // 0x3cba64: 0x8c70001c  lw          $s0, 0x1C($v1)
    ctx->pc = 0x3cba64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3cba68:
    // 0x3cba68: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x3cba68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_3cba6c:
    // 0x3cba6c: 0x0  nop
    ctx->pc = 0x3cba6cu;
    // NOP
label_3cba70:
    // 0x3cba70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cba70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cba74:
    // 0x3cba74: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x3cba74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_3cba78:
    // 0x3cba78: 0xc0d9164  jal         func_364590
label_3cba7c:
    if (ctx->pc == 0x3CBA7Cu) {
        ctx->pc = 0x3CBA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBA78u;
        // 0x3cba7c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBA80u;
        goto label_3cba80;
    }
    ctx->pc = 0x3CBA78u;
    SET_GPR_U32(ctx, 31, 0x3CBA80u);
    ctx->pc = 0x3CBA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBA78u;
    // 0x3cba7c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x364590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x364590u, 0x3CBA78u, 0x3CBA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBA80u;
label_3cba80:
    // 0x3cba80: 0x2ea20002  sltiu       $v0, $s5, 0x2
    ctx->pc = 0x3cba80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_3cba84:
    // 0x3cba84: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_3cba88:
    if (ctx->pc == 0x3CBA88u) {
        ctx->pc = 0x3CBA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBA84u;
        // 0x3cba88: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBA8Cu;
        goto label_3cba8c;
    }
    ctx->pc = 0x3CBA84u;
    {
        const bool branch_taken_0x3cba84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3cba84) {
            ctx->pc = 0x3CBA88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBA84u;
            // 0x3cba88: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBA70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3cba70;
        }
    }
    ctx->pc = 0x3CBA8Cu;
label_3cba8c:
    // 0x3cba8c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3cba8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3cba90:
    // 0x3cba90: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3cba90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cba94:
    // 0x3cba94: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3cba94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3cba98:
    // 0x3cba98: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x3cba98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3cba9c:
    // 0x3cba9c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3cba9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3cbaa0:
    // 0x3cbaa0: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x3cbaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3cbaa4:
    // 0x3cbaa4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3cbaa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cbaa8:
    // 0x3cbaa8: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x3cbaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3cbaac:
    // 0x3cbaac: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3cbaacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cbab0:
    // 0x3cbab0: 0xae650010  sw          $a1, 0x10($s3)
    ctx->pc = 0x3cbab0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 5));
label_3cbab4:
    // 0x3cbab4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3cbab4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cbab8:
    // 0x3cbab8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3cbab8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cbabc:
    // 0x3cbabc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cbabcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cbac0:
    // 0x3cbac0: 0x3e00008  jr          $ra
label_3cbac4:
    if (ctx->pc == 0x3CBAC4u) {
        ctx->pc = 0x3CBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBAC0u;
        // 0x3cbac4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBAC8u;
        goto label_3cbac8;
    }
    ctx->pc = 0x3CBAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBAC0u;
        // 0x3cbac4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CBAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CBAC8u;
label_3cbac8:
    // 0x3cbac8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3cbac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3cbacc:
    // 0x3cbacc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cbaccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cbad0:
    // 0x3cbad0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3cbad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3cbad4:
    // 0x3cbad4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cbad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cbad8:
    // 0x3cbad8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3cbad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3cbadc:
    // 0x3cbadc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cbadcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cbae0:
    // 0x3cbae0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3cbae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3cbae4:
    // 0x3cbae4: 0x24423ea8  addiu       $v0, $v0, 0x3EA8
    ctx->pc = 0x3cbae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16040));
label_3cbae8:
    // 0x3cbae8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3cbae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3cbaec:
    // 0x3cbaec: 0x24633ec8  addiu       $v1, $v1, 0x3EC8
    ctx->pc = 0x3cbaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16072));
label_3cbaf0:
    // 0x3cbaf0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3cbaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3cbaf4:
    // 0x3cbaf4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3cbaf4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cbaf8:
    // 0x3cbaf8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3cbaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3cbafc:
    // 0x3cbafc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3cbafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3cbb00:
    // 0x3cbb00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cbb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cbb04:
    // 0x3cbb04: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3cbb04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3cbb08:
    // 0x3cbb08: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3cbb08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3cbb0c:
    // 0x3cbb0c: 0x8f9420f0  lw          $s4, 0x20F0($gp)
    ctx->pc = 0x3cbb0cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3cbb10:
    // 0x3cbb10: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x3cbb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_3cbb14:
    // 0x3cbb14: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cbb14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3cbb18:
    // 0x3cbb18: 0x8c73001c  lw          $s3, 0x1C($v1)
    ctx->pc = 0x3cbb18u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3cbb1c:
    // 0x3cbb1c: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
label_3cbb20:
    if (ctx->pc == 0x3CBB20u) {
        ctx->pc = 0x3CBB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB1Cu;
        // 0x3cbb20: 0x3c15008a  lui         $s5, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB24u;
        goto label_3cbb24;
    }
    ctx->pc = 0x3CBB1Cu;
    {
        const bool branch_taken_0x3cbb1c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CBB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB1Cu;
        // 0x3cbb20: 0x3c15008a  lui         $s5, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cbb1c) {
            ctx->pc = 0x3CBB4Cu;
            goto label_3cbb4c;
        }
    }
    ctx->pc = 0x3CBB24u;
label_3cbb24:
    // 0x3cbb24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cbb24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cbb28:
    // 0x3cbb28: 0x27914d78  addiu       $s1, $gp, 0x4D78
    ctx->pc = 0x3cbb28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 19832));
label_3cbb2c:
    // 0x3cbb2c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3cbb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3cbb30:
    // 0x3cbb30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3cbb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cbb34:
    // 0x3cbb34: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3cbb34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3cbb38:
    // 0x3cbb38: 0xc0d918a  jal         func_364628
label_3cbb3c:
    if (ctx->pc == 0x3CBB3Cu) {
        ctx->pc = 0x3CBB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB38u;
        // 0x3cbb3c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB40u;
        goto label_3cbb40;
    }
    ctx->pc = 0x3CBB38u;
    SET_GPR_U32(ctx, 31, 0x3CBB40u);
    ctx->pc = 0x3CBB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBB38u;
    // 0x3cbb3c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x364628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x364628u, 0x3CBB38u, 0x3CBB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBB40u;
label_3cbb40:
    // 0x3cbb40: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x3cbb40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_3cbb44:
    // 0x3cbb44: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_3cbb48:
    if (ctx->pc == 0x3CBB48u) {
        ctx->pc = 0x3CBB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB44u;
        // 0x3cbb48: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB4Cu;
        goto label_3cbb4c;
    }
    ctx->pc = 0x3CBB44u;
    {
        const bool branch_taken_0x3cbb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3cbb44) {
            ctx->pc = 0x3CBB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBB44u;
            // 0x3cbb48: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBB30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3cbb30;
        }
    }
    ctx->pc = 0x3CBB4Cu;
label_3cbb4c:
    // 0x3cbb4c: 0x8e04017c  lw          $a0, 0x17C($s0)
    ctx->pc = 0x3cbb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
label_3cbb50:
    // 0x3cbb50: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_3cbb54:
    if (ctx->pc == 0x3CBB54u) {
        ctx->pc = 0x3CBB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB50u;
        // 0x3cbb54: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB58u;
        goto label_3cbb58;
    }
    ctx->pc = 0x3CBB50u;
    {
        const bool branch_taken_0x3cbb50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbb50) {
            ctx->pc = 0x3CBB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBB50u;
            // 0x3cbb54: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBB68u;
            goto label_3cbb68;
        }
    }
    ctx->pc = 0x3CBB58u;
label_3cbb58:
    // 0x3cbb58: 0xc115d5a  jal         func_457568
label_3cbb5c:
    if (ctx->pc == 0x3CBB5Cu) {
        ctx->pc = 0x3CBB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB58u;
        // 0x3cbb5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB60u;
        goto label_3cbb60;
    }
    ctx->pc = 0x3CBB58u;
    SET_GPR_U32(ctx, 31, 0x3CBB60u);
    ctx->pc = 0x3CBB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBB58u;
    // 0x3cbb5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CBB58u, 0x3CBB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBB60u;
label_3cbb60:
    // 0x3cbb60: 0xae00017c  sw          $zero, 0x17C($s0)
    ctx->pc = 0x3cbb60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
label_3cbb64:
    // 0x3cbb64: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3cbb64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cbb68:
    // 0x3cbb68: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
label_3cbb6c:
    if (ctx->pc == 0x3CBB6Cu) {
        ctx->pc = 0x3CBB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB68u;
        // 0x3cbb6c: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB70u;
        goto label_3cbb70;
    }
    ctx->pc = 0x3CBB68u;
    {
        const bool branch_taken_0x3cbb68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbb68) {
            ctx->pc = 0x3CBB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBB68u;
            // 0x3cbb6c: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBB80u;
            goto label_3cbb80;
        }
    }
    ctx->pc = 0x3CBB70u;
label_3cbb70:
    // 0x3cbb70: 0xc0f96f8  jal         func_3E5BE0
label_3cbb74:
    if (ctx->pc == 0x3CBB74u) {
        ctx->pc = 0x3CBB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB70u;
        // 0x3cbb74: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB78u;
        goto label_3cbb78;
    }
    ctx->pc = 0x3CBB70u;
    SET_GPR_U32(ctx, 31, 0x3CBB78u);
    ctx->pc = 0x3CBB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBB70u;
    // 0x3cbb74: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5BE0u, 0x3CBB70u, 0x3CBB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBB78u;
label_3cbb78:
    // 0x3cbb78: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3cbb78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3cbb7c:
    // 0x3cbb7c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3cbb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cbb80:
    // 0x3cbb80: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
label_3cbb84:
    if (ctx->pc == 0x3CBB84u) {
        ctx->pc = 0x3CBB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB80u;
        // 0x3cbb84: 0x8e040180  lw          $a0, 0x180($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB88u;
        goto label_3cbb88;
    }
    ctx->pc = 0x3CBB80u;
    {
        const bool branch_taken_0x3cbb80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbb80) {
            ctx->pc = 0x3CBB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBB80u;
            // 0x3cbb84: 0x8e040180  lw          $a0, 0x180($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBB98u;
            goto label_3cbb98;
        }
    }
    ctx->pc = 0x3CBB88u;
label_3cbb88:
    // 0x3cbb88: 0xc0f96f8  jal         func_3E5BE0
label_3cbb8c:
    if (ctx->pc == 0x3CBB8Cu) {
        ctx->pc = 0x3CBB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB88u;
        // 0x3cbb8c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB90u;
        goto label_3cbb90;
    }
    ctx->pc = 0x3CBB88u;
    SET_GPR_U32(ctx, 31, 0x3CBB90u);
    ctx->pc = 0x3CBB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBB88u;
    // 0x3cbb8c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5BE0u, 0x3CBB88u, 0x3CBB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBB90u;
label_3cbb90:
    // 0x3cbb90: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3cbb90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3cbb94:
    // 0x3cbb94: 0x8e040180  lw          $a0, 0x180($s0)
    ctx->pc = 0x3cbb94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
label_3cbb98:
    // 0x3cbb98: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_3cbb9c:
    if (ctx->pc == 0x3CBB9Cu) {
        ctx->pc = 0x3CBB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB98u;
        // 0x3cbb9c: 0x8e040184  lw          $a0, 0x184($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBA0u;
        goto label_3cbba0;
    }
    ctx->pc = 0x3CBB98u;
    {
        const bool branch_taken_0x3cbb98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbb98) {
            ctx->pc = 0x3CBB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBB98u;
            // 0x3cbb9c: 0x8e040184  lw          $a0, 0x184($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBBB0u;
            goto label_3cbbb0;
        }
    }
    ctx->pc = 0x3CBBA0u;
label_3cbba0:
    // 0x3cbba0: 0xc115d5a  jal         func_457568
label_3cbba4:
    if (ctx->pc == 0x3CBBA4u) {
        ctx->pc = 0x3CBBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBA0u;
        // 0x3cbba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBA8u;
        goto label_3cbba8;
    }
    ctx->pc = 0x3CBBA0u;
    SET_GPR_U32(ctx, 31, 0x3CBBA8u);
    ctx->pc = 0x3CBBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBBA0u;
    // 0x3cbba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CBBA0u, 0x3CBBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBBA8u;
label_3cbba8:
    // 0x3cbba8: 0xae000180  sw          $zero, 0x180($s0)
    ctx->pc = 0x3cbba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 0));
label_3cbbac:
    // 0x3cbbac: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x3cbbacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_3cbbb0:
    // 0x3cbbb0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_3cbbb4:
    if (ctx->pc == 0x3CBBB4u) {
        ctx->pc = 0x3CBBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBB0u;
        // 0x3cbbb4: 0x8e040188  lw          $a0, 0x188($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBB8u;
        goto label_3cbbb8;
    }
    ctx->pc = 0x3CBBB0u;
    {
        const bool branch_taken_0x3cbbb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbbb0) {
            ctx->pc = 0x3CBBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBBB0u;
            // 0x3cbbb4: 0x8e040188  lw          $a0, 0x188($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBBC8u;
            goto label_3cbbc8;
        }
    }
    ctx->pc = 0x3CBBB8u;
label_3cbbb8:
    // 0x3cbbb8: 0xc115d5a  jal         func_457568
label_3cbbbc:
    if (ctx->pc == 0x3CBBBCu) {
        ctx->pc = 0x3CBBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBB8u;
        // 0x3cbbbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBC0u;
        goto label_3cbbc0;
    }
    ctx->pc = 0x3CBBB8u;
    SET_GPR_U32(ctx, 31, 0x3CBBC0u);
    ctx->pc = 0x3CBBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBBB8u;
    // 0x3cbbbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CBBB8u, 0x3CBBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBBC0u;
label_3cbbc0:
    // 0x3cbbc0: 0xae000184  sw          $zero, 0x184($s0)
    ctx->pc = 0x3cbbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 0));
label_3cbbc4:
    // 0x3cbbc4: 0x8e040188  lw          $a0, 0x188($s0)
    ctx->pc = 0x3cbbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
label_3cbbc8:
    // 0x3cbbc8: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_3cbbcc:
    if (ctx->pc == 0x3CBBCCu) {
        ctx->pc = 0x3CBBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBC8u;
        // 0x3cbbcc: 0x8e04018c  lw          $a0, 0x18C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBD0u;
        goto label_3cbbd0;
    }
    ctx->pc = 0x3CBBC8u;
    {
        const bool branch_taken_0x3cbbc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbbc8) {
            ctx->pc = 0x3CBBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBBC8u;
            // 0x3cbbcc: 0x8e04018c  lw          $a0, 0x18C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBBE0u;
            goto label_3cbbe0;
        }
    }
    ctx->pc = 0x3CBBD0u;
label_3cbbd0:
    // 0x3cbbd0: 0xc115d5a  jal         func_457568
label_3cbbd4:
    if (ctx->pc == 0x3CBBD4u) {
        ctx->pc = 0x3CBBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBD0u;
        // 0x3cbbd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBD8u;
        goto label_3cbbd8;
    }
    ctx->pc = 0x3CBBD0u;
    SET_GPR_U32(ctx, 31, 0x3CBBD8u);
    ctx->pc = 0x3CBBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBBD0u;
    // 0x3cbbd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CBBD0u, 0x3CBBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBBD8u;
label_3cbbd8:
    // 0x3cbbd8: 0xae000188  sw          $zero, 0x188($s0)
    ctx->pc = 0x3cbbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 392), GPR_U32(ctx, 0));
label_3cbbdc:
    // 0x3cbbdc: 0x8e04018c  lw          $a0, 0x18C($s0)
    ctx->pc = 0x3cbbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
label_3cbbe0:
    // 0x3cbbe0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_3cbbe4:
    if (ctx->pc == 0x3CBBE4u) {
        ctx->pc = 0x3CBBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBE0u;
        // 0x3cbbe4: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBE8u;
        goto label_3cbbe8;
    }
    ctx->pc = 0x3CBBE0u;
    {
        const bool branch_taken_0x3cbbe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbbe0) {
            ctx->pc = 0x3CBBE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBBE0u;
            // 0x3cbbe4: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBBF8u;
            goto label_3cbbf8;
        }
    }
    ctx->pc = 0x3CBBE8u;
label_3cbbe8:
    // 0x3cbbe8: 0xc115d5a  jal         func_457568
label_3cbbec:
    if (ctx->pc == 0x3CBBECu) {
        ctx->pc = 0x3CBBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBE8u;
        // 0x3cbbec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBF0u;
        goto label_3cbbf0;
    }
    ctx->pc = 0x3CBBE8u;
    SET_GPR_U32(ctx, 31, 0x3CBBF0u);
    ctx->pc = 0x3CBBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBBE8u;
    // 0x3cbbec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CBBE8u, 0x3CBBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBBF0u;
label_3cbbf0:
    // 0x3cbbf0: 0xae00018c  sw          $zero, 0x18C($s0)
    ctx->pc = 0x3cbbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 396), GPR_U32(ctx, 0));
label_3cbbf4:
    // 0x3cbbf4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3cbbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3cbbf8:
    // 0x3cbbf8: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_3cbbfc:
    if (ctx->pc == 0x3CBBFCu) {
        ctx->pc = 0x3CBBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBF8u;
        // 0x3cbbfc: 0x8e020120  lw          $v0, 0x120($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC00u;
        goto label_3cbc00;
    }
    ctx->pc = 0x3CBBF8u;
    {
        const bool branch_taken_0x3cbbf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbbf8) {
            ctx->pc = 0x3CBBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBBF8u;
            // 0x3cbbfc: 0x8e020120  lw          $v0, 0x120($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBC10u;
            goto label_3cbc10;
        }
    }
    ctx->pc = 0x3CBC00u;
label_3cbc00:
    // 0x3cbc00: 0xc0f95a2  jal         func_3E5688
label_3cbc04:
    if (ctx->pc == 0x3CBC04u) {
        ctx->pc = 0x3CBC08u;
        goto label_3cbc08;
    }
    ctx->pc = 0x3CBC00u;
    SET_GPR_U32(ctx, 31, 0x3CBC08u);
    ctx->pc = 0x3E5688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5688u, 0x3CBC00u, 0x3CBC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBC08u;
label_3cbc08:
    // 0x3cbc08: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3cbc08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3cbc0c:
    // 0x3cbc0c: 0x8e020120  lw          $v0, 0x120($s0)
    ctx->pc = 0x3cbc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
label_3cbc10:
    // 0x3cbc10: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_3cbc14:
    if (ctx->pc == 0x3CBC14u) {
        ctx->pc = 0x3CBC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC10u;
        // 0x3cbc14: 0x8e830018  lw          $v1, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC18u;
        goto label_3cbc18;
    }
    ctx->pc = 0x3CBC10u;
    {
        const bool branch_taken_0x3cbc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbc10) {
            ctx->pc = 0x3CBC14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBC10u;
            // 0x3cbc14: 0x8e830018  lw          $v1, 0x18($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBC40u;
            goto label_3cbc40;
        }
    }
    ctx->pc = 0x3CBC18u;
label_3cbc18:
    // 0x3cbc18: 0xc11717c  jal         func_45C5F0
label_3cbc1c:
    if (ctx->pc == 0x3CBC1Cu) {
        ctx->pc = 0x3CBC20u;
        goto label_3cbc20;
    }
    ctx->pc = 0x3CBC18u;
    SET_GPR_U32(ctx, 31, 0x3CBC20u);
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x3CBC18u, 0x3CBC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBC20u;
label_3cbc20:
    // 0x3cbc20: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3cbc20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3cbc24:
    // 0x3cbc24: 0x8e050120  lw          $a1, 0x120($s0)
    ctx->pc = 0x3cbc24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
label_3cbc28:
    // 0x3cbc28: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cbc28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cbc2c:
    // 0x3cbc2c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3cbc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cbc30:
    // 0x3cbc30: 0xc0f809  jalr        $a2
label_3cbc34:
    if (ctx->pc == 0x3CBC34u) {
        ctx->pc = 0x3CBC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC30u;
        // 0x3cbc34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC38u;
        goto label_3cbc38;
    }
    ctx->pc = 0x3CBC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3CBC38u);
        ctx->pc = 0x3CBC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC30u;
        // 0x3cbc34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CBC30u, 0x3CBC38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CBC38u;
label_3cbc38:
    // 0x3cbc38: 0xae000120  sw          $zero, 0x120($s0)
    ctx->pc = 0x3cbc38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 0));
label_3cbc3c:
    // 0x3cbc3c: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x3cbc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_3cbc40:
    // 0x3cbc40: 0x3c066374  lui         $a2, 0x6374
    ctx->pc = 0x3cbc40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25460 << 16));
label_3cbc44:
    // 0x3cbc44: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x3cbc44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3cbc48:
    // 0x3cbc48: 0x34c6726c  ori         $a2, $a2, 0x726C
    ctx->pc = 0x3cbc48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29292);
label_3cbc4c:
    // 0x3cbc4c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3cbc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3cbc50:
    // 0x3cbc50: 0xc0d5d16  jal         func_357458
label_3cbc54:
    if (ctx->pc == 0x3CBC54u) {
        ctx->pc = 0x3CBC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC50u;
        // 0x3cbc54: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC58u;
        goto label_3cbc58;
    }
    ctx->pc = 0x3CBC50u;
    SET_GPR_U32(ctx, 31, 0x3CBC58u);
    ctx->pc = 0x3CBC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBC50u;
    // 0x3cbc54: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x3CBC50u, 0x3CBC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBC58u;
label_3cbc58:
    // 0x3cbc58: 0x8e040190  lw          $a0, 0x190($s0)
    ctx->pc = 0x3cbc58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
label_3cbc5c:
    // 0x3cbc5c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cbc60:
    if (ctx->pc == 0x3CBC60u) {
        ctx->pc = 0x3CBC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC5Cu;
        // 0x3cbc60: 0x8e04018c  lw          $a0, 0x18C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC64u;
        goto label_3cbc64;
    }
    ctx->pc = 0x3CBC5Cu;
    {
        const bool branch_taken_0x3cbc5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbc5c) {
            ctx->pc = 0x3CBC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBC5Cu;
            // 0x3cbc60: 0x8e04018c  lw          $a0, 0x18C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBC70u;
            goto label_3cbc70;
        }
    }
    ctx->pc = 0x3CBC64u;
label_3cbc64:
    // 0x3cbc64: 0xc115d3c  jal         func_4574F0
label_3cbc68:
    if (ctx->pc == 0x3CBC68u) {
        ctx->pc = 0x3CBC6Cu;
        goto label_3cbc6c;
    }
    ctx->pc = 0x3CBC64u;
    SET_GPR_U32(ctx, 31, 0x3CBC6Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CBC64u, 0x3CBC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBC6Cu;
label_3cbc6c:
    // 0x3cbc6c: 0x8e04018c  lw          $a0, 0x18C($s0)
    ctx->pc = 0x3cbc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
label_3cbc70:
    // 0x3cbc70: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cbc74:
    if (ctx->pc == 0x3CBC74u) {
        ctx->pc = 0x3CBC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC70u;
        // 0x3cbc74: 0x8e040188  lw          $a0, 0x188($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC78u;
        goto label_3cbc78;
    }
    ctx->pc = 0x3CBC70u;
    {
        const bool branch_taken_0x3cbc70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbc70) {
            ctx->pc = 0x3CBC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBC70u;
            // 0x3cbc74: 0x8e040188  lw          $a0, 0x188($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBC84u;
            goto label_3cbc84;
        }
    }
    ctx->pc = 0x3CBC78u;
label_3cbc78:
    // 0x3cbc78: 0xc115d3c  jal         func_4574F0
label_3cbc7c:
    if (ctx->pc == 0x3CBC7Cu) {
        ctx->pc = 0x3CBC80u;
        goto label_3cbc80;
    }
    ctx->pc = 0x3CBC78u;
    SET_GPR_U32(ctx, 31, 0x3CBC80u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CBC78u, 0x3CBC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBC80u;
label_3cbc80:
    // 0x3cbc80: 0x8e040188  lw          $a0, 0x188($s0)
    ctx->pc = 0x3cbc80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
label_3cbc84:
    // 0x3cbc84: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cbc88:
    if (ctx->pc == 0x3CBC88u) {
        ctx->pc = 0x3CBC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC84u;
        // 0x3cbc88: 0x8e040184  lw          $a0, 0x184($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC8Cu;
        goto label_3cbc8c;
    }
    ctx->pc = 0x3CBC84u;
    {
        const bool branch_taken_0x3cbc84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbc84) {
            ctx->pc = 0x3CBC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBC84u;
            // 0x3cbc88: 0x8e040184  lw          $a0, 0x184($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBC98u;
            goto label_3cbc98;
        }
    }
    ctx->pc = 0x3CBC8Cu;
label_3cbc8c:
    // 0x3cbc8c: 0xc115d3c  jal         func_4574F0
label_3cbc90:
    if (ctx->pc == 0x3CBC90u) {
        ctx->pc = 0x3CBC94u;
        goto label_3cbc94;
    }
    ctx->pc = 0x3CBC8Cu;
    SET_GPR_U32(ctx, 31, 0x3CBC94u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CBC8Cu, 0x3CBC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBC94u;
label_3cbc94:
    // 0x3cbc94: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x3cbc94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_3cbc98:
    // 0x3cbc98: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cbc9c:
    if (ctx->pc == 0x3CBC9Cu) {
        ctx->pc = 0x3CBC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC98u;
        // 0x3cbc9c: 0x8e040180  lw          $a0, 0x180($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBCA0u;
        goto label_3cbca0;
    }
    ctx->pc = 0x3CBC98u;
    {
        const bool branch_taken_0x3cbc98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbc98) {
            ctx->pc = 0x3CBC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBC98u;
            // 0x3cbc9c: 0x8e040180  lw          $a0, 0x180($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBCACu;
            goto label_3cbcac;
        }
    }
    ctx->pc = 0x3CBCA0u;
label_3cbca0:
    // 0x3cbca0: 0xc115d3c  jal         func_4574F0
label_3cbca4:
    if (ctx->pc == 0x3CBCA4u) {
        ctx->pc = 0x3CBCA8u;
        goto label_3cbca8;
    }
    ctx->pc = 0x3CBCA0u;
    SET_GPR_U32(ctx, 31, 0x3CBCA8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CBCA0u, 0x3CBCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBCA8u;
label_3cbca8:
    // 0x3cbca8: 0x8e040180  lw          $a0, 0x180($s0)
    ctx->pc = 0x3cbca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
label_3cbcac:
    // 0x3cbcac: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cbcb0:
    if (ctx->pc == 0x3CBCB0u) {
        ctx->pc = 0x3CBCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBCACu;
        // 0x3cbcb0: 0x8e04017c  lw          $a0, 0x17C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBCB4u;
        goto label_3cbcb4;
    }
    ctx->pc = 0x3CBCACu;
    {
        const bool branch_taken_0x3cbcac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbcac) {
            ctx->pc = 0x3CBCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBCACu;
            // 0x3cbcb0: 0x8e04017c  lw          $a0, 0x17C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBCC0u;
            goto label_3cbcc0;
        }
    }
    ctx->pc = 0x3CBCB4u;
label_3cbcb4:
    // 0x3cbcb4: 0xc115d3c  jal         func_4574F0
label_3cbcb8:
    if (ctx->pc == 0x3CBCB8u) {
        ctx->pc = 0x3CBCBCu;
        goto label_3cbcbc;
    }
    ctx->pc = 0x3CBCB4u;
    SET_GPR_U32(ctx, 31, 0x3CBCBCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CBCB4u, 0x3CBCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBCBCu;
label_3cbcbc:
    // 0x3cbcbc: 0x8e04017c  lw          $a0, 0x17C($s0)
    ctx->pc = 0x3cbcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
label_3cbcc0:
    // 0x3cbcc0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3cbcc4:
    if (ctx->pc == 0x3CBCC4u) {
        ctx->pc = 0x3CBCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBCC0u;
        // 0x3cbcc4: 0x26a28a88  addiu       $v0, $s5, -0x7578 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBCC8u;
        goto label_3cbcc8;
    }
    ctx->pc = 0x3CBCC0u;
    {
        const bool branch_taken_0x3cbcc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CBCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBCC0u;
        // 0x3cbcc4: 0x26a28a88  addiu       $v0, $s5, -0x7578 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cbcc0) {
            ctx->pc = 0x3CBCD4u;
            goto label_3cbcd4;
        }
    }
    ctx->pc = 0x3CBCC8u;
label_3cbcc8:
    // 0x3cbcc8: 0xc115d3c  jal         func_4574F0
label_3cbccc:
    if (ctx->pc == 0x3CBCCCu) {
        ctx->pc = 0x3CBCD0u;
        goto label_3cbcd0;
    }
    ctx->pc = 0x3CBCC8u;
    SET_GPR_U32(ctx, 31, 0x3CBCD0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CBCC8u, 0x3CBCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBCD0u;
label_3cbcd0:
    // 0x3cbcd0: 0x26a28a88  addiu       $v0, $s5, -0x7578
    ctx->pc = 0x3cbcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937224));
label_3cbcd4:
    // 0x3cbcd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cbcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cbcd8:
    // 0x3cbcd8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3cbcd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3cbcdc:
    // 0x3cbcdc: 0xc115cda  jal         func_457368
label_3cbce0:
    if (ctx->pc == 0x3CBCE0u) {
        ctx->pc = 0x3CBCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBCDCu;
        // 0x3cbce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBCE4u;
        goto label_3cbce4;
    }
    ctx->pc = 0x3CBCDCu;
    SET_GPR_U32(ctx, 31, 0x3CBCE4u);
    ctx->pc = 0x3CBCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBCDCu;
    // 0x3cbce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3CBCDCu, 0x3CBCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBCE4u;
label_3cbce4:
    // 0x3cbce4: 0x32c20001  andi        $v0, $s6, 0x1
    ctx->pc = 0x3cbce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
label_3cbce8:
    // 0x3cbce8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3cbcec:
    if (ctx->pc == 0x3CBCECu) {
        ctx->pc = 0x3CBCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBCE8u;
        // 0x3cbcec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBCF0u;
        goto label_3cbcf0;
    }
    ctx->pc = 0x3CBCE8u;
    {
        const bool branch_taken_0x3cbce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbce8) {
            ctx->pc = 0x3CBCECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBCE8u;
            // 0x3cbcec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBCFCu;
            goto label_3cbcfc;
        }
    }
    ctx->pc = 0x3CBCF0u;
label_3cbcf0:
    // 0x3cbcf0: 0xc115cfa  jal         func_4573E8
label_3cbcf4:
    if (ctx->pc == 0x3CBCF4u) {
        ctx->pc = 0x3CBCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBCF0u;
        // 0x3cbcf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBCF8u;
        goto label_3cbcf8;
    }
    ctx->pc = 0x3CBCF0u;
    SET_GPR_U32(ctx, 31, 0x3CBCF8u);
    ctx->pc = 0x3CBCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBCF0u;
    // 0x3cbcf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3CBCF0u, 0x3CBCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBCF8u;
label_3cbcf8:
    // 0x3cbcf8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3cbcf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3cbcfc:
    // 0x3cbcfc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3cbcfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3cbd00:
    // 0x3cbd00: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3cbd00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3cbd04:
    // 0x3cbd04: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3cbd04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cbd08:
    // 0x3cbd08: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3cbd08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cbd0c:
    // 0x3cbd0c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3cbd0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cbd10:
    // 0x3cbd10: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3cbd10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cbd14:
    // 0x3cbd14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cbd14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cbd18:
    // 0x3cbd18: 0x3e00008  jr          $ra
label_3cbd1c:
    if (ctx->pc == 0x3CBD1Cu) {
        ctx->pc = 0x3CBD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBD18u;
        // 0x3cbd1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBD20u;
        goto label_fallthrough_0x3cbd18;
    }
    ctx->pc = 0x3CBD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CBD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBD18u;
        // 0x3cbd1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CBD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cbd18:
    ctx->pc = 0x3CBD20u;
}
