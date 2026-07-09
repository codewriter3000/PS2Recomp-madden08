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

// Function: FUN_006ea830
// Address: 0x6ea830 - 0x6eadb8
void FUN_006ea830_0x6ea830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ea830_0x6ea830");
#endif

    switch (ctx->pc) {
        case 0x6ea830u: goto label_6ea830;
        case 0x6ea834u: goto label_6ea834;
        case 0x6ea838u: goto label_6ea838;
        case 0x6ea83cu: goto label_6ea83c;
        case 0x6ea840u: goto label_6ea840;
        case 0x6ea844u: goto label_6ea844;
        case 0x6ea848u: goto label_6ea848;
        case 0x6ea84cu: goto label_6ea84c;
        case 0x6ea850u: goto label_6ea850;
        case 0x6ea854u: goto label_6ea854;
        case 0x6ea858u: goto label_6ea858;
        case 0x6ea85cu: goto label_6ea85c;
        case 0x6ea860u: goto label_6ea860;
        case 0x6ea864u: goto label_6ea864;
        case 0x6ea868u: goto label_6ea868;
        case 0x6ea86cu: goto label_6ea86c;
        case 0x6ea870u: goto label_6ea870;
        case 0x6ea874u: goto label_6ea874;
        case 0x6ea878u: goto label_6ea878;
        case 0x6ea87cu: goto label_6ea87c;
        case 0x6ea880u: goto label_6ea880;
        case 0x6ea884u: goto label_6ea884;
        case 0x6ea888u: goto label_6ea888;
        case 0x6ea88cu: goto label_6ea88c;
        case 0x6ea890u: goto label_6ea890;
        case 0x6ea894u: goto label_6ea894;
        case 0x6ea898u: goto label_6ea898;
        case 0x6ea89cu: goto label_6ea89c;
        case 0x6ea8a0u: goto label_6ea8a0;
        case 0x6ea8a4u: goto label_6ea8a4;
        case 0x6ea8a8u: goto label_6ea8a8;
        case 0x6ea8acu: goto label_6ea8ac;
        case 0x6ea8b0u: goto label_6ea8b0;
        case 0x6ea8b4u: goto label_6ea8b4;
        case 0x6ea8b8u: goto label_6ea8b8;
        case 0x6ea8bcu: goto label_6ea8bc;
        case 0x6ea8c0u: goto label_6ea8c0;
        case 0x6ea8c4u: goto label_6ea8c4;
        case 0x6ea8c8u: goto label_6ea8c8;
        case 0x6ea8ccu: goto label_6ea8cc;
        case 0x6ea8d0u: goto label_6ea8d0;
        case 0x6ea8d4u: goto label_6ea8d4;
        case 0x6ea8d8u: goto label_6ea8d8;
        case 0x6ea8dcu: goto label_6ea8dc;
        case 0x6ea8e0u: goto label_6ea8e0;
        case 0x6ea8e4u: goto label_6ea8e4;
        case 0x6ea8e8u: goto label_6ea8e8;
        case 0x6ea8ecu: goto label_6ea8ec;
        case 0x6ea8f0u: goto label_6ea8f0;
        case 0x6ea8f4u: goto label_6ea8f4;
        case 0x6ea8f8u: goto label_6ea8f8;
        case 0x6ea8fcu: goto label_6ea8fc;
        case 0x6ea900u: goto label_6ea900;
        case 0x6ea904u: goto label_6ea904;
        case 0x6ea908u: goto label_6ea908;
        case 0x6ea90cu: goto label_6ea90c;
        case 0x6ea910u: goto label_6ea910;
        case 0x6ea914u: goto label_6ea914;
        case 0x6ea918u: goto label_6ea918;
        case 0x6ea91cu: goto label_6ea91c;
        case 0x6ea920u: goto label_6ea920;
        case 0x6ea924u: goto label_6ea924;
        case 0x6ea928u: goto label_6ea928;
        case 0x6ea92cu: goto label_6ea92c;
        case 0x6ea930u: goto label_6ea930;
        case 0x6ea934u: goto label_6ea934;
        case 0x6ea938u: goto label_6ea938;
        case 0x6ea93cu: goto label_6ea93c;
        case 0x6ea940u: goto label_6ea940;
        case 0x6ea944u: goto label_6ea944;
        case 0x6ea948u: goto label_6ea948;
        case 0x6ea94cu: goto label_6ea94c;
        case 0x6ea950u: goto label_6ea950;
        case 0x6ea954u: goto label_6ea954;
        case 0x6ea958u: goto label_6ea958;
        case 0x6ea95cu: goto label_6ea95c;
        case 0x6ea960u: goto label_6ea960;
        case 0x6ea964u: goto label_6ea964;
        case 0x6ea968u: goto label_6ea968;
        case 0x6ea96cu: goto label_6ea96c;
        case 0x6ea970u: goto label_6ea970;
        case 0x6ea974u: goto label_6ea974;
        case 0x6ea978u: goto label_6ea978;
        case 0x6ea97cu: goto label_6ea97c;
        case 0x6ea980u: goto label_6ea980;
        case 0x6ea984u: goto label_6ea984;
        case 0x6ea988u: goto label_6ea988;
        case 0x6ea98cu: goto label_6ea98c;
        case 0x6ea990u: goto label_6ea990;
        case 0x6ea994u: goto label_6ea994;
        case 0x6ea998u: goto label_6ea998;
        case 0x6ea99cu: goto label_6ea99c;
        case 0x6ea9a0u: goto label_6ea9a0;
        case 0x6ea9a4u: goto label_6ea9a4;
        case 0x6ea9a8u: goto label_6ea9a8;
        case 0x6ea9acu: goto label_6ea9ac;
        case 0x6ea9b0u: goto label_6ea9b0;
        case 0x6ea9b4u: goto label_6ea9b4;
        case 0x6ea9b8u: goto label_6ea9b8;
        case 0x6ea9bcu: goto label_6ea9bc;
        case 0x6ea9c0u: goto label_6ea9c0;
        case 0x6ea9c4u: goto label_6ea9c4;
        case 0x6ea9c8u: goto label_6ea9c8;
        case 0x6ea9ccu: goto label_6ea9cc;
        case 0x6ea9d0u: goto label_6ea9d0;
        case 0x6ea9d4u: goto label_6ea9d4;
        case 0x6ea9d8u: goto label_6ea9d8;
        case 0x6ea9dcu: goto label_6ea9dc;
        case 0x6ea9e0u: goto label_6ea9e0;
        case 0x6ea9e4u: goto label_6ea9e4;
        case 0x6ea9e8u: goto label_6ea9e8;
        case 0x6ea9ecu: goto label_6ea9ec;
        case 0x6ea9f0u: goto label_6ea9f0;
        case 0x6ea9f4u: goto label_6ea9f4;
        case 0x6ea9f8u: goto label_6ea9f8;
        case 0x6ea9fcu: goto label_6ea9fc;
        case 0x6eaa00u: goto label_6eaa00;
        case 0x6eaa04u: goto label_6eaa04;
        case 0x6eaa08u: goto label_6eaa08;
        case 0x6eaa0cu: goto label_6eaa0c;
        case 0x6eaa10u: goto label_6eaa10;
        case 0x6eaa14u: goto label_6eaa14;
        case 0x6eaa18u: goto label_6eaa18;
        case 0x6eaa1cu: goto label_6eaa1c;
        case 0x6eaa20u: goto label_6eaa20;
        case 0x6eaa24u: goto label_6eaa24;
        case 0x6eaa28u: goto label_6eaa28;
        case 0x6eaa2cu: goto label_6eaa2c;
        case 0x6eaa30u: goto label_6eaa30;
        case 0x6eaa34u: goto label_6eaa34;
        case 0x6eaa38u: goto label_6eaa38;
        case 0x6eaa3cu: goto label_6eaa3c;
        case 0x6eaa40u: goto label_6eaa40;
        case 0x6eaa44u: goto label_6eaa44;
        case 0x6eaa48u: goto label_6eaa48;
        case 0x6eaa4cu: goto label_6eaa4c;
        case 0x6eaa50u: goto label_6eaa50;
        case 0x6eaa54u: goto label_6eaa54;
        case 0x6eaa58u: goto label_6eaa58;
        case 0x6eaa5cu: goto label_6eaa5c;
        case 0x6eaa60u: goto label_6eaa60;
        case 0x6eaa64u: goto label_6eaa64;
        case 0x6eaa68u: goto label_6eaa68;
        case 0x6eaa6cu: goto label_6eaa6c;
        case 0x6eaa70u: goto label_6eaa70;
        case 0x6eaa74u: goto label_6eaa74;
        case 0x6eaa78u: goto label_6eaa78;
        case 0x6eaa7cu: goto label_6eaa7c;
        case 0x6eaa80u: goto label_6eaa80;
        case 0x6eaa84u: goto label_6eaa84;
        case 0x6eaa88u: goto label_6eaa88;
        case 0x6eaa8cu: goto label_6eaa8c;
        case 0x6eaa90u: goto label_6eaa90;
        case 0x6eaa94u: goto label_6eaa94;
        case 0x6eaa98u: goto label_6eaa98;
        case 0x6eaa9cu: goto label_6eaa9c;
        case 0x6eaaa0u: goto label_6eaaa0;
        case 0x6eaaa4u: goto label_6eaaa4;
        case 0x6eaaa8u: goto label_6eaaa8;
        case 0x6eaaacu: goto label_6eaaac;
        case 0x6eaab0u: goto label_6eaab0;
        case 0x6eaab4u: goto label_6eaab4;
        case 0x6eaab8u: goto label_6eaab8;
        case 0x6eaabcu: goto label_6eaabc;
        case 0x6eaac0u: goto label_6eaac0;
        case 0x6eaac4u: goto label_6eaac4;
        case 0x6eaac8u: goto label_6eaac8;
        case 0x6eaaccu: goto label_6eaacc;
        case 0x6eaad0u: goto label_6eaad0;
        case 0x6eaad4u: goto label_6eaad4;
        case 0x6eaad8u: goto label_6eaad8;
        case 0x6eaadcu: goto label_6eaadc;
        case 0x6eaae0u: goto label_6eaae0;
        case 0x6eaae4u: goto label_6eaae4;
        case 0x6eaae8u: goto label_6eaae8;
        case 0x6eaaecu: goto label_6eaaec;
        case 0x6eaaf0u: goto label_6eaaf0;
        case 0x6eaaf4u: goto label_6eaaf4;
        case 0x6eaaf8u: goto label_6eaaf8;
        case 0x6eaafcu: goto label_6eaafc;
        case 0x6eab00u: goto label_6eab00;
        case 0x6eab04u: goto label_6eab04;
        case 0x6eab08u: goto label_6eab08;
        case 0x6eab0cu: goto label_6eab0c;
        case 0x6eab10u: goto label_6eab10;
        case 0x6eab14u: goto label_6eab14;
        case 0x6eab18u: goto label_6eab18;
        case 0x6eab1cu: goto label_6eab1c;
        case 0x6eab20u: goto label_6eab20;
        case 0x6eab24u: goto label_6eab24;
        case 0x6eab28u: goto label_6eab28;
        case 0x6eab2cu: goto label_6eab2c;
        case 0x6eab30u: goto label_6eab30;
        case 0x6eab34u: goto label_6eab34;
        case 0x6eab38u: goto label_6eab38;
        case 0x6eab3cu: goto label_6eab3c;
        case 0x6eab40u: goto label_6eab40;
        case 0x6eab44u: goto label_6eab44;
        case 0x6eab48u: goto label_6eab48;
        case 0x6eab4cu: goto label_6eab4c;
        case 0x6eab50u: goto label_6eab50;
        case 0x6eab54u: goto label_6eab54;
        case 0x6eab58u: goto label_6eab58;
        case 0x6eab5cu: goto label_6eab5c;
        case 0x6eab60u: goto label_6eab60;
        case 0x6eab64u: goto label_6eab64;
        case 0x6eab68u: goto label_6eab68;
        case 0x6eab6cu: goto label_6eab6c;
        case 0x6eab70u: goto label_6eab70;
        case 0x6eab74u: goto label_6eab74;
        case 0x6eab78u: goto label_6eab78;
        case 0x6eab7cu: goto label_6eab7c;
        case 0x6eab80u: goto label_6eab80;
        case 0x6eab84u: goto label_6eab84;
        case 0x6eab88u: goto label_6eab88;
        case 0x6eab8cu: goto label_6eab8c;
        case 0x6eab90u: goto label_6eab90;
        case 0x6eab94u: goto label_6eab94;
        case 0x6eab98u: goto label_6eab98;
        case 0x6eab9cu: goto label_6eab9c;
        case 0x6eaba0u: goto label_6eaba0;
        case 0x6eaba4u: goto label_6eaba4;
        case 0x6eaba8u: goto label_6eaba8;
        case 0x6eabacu: goto label_6eabac;
        case 0x6eabb0u: goto label_6eabb0;
        case 0x6eabb4u: goto label_6eabb4;
        case 0x6eabb8u: goto label_6eabb8;
        case 0x6eabbcu: goto label_6eabbc;
        case 0x6eabc0u: goto label_6eabc0;
        case 0x6eabc4u: goto label_6eabc4;
        case 0x6eabc8u: goto label_6eabc8;
        case 0x6eabccu: goto label_6eabcc;
        case 0x6eabd0u: goto label_6eabd0;
        case 0x6eabd4u: goto label_6eabd4;
        case 0x6eabd8u: goto label_6eabd8;
        case 0x6eabdcu: goto label_6eabdc;
        case 0x6eabe0u: goto label_6eabe0;
        case 0x6eabe4u: goto label_6eabe4;
        case 0x6eabe8u: goto label_6eabe8;
        case 0x6eabecu: goto label_6eabec;
        case 0x6eabf0u: goto label_6eabf0;
        case 0x6eabf4u: goto label_6eabf4;
        case 0x6eabf8u: goto label_6eabf8;
        case 0x6eabfcu: goto label_6eabfc;
        case 0x6eac00u: goto label_6eac00;
        case 0x6eac04u: goto label_6eac04;
        case 0x6eac08u: goto label_6eac08;
        case 0x6eac0cu: goto label_6eac0c;
        case 0x6eac10u: goto label_6eac10;
        case 0x6eac14u: goto label_6eac14;
        case 0x6eac18u: goto label_6eac18;
        case 0x6eac1cu: goto label_6eac1c;
        case 0x6eac20u: goto label_6eac20;
        case 0x6eac24u: goto label_6eac24;
        case 0x6eac28u: goto label_6eac28;
        case 0x6eac2cu: goto label_6eac2c;
        case 0x6eac30u: goto label_6eac30;
        case 0x6eac34u: goto label_6eac34;
        case 0x6eac38u: goto label_6eac38;
        case 0x6eac3cu: goto label_6eac3c;
        case 0x6eac40u: goto label_6eac40;
        case 0x6eac44u: goto label_6eac44;
        case 0x6eac48u: goto label_6eac48;
        case 0x6eac4cu: goto label_6eac4c;
        case 0x6eac50u: goto label_6eac50;
        case 0x6eac54u: goto label_6eac54;
        case 0x6eac58u: goto label_6eac58;
        case 0x6eac5cu: goto label_6eac5c;
        case 0x6eac60u: goto label_6eac60;
        case 0x6eac64u: goto label_6eac64;
        case 0x6eac68u: goto label_6eac68;
        case 0x6eac6cu: goto label_6eac6c;
        case 0x6eac70u: goto label_6eac70;
        case 0x6eac74u: goto label_6eac74;
        case 0x6eac78u: goto label_6eac78;
        case 0x6eac7cu: goto label_6eac7c;
        case 0x6eac80u: goto label_6eac80;
        case 0x6eac84u: goto label_6eac84;
        case 0x6eac88u: goto label_6eac88;
        case 0x6eac8cu: goto label_6eac8c;
        case 0x6eac90u: goto label_6eac90;
        case 0x6eac94u: goto label_6eac94;
        case 0x6eac98u: goto label_6eac98;
        case 0x6eac9cu: goto label_6eac9c;
        case 0x6eaca0u: goto label_6eaca0;
        case 0x6eaca4u: goto label_6eaca4;
        case 0x6eaca8u: goto label_6eaca8;
        case 0x6eacacu: goto label_6eacac;
        case 0x6eacb0u: goto label_6eacb0;
        case 0x6eacb4u: goto label_6eacb4;
        case 0x6eacb8u: goto label_6eacb8;
        case 0x6eacbcu: goto label_6eacbc;
        case 0x6eacc0u: goto label_6eacc0;
        case 0x6eacc4u: goto label_6eacc4;
        case 0x6eacc8u: goto label_6eacc8;
        case 0x6eacccu: goto label_6eaccc;
        case 0x6eacd0u: goto label_6eacd0;
        case 0x6eacd4u: goto label_6eacd4;
        case 0x6eacd8u: goto label_6eacd8;
        case 0x6eacdcu: goto label_6eacdc;
        case 0x6eace0u: goto label_6eace0;
        case 0x6eace4u: goto label_6eace4;
        case 0x6eace8u: goto label_6eace8;
        case 0x6eacecu: goto label_6eacec;
        case 0x6eacf0u: goto label_6eacf0;
        case 0x6eacf4u: goto label_6eacf4;
        case 0x6eacf8u: goto label_6eacf8;
        case 0x6eacfcu: goto label_6eacfc;
        case 0x6ead00u: goto label_6ead00;
        case 0x6ead04u: goto label_6ead04;
        case 0x6ead08u: goto label_6ead08;
        case 0x6ead0cu: goto label_6ead0c;
        case 0x6ead10u: goto label_6ead10;
        case 0x6ead14u: goto label_6ead14;
        case 0x6ead18u: goto label_6ead18;
        case 0x6ead1cu: goto label_6ead1c;
        case 0x6ead20u: goto label_6ead20;
        case 0x6ead24u: goto label_6ead24;
        case 0x6ead28u: goto label_6ead28;
        case 0x6ead2cu: goto label_6ead2c;
        case 0x6ead30u: goto label_6ead30;
        case 0x6ead34u: goto label_6ead34;
        case 0x6ead38u: goto label_6ead38;
        case 0x6ead3cu: goto label_6ead3c;
        case 0x6ead40u: goto label_6ead40;
        case 0x6ead44u: goto label_6ead44;
        case 0x6ead48u: goto label_6ead48;
        case 0x6ead4cu: goto label_6ead4c;
        case 0x6ead50u: goto label_6ead50;
        case 0x6ead54u: goto label_6ead54;
        case 0x6ead58u: goto label_6ead58;
        case 0x6ead5cu: goto label_6ead5c;
        case 0x6ead60u: goto label_6ead60;
        case 0x6ead64u: goto label_6ead64;
        case 0x6ead68u: goto label_6ead68;
        case 0x6ead6cu: goto label_6ead6c;
        case 0x6ead70u: goto label_6ead70;
        case 0x6ead74u: goto label_6ead74;
        case 0x6ead78u: goto label_6ead78;
        case 0x6ead7cu: goto label_6ead7c;
        case 0x6ead80u: goto label_6ead80;
        case 0x6ead84u: goto label_6ead84;
        case 0x6ead88u: goto label_6ead88;
        case 0x6ead8cu: goto label_6ead8c;
        case 0x6ead90u: goto label_6ead90;
        case 0x6ead94u: goto label_6ead94;
        case 0x6ead98u: goto label_6ead98;
        case 0x6ead9cu: goto label_6ead9c;
        case 0x6eada0u: goto label_6eada0;
        case 0x6eada4u: goto label_6eada4;
        case 0x6eada8u: goto label_6eada8;
        case 0x6eadacu: goto label_6eadac;
        case 0x6eadb0u: goto label_6eadb0;
        case 0x6eadb4u: goto label_6eadb4;
        default: break;
    }

    ctx->pc = 0x6ea830u;

label_6ea830:
    // 0x6ea830: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6ea830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_6ea834:
    // 0x6ea834: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6ea834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_6ea838:
    // 0x6ea838: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6ea838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_6ea83c:
    // 0x6ea83c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6ea83cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_6ea840:
    // 0x6ea840: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6ea840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_6ea844:
    // 0x6ea844: 0x3094ffff  andi        $s4, $a0, 0xFFFF
    ctx->pc = 0x6ea844u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6ea848:
    // 0x6ea848: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6ea848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_6ea84c:
    // 0x6ea84c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6ea84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_6ea850:
    // 0x6ea850: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6ea850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_6ea854:
    // 0x6ea854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ea854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6ea858:
    // 0x6ea858: 0xc1d53c4  jal         func_754F10
label_6ea85c:
    if (ctx->pc == 0x6EA85Cu) {
        ctx->pc = 0x6EA85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA858u;
        // 0x6ea85c: 0x30b5ffff  andi        $s5, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA860u;
        goto label_6ea860;
    }
    ctx->pc = 0x6EA858u;
    SET_GPR_U32(ctx, 31, 0x6EA860u);
    ctx->pc = 0x6EA85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA858u;
    // 0x6ea85c: 0x30b5ffff  andi        $s5, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754F10u, 0x6EA858u, 0x6EA860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA860u;
label_6ea860:
    // 0x6ea860: 0xc1d3f22  jal         func_74FC88
label_6ea864:
    if (ctx->pc == 0x6EA864u) {
        ctx->pc = 0x6EA868u;
        goto label_6ea868;
    }
    ctx->pc = 0x6EA860u;
    SET_GPR_U32(ctx, 31, 0x6EA868u);
    ctx->pc = 0x74FC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FC88u, 0x6EA860u, 0x6EA868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA868u;
label_6ea868:
    // 0x6ea868: 0xc1d3fcc  jal         func_74FF30
label_6ea86c:
    if (ctx->pc == 0x6EA86Cu) {
        ctx->pc = 0x6EA870u;
        goto label_6ea870;
    }
    ctx->pc = 0x6EA868u;
    SET_GPR_U32(ctx, 31, 0x6EA870u);
    ctx->pc = 0x74FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FF30u, 0x6EA868u, 0x6EA870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA870u;
label_6ea870:
    // 0x6ea870: 0xc19f6c4  jal         func_67DB10
label_6ea874:
    if (ctx->pc == 0x6EA874u) {
        ctx->pc = 0x6EA874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA870u;
        // 0x6ea874: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA878u;
        goto label_6ea878;
    }
    ctx->pc = 0x6EA870u;
    SET_GPR_U32(ctx, 31, 0x6EA878u);
    ctx->pc = 0x6EA874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA870u;
    // 0x6ea874: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x6EA870u, 0x6EA878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA878u;
label_6ea878:
    // 0x6ea878: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ea878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6ea87c:
    // 0x6ea87c: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x6ea87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_6ea880:
    // 0x6ea880: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6ea884:
    if (ctx->pc == 0x6EA884u) {
        ctx->pc = 0x6EA884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA880u;
        // 0x6ea884: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA888u;
        goto label_6ea888;
    }
    ctx->pc = 0x6EA880u;
    {
        const bool branch_taken_0x6ea880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA880u;
        // 0x6ea884: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea880) {
            ctx->pc = 0x6EA898u;
            goto label_6ea898;
        }
    }
    ctx->pc = 0x6EA888u;
label_6ea888:
    // 0x6ea888: 0xc1037c6  jal         func_40DF18
label_6ea88c:
    if (ctx->pc == 0x6EA88Cu) {
        ctx->pc = 0x6EA890u;
        goto label_6ea890;
    }
    ctx->pc = 0x6EA888u;
    SET_GPR_U32(ctx, 31, 0x6EA890u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6EA888u, 0x6EA890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA890u;
label_6ea890:
    // 0x6ea890: 0x10000002  b           . + 4 + (0x2 << 2)
label_6ea894:
    if (ctx->pc == 0x6EA894u) {
        ctx->pc = 0x6EA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA890u;
        // 0x6ea894: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA898u;
        goto label_6ea898;
    }
    ctx->pc = 0x6EA890u;
    {
        const bool branch_taken_0x6ea890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA890u;
        // 0x6ea894: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea890) {
            ctx->pc = 0x6EA89Cu;
            goto label_6ea89c;
        }
    }
    ctx->pc = 0x6EA898u;
label_6ea898:
    // 0x6ea898: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6ea898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6ea89c:
    // 0x6ea89c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_6ea8a0:
    if (ctx->pc == 0x6EA8A0u) {
        ctx->pc = 0x6EA8A4u;
        goto label_6ea8a4;
    }
    ctx->pc = 0x6EA89Cu;
    {
        const bool branch_taken_0x6ea89c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ea89c) {
            ctx->pc = 0x6EA8ACu;
            goto label_6ea8ac;
        }
    }
    ctx->pc = 0x6EA8A4u;
label_6ea8a4:
    // 0x6ea8a4: 0xc103cd0  jal         func_40F340
label_6ea8a8:
    if (ctx->pc == 0x6EA8A8u) {
        ctx->pc = 0x6EA8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA8A4u;
        // 0x6ea8a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA8ACu;
        goto label_6ea8ac;
    }
    ctx->pc = 0x6EA8A4u;
    SET_GPR_U32(ctx, 31, 0x6EA8ACu);
    ctx->pc = 0x6EA8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA8A4u;
    // 0x6ea8a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F340u, 0x6EA8A4u, 0x6EA8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA8ACu;
label_6ea8ac:
    // 0x6ea8ac: 0xc1a0cde  jal         func_683378
label_6ea8b0:
    if (ctx->pc == 0x6EA8B0u) {
        ctx->pc = 0x6EA8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA8ACu;
        // 0x6ea8b0: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA8B4u;
        goto label_6ea8b4;
    }
    ctx->pc = 0x6EA8ACu;
    SET_GPR_U32(ctx, 31, 0x6EA8B4u);
    ctx->pc = 0x6EA8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA8ACu;
    // 0x6ea8b0: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683378u, 0x6EA8ACu, 0x6EA8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA8B4u;
label_6ea8b4:
    // 0x6ea8b4: 0xc1a0524  jal         func_681490
label_6ea8b8:
    if (ctx->pc == 0x6EA8B8u) {
        ctx->pc = 0x6EA8BCu;
        goto label_6ea8bc;
    }
    ctx->pc = 0x6EA8B4u;
    SET_GPR_U32(ctx, 31, 0x6EA8BCu);
    ctx->pc = 0x681490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681490u, 0x6EA8B4u, 0x6EA8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA8BCu;
label_6ea8bc:
    // 0x6ea8bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x6ea8bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6ea8c0:
    // 0x6ea8c0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_6ea8c4:
    if (ctx->pc == 0x6EA8C4u) {
        ctx->pc = 0x6EA8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA8C0u;
        // 0x6ea8c4: 0xa382c695  sb          $v0, -0x396B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952597), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA8C8u;
        goto label_6ea8c8;
    }
    ctx->pc = 0x6EA8C0u;
    {
        const bool branch_taken_0x6ea8c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA8C0u;
        // 0x6ea8c4: 0xa382c695  sb          $v0, -0x396B($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952597), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea8c0) {
            ctx->pc = 0x6EA8DCu;
            goto label_6ea8dc;
        }
    }
    ctx->pc = 0x6EA8C8u;
label_6ea8c8:
    // 0x6ea8c8: 0xc1a0838  jal         func_6820E0
label_6ea8cc:
    if (ctx->pc == 0x6EA8CCu) {
        ctx->pc = 0x6EA8D0u;
        goto label_6ea8d0;
    }
    ctx->pc = 0x6EA8C8u;
    SET_GPR_U32(ctx, 31, 0x6EA8D0u);
    ctx->pc = 0x6820E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6820E0u, 0x6EA8C8u, 0x6EA8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA8D0u;
label_6ea8d0:
    // 0x6ea8d0: 0xaf82c698  sw          $v0, -0x3968($gp)
    ctx->pc = 0x6ea8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952600), GPR_U32(ctx, 2));
label_6ea8d4:
    // 0x6ea8d4: 0xc1a03b8  jal         func_680EE0
label_6ea8d8:
    if (ctx->pc == 0x6EA8D8u) {
        ctx->pc = 0x6EA8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA8D4u;
        // 0x6ea8d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA8DCu;
        goto label_6ea8dc;
    }
    ctx->pc = 0x6EA8D4u;
    SET_GPR_U32(ctx, 31, 0x6EA8DCu);
    ctx->pc = 0x6EA8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA8D4u;
    // 0x6ea8d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x6EA8D4u, 0x6EA8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA8DCu;
label_6ea8dc:
    // 0x6ea8dc: 0xc159932  jal         func_5664C8
label_6ea8e0:
    if (ctx->pc == 0x6EA8E0u) {
        ctx->pc = 0x6EA8E4u;
        goto label_6ea8e4;
    }
    ctx->pc = 0x6EA8DCu;
    SET_GPR_U32(ctx, 31, 0x6EA8E4u);
    ctx->pc = 0x5664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5664C8u, 0x6EA8DCu, 0x6EA8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA8E4u;
label_6ea8e4:
    // 0x6ea8e4: 0xc15c078  jal         func_5701E0
label_6ea8e8:
    if (ctx->pc == 0x6EA8E8u) {
        ctx->pc = 0x6EA8ECu;
        goto label_6ea8ec;
    }
    ctx->pc = 0x6EA8E4u;
    SET_GPR_U32(ctx, 31, 0x6EA8ECu);
    ctx->pc = 0x5701E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5701E0u, 0x6EA8E4u, 0x6EA8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA8ECu;
label_6ea8ec:
    // 0x6ea8ec: 0xc1ba896  jal         func_6EA258
label_6ea8f0:
    if (ctx->pc == 0x6EA8F0u) {
        ctx->pc = 0x6EA8F4u;
        goto label_6ea8f4;
    }
    ctx->pc = 0x6EA8ECu;
    SET_GPR_U32(ctx, 31, 0x6EA8F4u);
    ctx->pc = 0x6EA258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA258u, 0x6EA8ECu, 0x6EA8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA8F4u;
label_6ea8f4:
    // 0x6ea8f4: 0xc1490b0  jal         func_5242C0
label_6ea8f8:
    if (ctx->pc == 0x6EA8F8u) {
        ctx->pc = 0x6EA8FCu;
        goto label_6ea8fc;
    }
    ctx->pc = 0x6EA8F4u;
    SET_GPR_U32(ctx, 31, 0x6EA8FCu);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x6EA8F4u, 0x6EA8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA8FCu;
label_6ea8fc:
    // 0x6ea8fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_6ea900:
    if (ctx->pc == 0x6EA900u) {
        ctx->pc = 0x6EA900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA8FCu;
        // 0x6ea900: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA904u;
        goto label_6ea904;
    }
    ctx->pc = 0x6EA8FCu;
    {
        const bool branch_taken_0x6ea8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA8FCu;
        // 0x6ea900: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea8fc) {
            ctx->pc = 0x6EA91Cu;
            goto label_6ea91c;
        }
    }
    ctx->pc = 0x6EA904u;
label_6ea904:
    // 0x6ea904: 0xc1490b0  jal         func_5242C0
label_6ea908:
    if (ctx->pc == 0x6EA908u) {
        ctx->pc = 0x6EA90Cu;
        goto label_6ea90c;
    }
    ctx->pc = 0x6EA904u;
    SET_GPR_U32(ctx, 31, 0x6EA90Cu);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x6EA904u, 0x6EA90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA90Cu;
label_6ea90c:
    // 0x6ea90c: 0xc149158  jal         func_524560
label_6ea910:
    if (ctx->pc == 0x6EA910u) {
        ctx->pc = 0x6EA910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA90Cu;
        // 0x6ea910: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA914u;
        goto label_6ea914;
    }
    ctx->pc = 0x6EA90Cu;
    SET_GPR_U32(ctx, 31, 0x6EA914u);
    ctx->pc = 0x6EA910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA90Cu;
    // 0x6ea910: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524560u, 0x6EA90Cu, 0x6EA914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA914u;
label_6ea914:
    // 0x6ea914: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ea914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6ea918:
    // 0x6ea918: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x6ea918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_6ea91c:
    // 0x6ea91c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6ea920:
    if (ctx->pc == 0x6EA920u) {
        ctx->pc = 0x6EA920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA91Cu;
        // 0x6ea920: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA924u;
        goto label_6ea924;
    }
    ctx->pc = 0x6EA91Cu;
    {
        const bool branch_taken_0x6ea91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA91Cu;
        // 0x6ea920: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea91c) {
            ctx->pc = 0x6EA934u;
            goto label_6ea934;
        }
    }
    ctx->pc = 0x6EA924u;
label_6ea924:
    // 0x6ea924: 0xc1037c6  jal         func_40DF18
label_6ea928:
    if (ctx->pc == 0x6EA928u) {
        ctx->pc = 0x6EA92Cu;
        goto label_6ea92c;
    }
    ctx->pc = 0x6EA924u;
    SET_GPR_U32(ctx, 31, 0x6EA92Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6EA924u, 0x6EA92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA92Cu;
label_6ea92c:
    // 0x6ea92c: 0x10000002  b           . + 4 + (0x2 << 2)
label_6ea930:
    if (ctx->pc == 0x6EA930u) {
        ctx->pc = 0x6EA930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA92Cu;
        // 0x6ea930: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA934u;
        goto label_6ea934;
    }
    ctx->pc = 0x6EA92Cu;
    {
        const bool branch_taken_0x6ea92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA92Cu;
        // 0x6ea930: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea92c) {
            ctx->pc = 0x6EA938u;
            goto label_6ea938;
        }
    }
    ctx->pc = 0x6EA934u;
label_6ea934:
    // 0x6ea934: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x6ea934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6ea938:
    // 0x6ea938: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ea938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ea93c:
    // 0x6ea93c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_6ea940:
    if (ctx->pc == 0x6EA940u) {
        ctx->pc = 0x6EA940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA93Cu;
        // 0x6ea940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA944u;
        goto label_6ea944;
    }
    ctx->pc = 0x6EA93Cu;
    {
        const bool branch_taken_0x6ea93c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6EA940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA93Cu;
        // 0x6ea940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea93c) {
            ctx->pc = 0x6EA96Cu;
            goto label_6ea96c;
        }
    }
    ctx->pc = 0x6EA944u;
label_6ea944:
    // 0x6ea944: 0xc1a0d20  jal         func_683480
label_6ea948:
    if (ctx->pc == 0x6EA948u) {
        ctx->pc = 0x6EA94Cu;
        goto label_6ea94c;
    }
    ctx->pc = 0x6EA944u;
    SET_GPR_U32(ctx, 31, 0x6EA94Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6EA944u, 0x6EA94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA94Cu;
label_6ea94c:
    // 0x6ea94c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6ea94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_6ea950:
    // 0x6ea950: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_6ea954:
    if (ctx->pc == 0x6EA954u) {
        ctx->pc = 0x6EA954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA950u;
        // 0x6ea954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA958u;
        goto label_6ea958;
    }
    ctx->pc = 0x6EA950u;
    {
        const bool branch_taken_0x6ea950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6EA954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA950u;
        // 0x6ea954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea950) {
            ctx->pc = 0x6EA96Cu;
            goto label_6ea96c;
        }
    }
    ctx->pc = 0x6EA958u;
label_6ea958:
    // 0x6ea958: 0xc110430  jal         func_4410C0
label_6ea95c:
    if (ctx->pc == 0x6EA95Cu) {
        ctx->pc = 0x6EA960u;
        goto label_6ea960;
    }
    ctx->pc = 0x6EA958u;
    SET_GPR_U32(ctx, 31, 0x6EA960u);
    ctx->pc = 0x4410C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4410C0u, 0x6EA958u, 0x6EA960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA960u;
label_6ea960:
    // 0x6ea960: 0xc15c698  jal         func_571A60
label_6ea964:
    if (ctx->pc == 0x6EA964u) {
        ctx->pc = 0x6EA968u;
        goto label_6ea968;
    }
    ctx->pc = 0x6EA960u;
    SET_GPR_U32(ctx, 31, 0x6EA968u);
    ctx->pc = 0x571A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571A60u, 0x6EA960u, 0x6EA968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA968u;
label_6ea968:
    // 0x6ea968: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ea968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6ea96c:
    // 0x6ea96c: 0xc14fdb6  jal         func_53F6D8
label_6ea970:
    if (ctx->pc == 0x6EA970u) {
        ctx->pc = 0x6EA970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA96Cu;
        // 0x6ea970: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA974u;
        goto label_6ea974;
    }
    ctx->pc = 0x6EA96Cu;
    SET_GPR_U32(ctx, 31, 0x6EA974u);
    ctx->pc = 0x6EA970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA96Cu;
    // 0x6ea970: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x6EA96Cu, 0x6EA974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA974u;
label_6ea974:
    // 0x6ea974: 0x3c130093  lui         $s3, 0x93
    ctx->pc = 0x6ea974u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)147 << 16));
label_6ea978:
    // 0x6ea978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ea978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6ea97c:
    // 0x6ea97c: 0xc14fdb6  jal         func_53F6D8
label_6ea980:
    if (ctx->pc == 0x6EA980u) {
        ctx->pc = 0x6EA980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA97Cu;
        // 0x6ea980: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA984u;
        goto label_6ea984;
    }
    ctx->pc = 0x6EA97Cu;
    SET_GPR_U32(ctx, 31, 0x6EA984u);
    ctx->pc = 0x6EA980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA97Cu;
    // 0x6ea980: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x6EA97Cu, 0x6EA984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA984u;
label_6ea984:
    // 0x6ea984: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6ea984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6ea988:
    // 0x6ea988: 0x266256b0  addiu       $v0, $s3, 0x56B0
    ctx->pc = 0x6ea988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 22192));
label_6ea98c:
    // 0x6ea98c: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x6ea98cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_6ea990:
    // 0x6ea990: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6ea990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6ea994:
    // 0x6ea994: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_6ea998:
    if (ctx->pc == 0x6EA998u) {
        ctx->pc = 0x6EA998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA994u;
        // 0x6ea998: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA99Cu;
        goto label_6ea99c;
    }
    ctx->pc = 0x6EA994u;
    {
        const bool branch_taken_0x6ea994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ea994) {
            ctx->pc = 0x6EA998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EA994u;
            // 0x6ea998: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EA9A8u;
            goto label_6ea9a8;
        }
    }
    ctx->pc = 0x6EA99Cu;
label_6ea99c:
    // 0x6ea99c: 0x40f809  jalr        $v0
label_6ea9a0:
    if (ctx->pc == 0x6EA9A0u) {
        ctx->pc = 0x6EA9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA99Cu;
        // 0x6ea9a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA9A4u;
        goto label_6ea9a4;
    }
    ctx->pc = 0x6EA99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6EA9A4u);
        ctx->pc = 0x6EA9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA99Cu;
        // 0x6ea9a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA99Cu, 0x6EA9A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6EA9A4u;
label_6ea9a4:
    // 0x6ea9a4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6ea9a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_6ea9a8:
    // 0x6ea9a8: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
label_6ea9ac:
    if (ctx->pc == 0x6EA9ACu) {
        ctx->pc = 0x6EA9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA9A8u;
        // 0x6ea9ac: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA9B0u;
        goto label_6ea9b0;
    }
    ctx->pc = 0x6EA9A8u;
    {
        const bool branch_taken_0x6ea9a8 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x6EA9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA9A8u;
        // 0x6ea9ac: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea9a8) {
            ctx->pc = 0x6EA990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ea990;
        }
    }
    ctx->pc = 0x6EA9B0u;
label_6ea9b0:
    // 0x6ea9b0: 0x266556b0  addiu       $a1, $s3, 0x56B0
    ctx->pc = 0x6ea9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 22192));
label_6ea9b4:
    // 0x6ea9b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ea9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6ea9b8:
    // 0x6ea9b8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6ea9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_6ea9bc:
    // 0x6ea9bc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6ea9bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ea9c0:
    // 0x6ea9c0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6ea9c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6ea9c4:
    // 0x6ea9c4: 0xa4b40008  sh          $s4, 0x8($a1)
    ctx->pc = 0x6ea9c4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 20));
label_6ea9c8:
    // 0x6ea9c8: 0xa4b5000a  sh          $s5, 0xA($a1)
    ctx->pc = 0x6ea9c8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 21));
label_6ea9cc:
    // 0x6ea9cc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_6ea9d0:
    if (ctx->pc == 0x6EA9D0u) {
        ctx->pc = 0x6EA9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA9CCu;
        // 0x6ea9d0: 0xacb00004  sw          $s0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA9D4u;
        goto label_6ea9d4;
    }
    ctx->pc = 0x6EA9CCu;
    {
        const bool branch_taken_0x6ea9cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA9CCu;
        // 0x6ea9d0: 0xacb00004  sw          $s0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea9cc) {
            ctx->pc = 0x6EA9E8u;
            goto label_6ea9e8;
        }
    }
    ctx->pc = 0x6EA9D4u;
label_6ea9d4:
    // 0x6ea9d4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x6ea9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6ea9d8:
    // 0x6ea9d8: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x6ea9d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6ea9dc:
    // 0x6ea9dc: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6ea9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_6ea9e0:
    // 0x6ea9e0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6ea9e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6ea9e4:
    // 0x6ea9e4: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x6ea9e4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_6ea9e8:
    // 0x6ea9e8: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
label_6ea9ec:
    if (ctx->pc == 0x6EA9ECu) {
        ctx->pc = 0x6EA9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA9E8u;
        // 0x6ea9ec: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA9F0u;
        goto label_6ea9f0;
    }
    ctx->pc = 0x6EA9E8u;
    {
        const bool branch_taken_0x6ea9e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA9E8u;
        // 0x6ea9ec: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea9e8) {
            ctx->pc = 0x6EAA88u;
            goto label_6eaa88;
        }
    }
    ctx->pc = 0x6EA9F0u;
label_6ea9f0:
    // 0x6ea9f0: 0x94a6000a  lhu         $a2, 0xA($a1)
    ctx->pc = 0x6ea9f0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
label_6ea9f4:
    // 0x6ea9f4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6ea9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6ea9f8:
    // 0x6ea9f8: 0x8c84ebcc  lw          $a0, -0x1434($a0)
    ctx->pc = 0x6ea9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294962124)));
label_6ea9fc:
    // 0x6ea9fc: 0xc114042  jal         func_450108
label_6eaa00:
    if (ctx->pc == 0x6EAA00u) {
        ctx->pc = 0x6EAA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA9FCu;
        // 0x6eaa00: 0x94a50008  lhu         $a1, 0x8($a1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAA04u;
        goto label_6eaa04;
    }
    ctx->pc = 0x6EA9FCu;
    SET_GPR_U32(ctx, 31, 0x6EAA04u);
    ctx->pc = 0x6EAA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA9FCu;
    // 0x6eaa00: 0x94a50008  lhu         $a1, 0x8($a1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450108u, 0x6EA9FCu, 0x6EAA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAA04u;
label_6eaa04:
    // 0x6eaa04: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6eaa04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6eaa08:
    // 0x6eaa08: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6eaa08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_6eaa0c:
    // 0x6eaa0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_6eaa10:
    if (ctx->pc == 0x6EAA10u) {
        ctx->pc = 0x6EAA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAA0Cu;
        // 0x6eaa10: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAA14u;
        goto label_6eaa14;
    }
    ctx->pc = 0x6EAA0Cu;
    {
        const bool branch_taken_0x6eaa0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAA0Cu;
        // 0x6eaa10: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaa0c) {
            ctx->pc = 0x6EAA20u;
            goto label_6eaa20;
        }
    }
    ctx->pc = 0x6EAA14u;
label_6eaa14:
    // 0x6eaa14: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x6eaa14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_6eaa18:
    // 0x6eaa18: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x6eaa18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6eaa1c:
    // 0x6eaa1c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x6eaa1cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_6eaa20:
    // 0x6eaa20: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_6eaa24:
    if (ctx->pc == 0x6EAA24u) {
        ctx->pc = 0x6EAA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAA20u;
        // 0x6eaa24: 0x8f82cd88  lw          $v0, -0x3278($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAA28u;
        goto label_6eaa28;
    }
    ctx->pc = 0x6EAA20u;
    {
        const bool branch_taken_0x6eaa20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EAA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAA20u;
        // 0x6eaa24: 0x8f82cd88  lw          $v0, -0x3278($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaa20) {
            ctx->pc = 0x6EAA7Cu;
            goto label_6eaa7c;
        }
    }
    ctx->pc = 0x6EAA28u;
label_6eaa28:
    // 0x6eaa28: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6eaa28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6eaa2c:
    // 0x6eaa2c: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6eaa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963500)));
label_6eaa30:
    // 0x6eaa30: 0xc1d100c  jal         func_744030
label_6eaa34:
    if (ctx->pc == 0x6EAA34u) {
        ctx->pc = 0x6EAA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAA30u;
        // 0x6eaa34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAA38u;
        goto label_6eaa38;
    }
    ctx->pc = 0x6EAA30u;
    SET_GPR_U32(ctx, 31, 0x6EAA38u);
    ctx->pc = 0x6EAA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAA30u;
    // 0x6eaa34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744030u, 0x6EAA30u, 0x6EAA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAA38u;
label_6eaa38:
    // 0x6eaa38: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6eaa38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6eaa3c:
    // 0x6eaa3c: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6eaa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963500)));
label_6eaa40:
    // 0x6eaa40: 0xc1d1670  jal         func_7459C0
label_6eaa44:
    if (ctx->pc == 0x6EAA44u) {
        ctx->pc = 0x6EAA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAA40u;
        // 0x6eaa44: 0xa380c690  sb          $zero, -0x3970($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952592), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAA48u;
        goto label_6eaa48;
    }
    ctx->pc = 0x6EAA40u;
    SET_GPR_U32(ctx, 31, 0x6EAA48u);
    ctx->pc = 0x6EAA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAA40u;
    // 0x6eaa44: 0xa380c690  sb          $zero, -0x3970($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952592), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7459C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7459C0u, 0x6EAA40u, 0x6EAA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAA48u;
label_6eaa48:
    // 0x6eaa48: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6eaa48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6eaa4c:
    // 0x6eaa4c: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6eaa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963500)));
label_6eaa50:
    // 0x6eaa50: 0xc1d114c  jal         func_744530
label_6eaa54:
    if (ctx->pc == 0x6EAA54u) {
        ctx->pc = 0x6EAA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAA50u;
        // 0x6eaa54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAA58u;
        goto label_6eaa58;
    }
    ctx->pc = 0x6EAA50u;
    SET_GPR_U32(ctx, 31, 0x6EAA58u);
    ctx->pc = 0x6EAA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAA50u;
    // 0x6eaa54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744530u, 0x6EAA50u, 0x6EAA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAA58u;
label_6eaa58:
    // 0x6eaa58: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6eaa58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6eaa5c:
    // 0x6eaa5c: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x6eaa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962088)));
label_6eaa60:
    // 0x6eaa60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6eaa60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6eaa64:
    // 0x6eaa64: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x6eaa64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_6eaa68:
    // 0x6eaa68: 0xc15146e  jal         func_5451B8
label_6eaa6c:
    if (ctx->pc == 0x6EAA6Cu) {
        ctx->pc = 0x6EAA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAA68u;
        // 0x6eaa6c: 0x203200a  movz        $a0, $s0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAA70u;
        goto label_6eaa70;
    }
    ctx->pc = 0x6EAA68u;
    SET_GPR_U32(ctx, 31, 0x6EAA70u);
    ctx->pc = 0x6EAA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAA68u;
    // 0x6eaa6c: 0x203200a  movz        $a0, $s0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6EAA68u, 0x6EAA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAA70u;
label_6eaa70:
    // 0x6eaa70: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6eaa70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6eaa74:
    // 0x6eaa74: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6eaa74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6eaa78:
    // 0x6eaa78: 0x8c42a4f8  lw          $v0, -0x5B08($v0)
    ctx->pc = 0x6eaa78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294943992)));
label_6eaa7c:
    // 0x6eaa7c: 0xac400dd0  sw          $zero, 0xDD0($v0)
    ctx->pc = 0x6eaa7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3536), GPR_U32(ctx, 0));
label_6eaa80:
    // 0x6eaa80: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6eaa80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6eaa84:
    // 0x6eaa84: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6eaa84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_6eaa88:
    // 0x6eaa88: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6eaa8c:
    if (ctx->pc == 0x6EAA8Cu) {
        ctx->pc = 0x6EAA90u;
        goto label_6eaa90;
    }
    ctx->pc = 0x6EAA88u;
    {
        const bool branch_taken_0x6eaa88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eaa88) {
            ctx->pc = 0x6EAAB0u;
            goto label_6eaab0;
        }
    }
    ctx->pc = 0x6EAA90u;
label_6eaa90:
    // 0x6eaa90: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6eaa90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_6eaa94:
    // 0x6eaa94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6eaa94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_6eaa98:
    // 0x6eaa98: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
label_6eaa9c:
    if (ctx->pc == 0x6EAA9Cu) {
        ctx->pc = 0x6EAA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAA98u;
        // 0x6eaa9c: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAAA0u;
        goto label_6eaaa0;
    }
    ctx->pc = 0x6EAA98u;
    {
        const bool branch_taken_0x6eaa98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6EAA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAA98u;
        // 0x6eaa9c: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaa98) {
            ctx->pc = 0x6EAAB0u;
            goto label_6eaab0;
        }
    }
    ctx->pc = 0x6EAAA0u;
label_6eaaa0:
    // 0x6eaaa0: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x6eaaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_6eaaa4:
    // 0x6eaaa4: 0xc15146e  jal         func_5451B8
label_6eaaa8:
    if (ctx->pc == 0x6EAAA8u) {
        ctx->pc = 0x6EAAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAAA4u;
        // 0x6eaaa8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAAACu;
        goto label_6eaaac;
    }
    ctx->pc = 0x6EAAA4u;
    SET_GPR_U32(ctx, 31, 0x6EAAACu);
    ctx->pc = 0x6EAAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAAA4u;
    // 0x6eaaa8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6EAAA4u, 0x6EAAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAAACu;
label_6eaaac:
    // 0x6eaaac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6eaaacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6eaab0:
    // 0x6eaab0: 0xc1ba422  jal         func_6E9088
label_6eaab4:
    if (ctx->pc == 0x6EAAB4u) {
        ctx->pc = 0x6EAAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAAB0u;
        // 0x6eaab4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAAB8u;
        goto label_6eaab8;
    }
    ctx->pc = 0x6EAAB0u;
    SET_GPR_U32(ctx, 31, 0x6EAAB8u);
    ctx->pc = 0x6EAAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAAB0u;
    // 0x6eaab4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9088u, 0x6EAAB0u, 0x6EAAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAAB8u;
label_6eaab8:
    // 0x6eaab8: 0xc1ba576  jal         func_6E95D8
label_6eaabc:
    if (ctx->pc == 0x6EAABCu) {
        ctx->pc = 0x6EAABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAAB8u;
        // 0x6eaabc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAAC0u;
        goto label_6eaac0;
    }
    ctx->pc = 0x6EAAB8u;
    SET_GPR_U32(ctx, 31, 0x6EAAC0u);
    ctx->pc = 0x6EAABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAAB8u;
    // 0x6eaabc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x6EAAB8u, 0x6EAAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAAC0u;
label_6eaac0:
    // 0x6eaac0: 0xc1a8e10  jal         func_6A3840
label_6eaac4:
    if (ctx->pc == 0x6EAAC4u) {
        ctx->pc = 0x6EAAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAAC0u;
        // 0x6eaac4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAAC8u;
        goto label_6eaac8;
    }
    ctx->pc = 0x6EAAC0u;
    SET_GPR_U32(ctx, 31, 0x6EAAC8u);
    ctx->pc = 0x6EAAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAAC0u;
    // 0x6eaac4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A3840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3840u, 0x6EAAC0u, 0x6EAAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAAC8u;
label_6eaac8:
    // 0x6eaac8: 0xc1a27ac  jal         func_689EB0
label_6eaacc:
    if (ctx->pc == 0x6EAACCu) {
        ctx->pc = 0x6EAAD0u;
        goto label_6eaad0;
    }
    ctx->pc = 0x6EAAC8u;
    SET_GPR_U32(ctx, 31, 0x6EAAD0u);
    ctx->pc = 0x689EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689EB0u, 0x6EAAC8u, 0x6EAAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAAD0u;
label_6eaad0:
    // 0x6eaad0: 0xc19f9ac  jal         func_67E6B0
label_6eaad4:
    if (ctx->pc == 0x6EAAD4u) {
        ctx->pc = 0x6EAAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAAD0u;
        // 0x6eaad4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAAD8u;
        goto label_6eaad8;
    }
    ctx->pc = 0x6EAAD0u;
    SET_GPR_U32(ctx, 31, 0x6EAAD8u);
    ctx->pc = 0x6EAAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAAD0u;
    // 0x6eaad4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x6EAAD0u, 0x6EAAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAAD8u;
label_6eaad8:
    // 0x6eaad8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x6eaad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_6eaadc:
    // 0x6eaadc: 0x24427ca0  addiu       $v0, $v0, 0x7CA0
    ctx->pc = 0x6eaadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
label_6eaae0:
    // 0x6eaae0: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x6eaae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 141)));
label_6eaae4:
    // 0x6eaae4: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_6eaae8:
    if (ctx->pc == 0x6EAAE8u) {
        ctx->pc = 0x6EAAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAAE4u;
        // 0x6eaae8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAAECu;
        goto label_6eaaec;
    }
    ctx->pc = 0x6EAAE4u;
    {
        const bool branch_taken_0x6eaae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EAAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAAE4u;
        // 0x6eaae8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eaae4) {
            ctx->pc = 0x6EAB04u;
            goto label_6eab04;
        }
    }
    ctx->pc = 0x6EAAECu;
label_6eaaec:
    // 0x6eaaec: 0x122600  sll         $a0, $s2, 24
    ctx->pc = 0x6eaaecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
label_6eaaf0:
    // 0x6eaaf0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6eaaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6eaaf4:
    // 0x6eaaf4: 0xc19f990  jal         func_67E640
label_6eaaf8:
    if (ctx->pc == 0x6EAAF8u) {
        ctx->pc = 0x6EAAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAAF4u;
        // 0x6eaaf8: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAAFCu;
        goto label_6eaafc;
    }
    ctx->pc = 0x6EAAF4u;
    SET_GPR_U32(ctx, 31, 0x6EAAFCu);
    ctx->pc = 0x6EAAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAAF4u;
    // 0x6eaaf8: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x6EAAF4u, 0x6EAAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAAFCu;
label_6eaafc:
    // 0x6eaafc: 0x1000001b  b           . + 4 + (0x1B << 2)
label_6eab00:
    if (ctx->pc == 0x6EAB00u) {
        ctx->pc = 0x6EAB04u;
        goto label_6eab04;
    }
    ctx->pc = 0x6EAAFCu;
    {
        const bool branch_taken_0x6eaafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eaafc) {
            ctx->pc = 0x6EAB6Cu;
            goto label_6eab6c;
        }
    }
    ctx->pc = 0x6EAB04u;
label_6eab04:
    // 0x6eab04: 0xc1050fa  jal         func_4143E8
label_6eab08:
    if (ctx->pc == 0x6EAB08u) {
        ctx->pc = 0x6EAB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAB04u;
        // 0x6eab08: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAB0Cu;
        goto label_6eab0c;
    }
    ctx->pc = 0x6EAB04u;
    SET_GPR_U32(ctx, 31, 0x6EAB0Cu);
    ctx->pc = 0x6EAB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAB04u;
    // 0x6eab08: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x6EAB04u, 0x6EAB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAB0Cu;
label_6eab0c:
    // 0x6eab0c: 0x10500011  beq         $v0, $s0, . + 4 + (0x11 << 2)
label_6eab10:
    if (ctx->pc == 0x6EAB10u) {
        ctx->pc = 0x6EAB14u;
        goto label_6eab14;
    }
    ctx->pc = 0x6EAB0Cu;
    {
        const bool branch_taken_0x6eab0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x6eab0c) {
            ctx->pc = 0x6EAB54u;
            goto label_6eab54;
        }
    }
    ctx->pc = 0x6EAB14u;
label_6eab14:
    // 0x6eab14: 0xc1050fa  jal         func_4143E8
label_6eab18:
    if (ctx->pc == 0x6EAB18u) {
        ctx->pc = 0x6EAB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAB14u;
        // 0x6eab18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAB1Cu;
        goto label_6eab1c;
    }
    ctx->pc = 0x6EAB14u;
    SET_GPR_U32(ctx, 31, 0x6EAB1Cu);
    ctx->pc = 0x6EAB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAB14u;
    // 0x6eab18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x6EAB14u, 0x6EAB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAB1Cu;
label_6eab1c:
    // 0x6eab1c: 0x1050000d  beq         $v0, $s0, . + 4 + (0xD << 2)
label_6eab20:
    if (ctx->pc == 0x6EAB20u) {
        ctx->pc = 0x6EAB24u;
        goto label_6eab24;
    }
    ctx->pc = 0x6EAB1Cu;
    {
        const bool branch_taken_0x6eab1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x6eab1c) {
            ctx->pc = 0x6EAB54u;
            goto label_6eab54;
        }
    }
    ctx->pc = 0x6EAB24u;
label_6eab24:
    // 0x6eab24: 0xc1050fa  jal         func_4143E8
label_6eab28:
    if (ctx->pc == 0x6EAB28u) {
        ctx->pc = 0x6EAB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAB24u;
        // 0x6eab28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAB2Cu;
        goto label_6eab2c;
    }
    ctx->pc = 0x6EAB24u;
    SET_GPR_U32(ctx, 31, 0x6EAB2Cu);
    ctx->pc = 0x6EAB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAB24u;
    // 0x6eab28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x6EAB24u, 0x6EAB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAB2Cu;
label_6eab2c:
    // 0x6eab2c: 0x28600  sll         $s0, $v0, 24
    ctx->pc = 0x6eab2cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_6eab30:
    // 0x6eab30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6eab30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6eab34:
    // 0x6eab34: 0xc1050fa  jal         func_4143E8
label_6eab38:
    if (ctx->pc == 0x6EAB38u) {
        ctx->pc = 0x6EAB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAB34u;
        // 0x6eab38: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAB3Cu;
        goto label_6eab3c;
    }
    ctx->pc = 0x6EAB34u;
    SET_GPR_U32(ctx, 31, 0x6EAB3Cu);
    ctx->pc = 0x6EAB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAB34u;
    // 0x6eab38: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x6EAB34u, 0x6EAB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAB3Cu;
label_6eab3c:
    // 0x6eab3c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6eab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_6eab40:
    // 0x6eab40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6eab40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6eab44:
    // 0x6eab44: 0xc19f990  jal         func_67E640
label_6eab48:
    if (ctx->pc == 0x6EAB48u) {
        ctx->pc = 0x6EAB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAB44u;
        // 0x6eab48: 0x22e03  sra         $a1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAB4Cu;
        goto label_6eab4c;
    }
    ctx->pc = 0x6EAB44u;
    SET_GPR_U32(ctx, 31, 0x6EAB4Cu);
    ctx->pc = 0x6EAB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAB44u;
    // 0x6eab48: 0x22e03  sra         $a1, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x6EAB44u, 0x6EAB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAB4Cu;
label_6eab4c:
    // 0x6eab4c: 0x10000007  b           . + 4 + (0x7 << 2)
label_6eab50:
    if (ctx->pc == 0x6EAB50u) {
        ctx->pc = 0x6EAB54u;
        goto label_6eab54;
    }
    ctx->pc = 0x6EAB4Cu;
    {
        const bool branch_taken_0x6eab4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eab4c) {
            ctx->pc = 0x6EAB6Cu;
            goto label_6eab6c;
        }
    }
    ctx->pc = 0x6EAB54u;
label_6eab54:
    // 0x6eab54: 0xc1050ec  jal         func_4143B0
label_6eab58:
    if (ctx->pc == 0x6EAB58u) {
        ctx->pc = 0x6EAB5Cu;
        goto label_6eab5c;
    }
    ctx->pc = 0x6EAB54u;
    SET_GPR_U32(ctx, 31, 0x6EAB5Cu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x6EAB54u, 0x6EAB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAB5Cu;
label_6eab5c:
    // 0x6eab5c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6eab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_6eab60:
    // 0x6eab60: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6eab60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6eab64:
    // 0x6eab64: 0xc19f990  jal         func_67E640
label_6eab68:
    if (ctx->pc == 0x6EAB68u) {
        ctx->pc = 0x6EAB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAB64u;
        // 0x6eab68: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAB6Cu;
        goto label_6eab6c;
    }
    ctx->pc = 0x6EAB64u;
    SET_GPR_U32(ctx, 31, 0x6EAB6Cu);
    ctx->pc = 0x6EAB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAB64u;
    // 0x6eab68: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x6EAB64u, 0x6EAB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAB6Cu;
label_6eab6c:
    // 0x6eab6c: 0xc15c550  jal         func_571540
label_6eab70:
    if (ctx->pc == 0x6EAB70u) {
        ctx->pc = 0x6EAB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAB6Cu;
        // 0x6eab70: 0x267056b0  addiu       $s0, $s3, 0x56B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 22192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAB74u;
        goto label_6eab74;
    }
    ctx->pc = 0x6EAB6Cu;
    SET_GPR_U32(ctx, 31, 0x6EAB74u);
    ctx->pc = 0x6EAB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAB6Cu;
    // 0x6eab70: 0x267056b0  addiu       $s0, $s3, 0x56B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 22192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571540u, 0x6EAB6Cu, 0x6EAB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAB74u;
label_6eab74:
    // 0x6eab74: 0xc1702d2  jal         func_5C0B48
label_6eab78:
    if (ctx->pc == 0x6EAB78u) {
        ctx->pc = 0x6EAB7Cu;
        goto label_6eab7c;
    }
    ctx->pc = 0x6EAB74u;
    SET_GPR_U32(ctx, 31, 0x6EAB7Cu);
    ctx->pc = 0x5C0B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0B48u, 0x6EAB74u, 0x6EAB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAB7Cu;
label_6eab7c:
    // 0x6eab7c: 0xc167426  jal         func_59D098
label_6eab80:
    if (ctx->pc == 0x6EAB80u) {
        ctx->pc = 0x6EAB84u;
        goto label_6eab84;
    }
    ctx->pc = 0x6EAB7Cu;
    SET_GPR_U32(ctx, 31, 0x6EAB84u);
    ctx->pc = 0x59D098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D098u, 0x6EAB7Cu, 0x6EAB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAB84u;
label_6eab84:
    // 0x6eab84: 0xc1a0076  jal         func_6801D8
label_6eab88:
    if (ctx->pc == 0x6EAB88u) {
        ctx->pc = 0x6EAB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAB84u;
        // 0x6eab88: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAB8Cu;
        goto label_6eab8c;
    }
    ctx->pc = 0x6EAB84u;
    SET_GPR_U32(ctx, 31, 0x6EAB8Cu);
    ctx->pc = 0x6EAB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAB84u;
    // 0x6eab88: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x6EAB84u, 0x6EAB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAB8Cu;
label_6eab8c:
    // 0x6eab8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6eab8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6eab90:
    // 0x6eab90: 0xc1a0076  jal         func_6801D8
label_6eab94:
    if (ctx->pc == 0x6EAB94u) {
        ctx->pc = 0x6EAB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAB90u;
        // 0x6eab94: 0xa382c688  sb          $v0, -0x3978($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952584), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAB98u;
        goto label_6eab98;
    }
    ctx->pc = 0x6EAB90u;
    SET_GPR_U32(ctx, 31, 0x6EAB98u);
    ctx->pc = 0x6EAB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAB90u;
    // 0x6eab94: 0xa382c688  sb          $v0, -0x3978($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952584), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x6EAB90u, 0x6EAB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAB98u;
label_6eab98:
    // 0x6eab98: 0xc1a3db2  jal         func_68F6C8
label_6eab9c:
    if (ctx->pc == 0x6EAB9Cu) {
        ctx->pc = 0x6EABA0u;
        goto label_6eaba0;
    }
    ctx->pc = 0x6EAB98u;
    SET_GPR_U32(ctx, 31, 0x6EABA0u);
    ctx->pc = 0x68F6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F6C8u, 0x6EAB98u, 0x6EABA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EABA0u;
label_6eaba0:
    // 0x6eaba0: 0xc15709a  jal         func_55C268
label_6eaba4:
    if (ctx->pc == 0x6EABA4u) {
        ctx->pc = 0x6EABA8u;
        goto label_6eaba8;
    }
    ctx->pc = 0x6EABA0u;
    SET_GPR_U32(ctx, 31, 0x6EABA8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6EABA0u, 0x6EABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EABA8u;
label_6eaba8:
    // 0x6eaba8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6eaba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_6eabac:
    // 0x6eabac: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x6eabacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 23248)));
label_6eabb0:
    // 0x6eabb0: 0xc11e670  jal         func_4799C0
label_6eabb4:
    if (ctx->pc == 0x6EABB4u) {
        ctx->pc = 0x6EABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EABB0u;
        // 0x6eabb4: 0xae6256b0  sw          $v0, 0x56B0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 22192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EABB8u;
        goto label_6eabb8;
    }
    ctx->pc = 0x6EABB0u;
    SET_GPR_U32(ctx, 31, 0x6EABB8u);
    ctx->pc = 0x6EABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EABB0u;
    // 0x6eabb4: 0xae6256b0  sw          $v0, 0x56B0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 22192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x6EABB0u, 0x6EABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EABB8u;
label_6eabb8:
    // 0x6eabb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6eabbc:
    if (ctx->pc == 0x6EABBCu) {
        ctx->pc = 0x6EABC0u;
        goto label_6eabc0;
    }
    ctx->pc = 0x6EABB8u;
    {
        const bool branch_taken_0x6eabb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eabb8) {
            ctx->pc = 0x6EABD0u;
            goto label_6eabd0;
        }
    }
    ctx->pc = 0x6EABC0u;
label_6eabc0:
    // 0x6eabc0: 0xc11e6cc  jal         func_479B30
label_6eabc4:
    if (ctx->pc == 0x6EABC4u) {
        ctx->pc = 0x6EABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EABC0u;
        // 0x6eabc4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EABC8u;
        goto label_6eabc8;
    }
    ctx->pc = 0x6EABC0u;
    SET_GPR_U32(ctx, 31, 0x6EABC8u);
    ctx->pc = 0x6EABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EABC0u;
    // 0x6eabc4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479B30u, 0x6EABC0u, 0x6EABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EABC8u;
label_6eabc8:
    // 0x6eabc8: 0xc11e600  jal         func_479800
label_6eabcc:
    if (ctx->pc == 0x6EABCCu) {
        ctx->pc = 0x6EABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EABC8u;
        // 0x6eabcc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EABD0u;
        goto label_6eabd0;
    }
    ctx->pc = 0x6EABC8u;
    SET_GPR_U32(ctx, 31, 0x6EABD0u);
    ctx->pc = 0x6EABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EABC8u;
    // 0x6eabcc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479800u, 0x6EABC8u, 0x6EABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EABD0u;
label_6eabd0:
    // 0x6eabd0: 0xc11ad40  jal         func_46B500
label_6eabd4:
    if (ctx->pc == 0x6EABD4u) {
        ctx->pc = 0x6EABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EABD0u;
        // 0x6eabd4: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EABD8u;
        goto label_6eabd8;
    }
    ctx->pc = 0x6EABD0u;
    SET_GPR_U32(ctx, 31, 0x6EABD8u);
    ctx->pc = 0x6EABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EABD0u;
    // 0x6eabd4: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x6EABD0u, 0x6EABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EABD8u;
label_6eabd8:
    // 0x6eabd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6eabd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6eabdc:
    // 0x6eabdc: 0xc11ad34  jal         func_46B4D0
label_6eabe0:
    if (ctx->pc == 0x6EABE0u) {
        ctx->pc = 0x6EABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EABDCu;
        // 0x6eabe0: 0xa20200bc  sb          $v0, 0xBC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 188), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EABE4u;
        goto label_6eabe4;
    }
    ctx->pc = 0x6EABDCu;
    SET_GPR_U32(ctx, 31, 0x6EABE4u);
    ctx->pc = 0x6EABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EABDCu;
    // 0x6eabe0: 0xa20200bc  sb          $v0, 0xBC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 188), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B4D0u, 0x6EABDCu, 0x6EABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EABE4u;
label_6eabe4:
    // 0x6eabe4: 0xc1c0ef6  jal         func_703BD8
label_6eabe8:
    if (ctx->pc == 0x6EABE8u) {
        ctx->pc = 0x6EABECu;
        goto label_6eabec;
    }
    ctx->pc = 0x6EABE4u;
    SET_GPR_U32(ctx, 31, 0x6EABECu);
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x6EABE4u, 0x6EABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EABECu;
label_6eabec:
    // 0x6eabec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6eabecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6eabf0:
    // 0x6eabf0: 0xc1ba858  jal         func_6EA160
label_6eabf4:
    if (ctx->pc == 0x6EABF4u) {
        ctx->pc = 0x6EABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EABF0u;
        // 0x6eabf4: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EABF8u;
        goto label_6eabf8;
    }
    ctx->pc = 0x6EABF0u;
    SET_GPR_U32(ctx, 31, 0x6EABF8u);
    ctx->pc = 0x6EABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EABF0u;
    // 0x6eabf4: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA160u, 0x6EABF0u, 0x6EABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EABF8u;
label_6eabf8:
    // 0x6eabf8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x6eabf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_6eabfc:
    // 0x6eabfc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x6eabfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_6eac00:
    // 0x6eac00: 0x8c43009c  lw          $v1, 0x9C($v0)
    ctx->pc = 0x6eac00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_6eac04:
    // 0x6eac04: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
label_6eac08:
    if (ctx->pc == 0x6EAC08u) {
        ctx->pc = 0x6EAC0Cu;
        goto label_6eac0c;
    }
    ctx->pc = 0x6EAC04u;
    {
        const bool branch_taken_0x6eac04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x6eac04) {
            ctx->pc = 0x6EAC18u;
            goto label_6eac18;
        }
    }
    ctx->pc = 0x6EAC0Cu;
label_6eac0c:
    // 0x6eac0c: 0xc14af3a  jal         func_52BCE8
label_6eac10:
    if (ctx->pc == 0x6EAC10u) {
        ctx->pc = 0x6EAC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC0Cu;
        // 0x6eac10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAC14u;
        goto label_6eac14;
    }
    ctx->pc = 0x6EAC0Cu;
    SET_GPR_U32(ctx, 31, 0x6EAC14u);
    ctx->pc = 0x6EAC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAC0Cu;
    // 0x6eac10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x6EAC0Cu, 0x6EAC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAC14u;
label_6eac14:
    // 0x6eac14: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x6eac14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_6eac18:
    // 0x6eac18: 0xc1c0e72  jal         func_7039C8
label_6eac1c:
    if (ctx->pc == 0x6EAC1Cu) {
        ctx->pc = 0x6EAC20u;
        goto label_6eac20;
    }
    ctx->pc = 0x6EAC18u;
    SET_GPR_U32(ctx, 31, 0x6EAC20u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x6EAC18u, 0x6EAC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAC20u;
label_6eac20:
    // 0x6eac20: 0xc1ba7e0  jal         func_6E9F80
label_6eac24:
    if (ctx->pc == 0x6EAC24u) {
        ctx->pc = 0x6EAC28u;
        goto label_6eac28;
    }
    ctx->pc = 0x6EAC20u;
    SET_GPR_U32(ctx, 31, 0x6EAC28u);
    ctx->pc = 0x6E9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9F80u, 0x6EAC20u, 0x6EAC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAC28u;
label_6eac28:
    // 0x6eac28: 0xc1d4010  jal         func_750040
label_6eac2c:
    if (ctx->pc == 0x6EAC2Cu) {
        ctx->pc = 0x6EAC30u;
        goto label_6eac30;
    }
    ctx->pc = 0x6EAC28u;
    SET_GPR_U32(ctx, 31, 0x6EAC30u);
    ctx->pc = 0x750040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750040u, 0x6EAC28u, 0x6EAC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAC30u;
label_6eac30:
    // 0x6eac30: 0xc1d3fb8  jal         func_74FEE0
label_6eac34:
    if (ctx->pc == 0x6EAC34u) {
        ctx->pc = 0x6EAC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC30u;
        // 0x6eac34: 0xa382c689  sb          $v0, -0x3977($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952585), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAC38u;
        goto label_6eac38;
    }
    ctx->pc = 0x6EAC30u;
    SET_GPR_U32(ctx, 31, 0x6EAC38u);
    ctx->pc = 0x6EAC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAC30u;
    // 0x6eac34: 0xa382c689  sb          $v0, -0x3977($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952585), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FEE0u, 0x6EAC30u, 0x6EAC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAC38u;
label_6eac38:
    // 0x6eac38: 0xc1d3fa4  jal         func_74FE90
label_6eac3c:
    if (ctx->pc == 0x6EAC3Cu) {
        ctx->pc = 0x6EAC40u;
        goto label_6eac40;
    }
    ctx->pc = 0x6EAC38u;
    SET_GPR_U32(ctx, 31, 0x6EAC40u);
    ctx->pc = 0x74FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FE90u, 0x6EAC38u, 0x6EAC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAC40u;
label_6eac40:
    // 0x6eac40: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x6eac40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
label_6eac44:
    // 0x6eac44: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x6eac44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_6eac48:
    // 0x6eac48: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6eac48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_6eac4c:
    // 0x6eac4c: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
label_6eac50:
    if (ctx->pc == 0x6EAC50u) {
        ctx->pc = 0x6EAC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC4Cu;
        // 0x6eac50: 0x3c02000b  lui         $v0, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAC54u;
        goto label_6eac54;
    }
    ctx->pc = 0x6EAC4Cu;
    {
        const bool branch_taken_0x6eac4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EAC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC4Cu;
        // 0x6eac50: 0x3c02000b  lui         $v0, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eac4c) {
            ctx->pc = 0x6EAC94u;
            goto label_6eac94;
        }
    }
    ctx->pc = 0x6EAC54u;
label_6eac54:
    // 0x6eac54: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6eac54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_6eac58:
    // 0x6eac58: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
label_6eac5c:
    if (ctx->pc == 0x6EAC5Cu) {
        ctx->pc = 0x6EAC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC58u;
        // 0x6eac5c: 0x3c020005  lui         $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAC60u;
        goto label_6eac60;
    }
    ctx->pc = 0x6EAC58u;
    {
        const bool branch_taken_0x6eac58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EAC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC58u;
        // 0x6eac5c: 0x3c020005  lui         $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eac58) {
            ctx->pc = 0x6EAC94u;
            goto label_6eac94;
        }
    }
    ctx->pc = 0x6EAC60u;
label_6eac60:
    // 0x6eac60: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6eac60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_6eac64:
    // 0x6eac64: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
label_6eac68:
    if (ctx->pc == 0x6EAC68u) {
        ctx->pc = 0x6EAC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC64u;
        // 0x6eac68: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAC6Cu;
        goto label_6eac6c;
    }
    ctx->pc = 0x6EAC64u;
    {
        const bool branch_taken_0x6eac64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EAC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC64u;
        // 0x6eac68: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eac64) {
            ctx->pc = 0x6EAC94u;
            goto label_6eac94;
        }
    }
    ctx->pc = 0x6EAC6Cu;
label_6eac6c:
    // 0x6eac6c: 0x34420017  ori         $v0, $v0, 0x17
    ctx->pc = 0x6eac6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
label_6eac70:
    // 0x6eac70: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
label_6eac74:
    if (ctx->pc == 0x6EAC74u) {
        ctx->pc = 0x6EAC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC70u;
        // 0x6eac74: 0x3c02000d  lui         $v0, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAC78u;
        goto label_6eac78;
    }
    ctx->pc = 0x6EAC70u;
    {
        const bool branch_taken_0x6eac70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EAC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC70u;
        // 0x6eac74: 0x3c02000d  lui         $v0, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eac70) {
            ctx->pc = 0x6EAC94u;
            goto label_6eac94;
        }
    }
    ctx->pc = 0x6EAC78u;
label_6eac78:
    // 0x6eac78: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x6eac78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
label_6eac7c:
    // 0x6eac7c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_6eac80:
    if (ctx->pc == 0x6EAC80u) {
        ctx->pc = 0x6EAC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC7Cu;
        // 0x6eac80: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAC84u;
        goto label_6eac84;
    }
    ctx->pc = 0x6EAC7Cu;
    {
        const bool branch_taken_0x6eac7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EAC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC7Cu;
        // 0x6eac80: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eac7c) {
            ctx->pc = 0x6EAC94u;
            goto label_6eac94;
        }
    }
    ctx->pc = 0x6EAC84u;
label_6eac84:
    // 0x6eac84: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_6eac88:
    if (ctx->pc == 0x6EAC88u) {
        ctx->pc = 0x6EAC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC84u;
        // 0x6eac88: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAC8Cu;
        goto label_6eac8c;
    }
    ctx->pc = 0x6EAC84u;
    {
        const bool branch_taken_0x6eac84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EAC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC84u;
        // 0x6eac88: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eac84) {
            ctx->pc = 0x6EAC94u;
            goto label_6eac94;
        }
    }
    ctx->pc = 0x6EAC8Cu;
label_6eac8c:
    // 0x6eac8c: 0x14820024  bne         $a0, $v0, . + 4 + (0x24 << 2)
label_6eac90:
    if (ctx->pc == 0x6EAC90u) {
        ctx->pc = 0x6EAC94u;
        goto label_6eac94;
    }
    ctx->pc = 0x6EAC8Cu;
    {
        const bool branch_taken_0x6eac8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6eac8c) {
            ctx->pc = 0x6EAD20u;
            goto label_6ead20;
        }
    }
    ctx->pc = 0x6EAC94u;
label_6eac94:
    // 0x6eac94: 0xc162a90  jal         func_58AA40
label_6eac98:
    if (ctx->pc == 0x6EAC98u) {
        ctx->pc = 0x6EAC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC94u;
        // 0x6eac98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAC9Cu;
        goto label_6eac9c;
    }
    ctx->pc = 0x6EAC94u;
    SET_GPR_U32(ctx, 31, 0x6EAC9Cu);
    ctx->pc = 0x6EAC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAC94u;
    // 0x6eac98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x6EAC94u, 0x6EAC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAC9Cu;
label_6eac9c:
    // 0x6eac9c: 0xc16348c  jal         func_58D230
label_6eaca0:
    if (ctx->pc == 0x6EACA0u) {
        ctx->pc = 0x6EACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAC9Cu;
        // 0x6eaca0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EACA4u;
        goto label_6eaca4;
    }
    ctx->pc = 0x6EAC9Cu;
    SET_GPR_U32(ctx, 31, 0x6EACA4u);
    ctx->pc = 0x6EACA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAC9Cu;
    // 0x6eaca0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D230u, 0x6EAC9Cu, 0x6EACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EACA4u;
label_6eaca4:
    // 0x6eaca4: 0xc1476a0  jal         func_51DA80
label_6eaca8:
    if (ctx->pc == 0x6EACA8u) {
        ctx->pc = 0x6EACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EACA4u;
        // 0x6eaca8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EACACu;
        goto label_6eacac;
    }
    ctx->pc = 0x6EACA4u;
    SET_GPR_U32(ctx, 31, 0x6EACACu);
    ctx->pc = 0x6EACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EACA4u;
    // 0x6eaca8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x6EACA4u, 0x6EACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EACACu;
label_6eacac:
    // 0x6eacac: 0xc1601e8  jal         func_5807A0
label_6eacb0:
    if (ctx->pc == 0x6EACB0u) {
        ctx->pc = 0x6EACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EACACu;
        // 0x6eacb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EACB4u;
        goto label_6eacb4;
    }
    ctx->pc = 0x6EACACu;
    SET_GPR_U32(ctx, 31, 0x6EACB4u);
    ctx->pc = 0x6EACB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EACACu;
    // 0x6eacb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5807A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5807A0u, 0x6EACACu, 0x6EACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EACB4u;
label_6eacb4:
    // 0x6eacb4: 0xc15f120  jal         func_57C480
label_6eacb8:
    if (ctx->pc == 0x6EACB8u) {
        ctx->pc = 0x6EACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EACB4u;
        // 0x6eacb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EACBCu;
        goto label_6eacbc;
    }
    ctx->pc = 0x6EACB4u;
    SET_GPR_U32(ctx, 31, 0x6EACBCu);
    ctx->pc = 0x6EACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EACB4u;
    // 0x6eacb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C480u, 0x6EACB4u, 0x6EACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EACBCu;
label_6eacbc:
    // 0x6eacbc: 0xc160ae2  jal         func_582B88
label_6eacc0:
    if (ctx->pc == 0x6EACC0u) {
        ctx->pc = 0x6EACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EACBCu;
        // 0x6eacc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EACC4u;
        goto label_6eacc4;
    }
    ctx->pc = 0x6EACBCu;
    SET_GPR_U32(ctx, 31, 0x6EACC4u);
    ctx->pc = 0x6EACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EACBCu;
    // 0x6eacc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x6EACBCu, 0x6EACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EACC4u;
label_6eacc4:
    // 0x6eacc4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6eacc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6eacc8:
    // 0x6eacc8: 0x8c8429c0  lw          $a0, 0x29C0($a0)
    ctx->pc = 0x6eacc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 10688)));
label_6eaccc:
    // 0x6eaccc: 0xc1527ae  jal         func_549EB8
label_6eacd0:
    if (ctx->pc == 0x6EACD0u) {
        ctx->pc = 0x6EACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EACCCu;
        // 0x6eacd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EACD4u;
        goto label_6eacd4;
    }
    ctx->pc = 0x6EACCCu;
    SET_GPR_U32(ctx, 31, 0x6EACD4u);
    ctx->pc = 0x6EACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EACCCu;
    // 0x6eacd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x6EACCCu, 0x6EACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EACD4u;
label_6eacd4:
    // 0x6eacd4: 0xc162cc6  jal         func_58B318
label_6eacd8:
    if (ctx->pc == 0x6EACD8u) {
        ctx->pc = 0x6EACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EACD4u;
        // 0x6eacd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EACDCu;
        goto label_6eacdc;
    }
    ctx->pc = 0x6EACD4u;
    SET_GPR_U32(ctx, 31, 0x6EACDCu);
    ctx->pc = 0x6EACD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EACD4u;
    // 0x6eacd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B318u, 0x6EACD4u, 0x6EACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EACDCu;
label_6eacdc:
    // 0x6eacdc: 0xc15ec40  jal         func_57B100
label_6eace0:
    if (ctx->pc == 0x6EACE0u) {
        ctx->pc = 0x6EACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EACDCu;
        // 0x6eace0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EACE4u;
        goto label_6eace4;
    }
    ctx->pc = 0x6EACDCu;
    SET_GPR_U32(ctx, 31, 0x6EACE4u);
    ctx->pc = 0x6EACE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EACDCu;
    // 0x6eace0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B100u, 0x6EACDCu, 0x6EACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EACE4u;
label_6eace4:
    // 0x6eace4: 0xc1dabb2  jal         func_76AEC8
label_6eace8:
    if (ctx->pc == 0x6EACE8u) {
        ctx->pc = 0x6EACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EACE4u;
        // 0x6eace8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EACECu;
        goto label_6eacec;
    }
    ctx->pc = 0x6EACE4u;
    SET_GPR_U32(ctx, 31, 0x6EACECu);
    ctx->pc = 0x6EACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EACE4u;
    // 0x6eace8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AEC8u, 0x6EACE4u, 0x6EACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EACECu;
label_6eacec:
    // 0x6eacec: 0xc165096  jal         func_594258
label_6eacf0:
    if (ctx->pc == 0x6EACF0u) {
        ctx->pc = 0x6EACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EACECu;
        // 0x6eacf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EACF4u;
        goto label_6eacf4;
    }
    ctx->pc = 0x6EACECu;
    SET_GPR_U32(ctx, 31, 0x6EACF4u);
    ctx->pc = 0x6EACF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EACECu;
    // 0x6eacf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594258u, 0x6EACECu, 0x6EACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EACF4u;
label_6eacf4:
    // 0x6eacf4: 0xc154cd2  jal         func_553348
label_6eacf8:
    if (ctx->pc == 0x6EACF8u) {
        ctx->pc = 0x6EACFCu;
        goto label_6eacfc;
    }
    ctx->pc = 0x6EACF4u;
    SET_GPR_U32(ctx, 31, 0x6EACFCu);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x6EACF4u, 0x6EACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EACFCu;
label_6eacfc:
    // 0x6eacfc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_6ead00:
    if (ctx->pc == 0x6EAD00u) {
        ctx->pc = 0x6EAD04u;
        goto label_6ead04;
    }
    ctx->pc = 0x6EACFCu;
    {
        const bool branch_taken_0x6eacfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6eacfc) {
            ctx->pc = 0x6EAD20u;
            goto label_6ead20;
        }
    }
    ctx->pc = 0x6EAD04u;
label_6ead04:
    // 0x6ead04: 0xc1ba5f4  jal         func_6E97D0
label_6ead08:
    if (ctx->pc == 0x6EAD08u) {
        ctx->pc = 0x6EAD0Cu;
        goto label_6ead0c;
    }
    ctx->pc = 0x6EAD04u;
    SET_GPR_U32(ctx, 31, 0x6EAD0Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6EAD04u, 0x6EAD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAD0Cu;
label_6ead0c:
    // 0x6ead0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ead0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ead10:
    // 0x6ead10: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6ead10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6ead14:
    // 0x6ead14: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x6ead14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_6ead18:
    // 0x6ead18: 0xc1f939c  jal         func_7E4E70
label_6ead1c:
    if (ctx->pc == 0x6EAD1Cu) {
        ctx->pc = 0x6EAD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAD18u;
        // 0x6ead1c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAD20u;
        goto label_6ead20;
    }
    ctx->pc = 0x6EAD18u;
    SET_GPR_U32(ctx, 31, 0x6EAD20u);
    ctx->pc = 0x6EAD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAD18u;
    // 0x6ead1c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6EAD18u, 0x6EAD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAD20u;
label_6ead20:
    // 0x6ead20: 0xc1c48dc  jal         func_712370
label_6ead24:
    if (ctx->pc == 0x6EAD24u) {
        ctx->pc = 0x6EAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAD20u;
        // 0x6ead24: 0x24040078  addiu       $a0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAD28u;
        goto label_6ead28;
    }
    ctx->pc = 0x6EAD20u;
    SET_GPR_U32(ctx, 31, 0x6EAD28u);
    ctx->pc = 0x6EAD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAD20u;
    // 0x6ead24: 0x24040078  addiu       $a0, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712370u, 0x6EAD20u, 0x6EAD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAD28u;
label_6ead28:
    // 0x6ead28: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_6ead2c:
    if (ctx->pc == 0x6EAD2Cu) {
        ctx->pc = 0x6EAD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAD28u;
        // 0x6ead2c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAD30u;
        goto label_6ead30;
    }
    ctx->pc = 0x6EAD28u;
    {
        const bool branch_taken_0x6ead28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ead28) {
            ctx->pc = 0x6EAD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EAD28u;
            // 0x6ead2c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EAD40u;
            goto label_6ead40;
        }
    }
    ctx->pc = 0x6EAD30u;
label_6ead30:
    // 0x6ead30: 0xc1c480a  jal         func_712028
label_6ead34:
    if (ctx->pc == 0x6EAD34u) {
        ctx->pc = 0x6EAD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAD30u;
        // 0x6ead34: 0x24040078  addiu       $a0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAD38u;
        goto label_6ead38;
    }
    ctx->pc = 0x6EAD30u;
    SET_GPR_U32(ctx, 31, 0x6EAD38u);
    ctx->pc = 0x6EAD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAD30u;
    // 0x6ead34: 0x24040078  addiu       $a0, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712028u, 0x6EAD30u, 0x6EAD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAD38u;
label_6ead38:
    // 0x6ead38: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6ead38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_6ead3c:
    // 0x6ead3c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x6ead3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 23248)));
label_6ead40:
    // 0x6ead40: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x6ead40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_6ead44:
    // 0x6ead44: 0xc11e48e  jal         func_479238
label_6ead48:
    if (ctx->pc == 0x6EAD48u) {
        ctx->pc = 0x6EAD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAD44u;
        // 0x6ead48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAD4Cu;
        goto label_6ead4c;
    }
    ctx->pc = 0x6EAD44u;
    SET_GPR_U32(ctx, 31, 0x6EAD4Cu);
    ctx->pc = 0x6EAD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAD44u;
    // 0x6ead48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x6EAD44u, 0x6EAD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAD4Cu;
label_6ead4c:
    // 0x6ead4c: 0xc1a4eb8  jal         func_693AE0
label_6ead50:
    if (ctx->pc == 0x6EAD50u) {
        ctx->pc = 0x6EAD54u;
        goto label_6ead54;
    }
    ctx->pc = 0x6EAD4Cu;
    SET_GPR_U32(ctx, 31, 0x6EAD54u);
    ctx->pc = 0x693AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693AE0u, 0x6EAD4Cu, 0x6EAD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAD54u;
label_6ead54:
    // 0x6ead54: 0xc1badfa  jal         func_6EB7E8
label_6ead58:
    if (ctx->pc == 0x6EAD58u) {
        ctx->pc = 0x6EAD5Cu;
        goto label_6ead5c;
    }
    ctx->pc = 0x6EAD54u;
    SET_GPR_U32(ctx, 31, 0x6EAD5Cu);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x6EAD54u, 0x6EAD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAD5Cu;
label_6ead5c:
    // 0x6ead5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6ead5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ead60:
    // 0x6ead60: 0xc1ba780  jal         func_6E9E00
label_6ead64:
    if (ctx->pc == 0x6EAD64u) {
        ctx->pc = 0x6EAD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAD60u;
        // 0x6ead64: 0xaf92c68c  sw          $s2, -0x3974($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952588), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAD68u;
        goto label_6ead68;
    }
    ctx->pc = 0x6EAD60u;
    SET_GPR_U32(ctx, 31, 0x6EAD68u);
    ctx->pc = 0x6EAD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAD60u;
    // 0x6ead64: 0xaf92c68c  sw          $s2, -0x3974($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952588), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x6EAD60u, 0x6EAD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAD68u;
label_6ead68:
    // 0x6ead68: 0xc1ba5f6  jal         func_6E97D8
label_6ead6c:
    if (ctx->pc == 0x6EAD6Cu) {
        ctx->pc = 0x6EAD70u;
        goto label_6ead70;
    }
    ctx->pc = 0x6EAD68u;
    SET_GPR_U32(ctx, 31, 0x6EAD70u);
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x6EAD68u, 0x6EAD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAD70u;
label_6ead70:
    // 0x6ead70: 0xc1ba5c6  jal         func_6E9718
label_6ead74:
    if (ctx->pc == 0x6EAD74u) {
        ctx->pc = 0x6EAD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAD70u;
        // 0x6ead74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAD78u;
        goto label_6ead78;
    }
    ctx->pc = 0x6EAD70u;
    SET_GPR_U32(ctx, 31, 0x6EAD78u);
    ctx->pc = 0x6EAD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAD70u;
    // 0x6ead74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9718u, 0x6EAD70u, 0x6EAD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAD78u;
label_6ead78:
    // 0x6ead78: 0xc1ba5f4  jal         func_6E97D0
label_6ead7c:
    if (ctx->pc == 0x6EAD7Cu) {
        ctx->pc = 0x6EAD80u;
        goto label_6ead80;
    }
    ctx->pc = 0x6EAD78u;
    SET_GPR_U32(ctx, 31, 0x6EAD80u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6EAD78u, 0x6EAD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAD80u;
label_6ead80:
    // 0x6ead80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ead80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ead84:
    // 0x6ead84: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x6ead84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_6ead88:
    // 0x6ead88: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6ead88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_6ead8c:
    // 0x6ead8c: 0xc1f939c  jal         func_7E4E70
label_6ead90:
    if (ctx->pc == 0x6EAD90u) {
        ctx->pc = 0x6EAD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EAD8Cu;
        // 0x6ead90: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EAD94u;
        goto label_6ead94;
    }
    ctx->pc = 0x6EAD8Cu;
    SET_GPR_U32(ctx, 31, 0x6EAD94u);
    ctx->pc = 0x6EAD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EAD8Cu;
    // 0x6ead90: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6EAD8Cu, 0x6EAD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EAD94u;
label_6ead94:
    // 0x6ead94: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6ead94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6ead98:
    // 0x6ead98: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6ead98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6ead9c:
    // 0x6ead9c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6ead9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6eada0:
    // 0x6eada0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6eada0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6eada4:
    // 0x6eada4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6eada4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6eada8:
    // 0x6eada8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6eada8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6eadac:
    // 0x6eadac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6eadacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6eadb0:
    // 0x6eadb0: 0x3e00008  jr          $ra
label_6eadb4:
    if (ctx->pc == 0x6EADB4u) {
        ctx->pc = 0x6EADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EADB0u;
        // 0x6eadb4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EADB8u;
        goto label_fallthrough_0x6eadb0;
    }
    ctx->pc = 0x6EADB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EADB0u;
        // 0x6eadb4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EADB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6eadb0:
    ctx->pc = 0x6EADB8u;
}
