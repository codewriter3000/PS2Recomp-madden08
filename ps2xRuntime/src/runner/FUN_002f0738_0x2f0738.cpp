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

// Function: FUN_002f0738
// Address: 0x2f0738 - 0x2f0c50
void FUN_002f0738_0x2f0738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f0738_0x2f0738");
#endif

    switch (ctx->pc) {
        case 0x2f0738u: goto label_2f0738;
        case 0x2f073cu: goto label_2f073c;
        case 0x2f0740u: goto label_2f0740;
        case 0x2f0744u: goto label_2f0744;
        case 0x2f0748u: goto label_2f0748;
        case 0x2f074cu: goto label_2f074c;
        case 0x2f0750u: goto label_2f0750;
        case 0x2f0754u: goto label_2f0754;
        case 0x2f0758u: goto label_2f0758;
        case 0x2f075cu: goto label_2f075c;
        case 0x2f0760u: goto label_2f0760;
        case 0x2f0764u: goto label_2f0764;
        case 0x2f0768u: goto label_2f0768;
        case 0x2f076cu: goto label_2f076c;
        case 0x2f0770u: goto label_2f0770;
        case 0x2f0774u: goto label_2f0774;
        case 0x2f0778u: goto label_2f0778;
        case 0x2f077cu: goto label_2f077c;
        case 0x2f0780u: goto label_2f0780;
        case 0x2f0784u: goto label_2f0784;
        case 0x2f0788u: goto label_2f0788;
        case 0x2f078cu: goto label_2f078c;
        case 0x2f0790u: goto label_2f0790;
        case 0x2f0794u: goto label_2f0794;
        case 0x2f0798u: goto label_2f0798;
        case 0x2f079cu: goto label_2f079c;
        case 0x2f07a0u: goto label_2f07a0;
        case 0x2f07a4u: goto label_2f07a4;
        case 0x2f07a8u: goto label_2f07a8;
        case 0x2f07acu: goto label_2f07ac;
        case 0x2f07b0u: goto label_2f07b0;
        case 0x2f07b4u: goto label_2f07b4;
        case 0x2f07b8u: goto label_2f07b8;
        case 0x2f07bcu: goto label_2f07bc;
        case 0x2f07c0u: goto label_2f07c0;
        case 0x2f07c4u: goto label_2f07c4;
        case 0x2f07c8u: goto label_2f07c8;
        case 0x2f07ccu: goto label_2f07cc;
        case 0x2f07d0u: goto label_2f07d0;
        case 0x2f07d4u: goto label_2f07d4;
        case 0x2f07d8u: goto label_2f07d8;
        case 0x2f07dcu: goto label_2f07dc;
        case 0x2f07e0u: goto label_2f07e0;
        case 0x2f07e4u: goto label_2f07e4;
        case 0x2f07e8u: goto label_2f07e8;
        case 0x2f07ecu: goto label_2f07ec;
        case 0x2f07f0u: goto label_2f07f0;
        case 0x2f07f4u: goto label_2f07f4;
        case 0x2f07f8u: goto label_2f07f8;
        case 0x2f07fcu: goto label_2f07fc;
        case 0x2f0800u: goto label_2f0800;
        case 0x2f0804u: goto label_2f0804;
        case 0x2f0808u: goto label_2f0808;
        case 0x2f080cu: goto label_2f080c;
        case 0x2f0810u: goto label_2f0810;
        case 0x2f0814u: goto label_2f0814;
        case 0x2f0818u: goto label_2f0818;
        case 0x2f081cu: goto label_2f081c;
        case 0x2f0820u: goto label_2f0820;
        case 0x2f0824u: goto label_2f0824;
        case 0x2f0828u: goto label_2f0828;
        case 0x2f082cu: goto label_2f082c;
        case 0x2f0830u: goto label_2f0830;
        case 0x2f0834u: goto label_2f0834;
        case 0x2f0838u: goto label_2f0838;
        case 0x2f083cu: goto label_2f083c;
        case 0x2f0840u: goto label_2f0840;
        case 0x2f0844u: goto label_2f0844;
        case 0x2f0848u: goto label_2f0848;
        case 0x2f084cu: goto label_2f084c;
        case 0x2f0850u: goto label_2f0850;
        case 0x2f0854u: goto label_2f0854;
        case 0x2f0858u: goto label_2f0858;
        case 0x2f085cu: goto label_2f085c;
        case 0x2f0860u: goto label_2f0860;
        case 0x2f0864u: goto label_2f0864;
        case 0x2f0868u: goto label_2f0868;
        case 0x2f086cu: goto label_2f086c;
        case 0x2f0870u: goto label_2f0870;
        case 0x2f0874u: goto label_2f0874;
        case 0x2f0878u: goto label_2f0878;
        case 0x2f087cu: goto label_2f087c;
        case 0x2f0880u: goto label_2f0880;
        case 0x2f0884u: goto label_2f0884;
        case 0x2f0888u: goto label_2f0888;
        case 0x2f088cu: goto label_2f088c;
        case 0x2f0890u: goto label_2f0890;
        case 0x2f0894u: goto label_2f0894;
        case 0x2f0898u: goto label_2f0898;
        case 0x2f089cu: goto label_2f089c;
        case 0x2f08a0u: goto label_2f08a0;
        case 0x2f08a4u: goto label_2f08a4;
        case 0x2f08a8u: goto label_2f08a8;
        case 0x2f08acu: goto label_2f08ac;
        case 0x2f08b0u: goto label_2f08b0;
        case 0x2f08b4u: goto label_2f08b4;
        case 0x2f08b8u: goto label_2f08b8;
        case 0x2f08bcu: goto label_2f08bc;
        case 0x2f08c0u: goto label_2f08c0;
        case 0x2f08c4u: goto label_2f08c4;
        case 0x2f08c8u: goto label_2f08c8;
        case 0x2f08ccu: goto label_2f08cc;
        case 0x2f08d0u: goto label_2f08d0;
        case 0x2f08d4u: goto label_2f08d4;
        case 0x2f08d8u: goto label_2f08d8;
        case 0x2f08dcu: goto label_2f08dc;
        case 0x2f08e0u: goto label_2f08e0;
        case 0x2f08e4u: goto label_2f08e4;
        case 0x2f08e8u: goto label_2f08e8;
        case 0x2f08ecu: goto label_2f08ec;
        case 0x2f08f0u: goto label_2f08f0;
        case 0x2f08f4u: goto label_2f08f4;
        case 0x2f08f8u: goto label_2f08f8;
        case 0x2f08fcu: goto label_2f08fc;
        case 0x2f0900u: goto label_2f0900;
        case 0x2f0904u: goto label_2f0904;
        case 0x2f0908u: goto label_2f0908;
        case 0x2f090cu: goto label_2f090c;
        case 0x2f0910u: goto label_2f0910;
        case 0x2f0914u: goto label_2f0914;
        case 0x2f0918u: goto label_2f0918;
        case 0x2f091cu: goto label_2f091c;
        case 0x2f0920u: goto label_2f0920;
        case 0x2f0924u: goto label_2f0924;
        case 0x2f0928u: goto label_2f0928;
        case 0x2f092cu: goto label_2f092c;
        case 0x2f0930u: goto label_2f0930;
        case 0x2f0934u: goto label_2f0934;
        case 0x2f0938u: goto label_2f0938;
        case 0x2f093cu: goto label_2f093c;
        case 0x2f0940u: goto label_2f0940;
        case 0x2f0944u: goto label_2f0944;
        case 0x2f0948u: goto label_2f0948;
        case 0x2f094cu: goto label_2f094c;
        case 0x2f0950u: goto label_2f0950;
        case 0x2f0954u: goto label_2f0954;
        case 0x2f0958u: goto label_2f0958;
        case 0x2f095cu: goto label_2f095c;
        case 0x2f0960u: goto label_2f0960;
        case 0x2f0964u: goto label_2f0964;
        case 0x2f0968u: goto label_2f0968;
        case 0x2f096cu: goto label_2f096c;
        case 0x2f0970u: goto label_2f0970;
        case 0x2f0974u: goto label_2f0974;
        case 0x2f0978u: goto label_2f0978;
        case 0x2f097cu: goto label_2f097c;
        case 0x2f0980u: goto label_2f0980;
        case 0x2f0984u: goto label_2f0984;
        case 0x2f0988u: goto label_2f0988;
        case 0x2f098cu: goto label_2f098c;
        case 0x2f0990u: goto label_2f0990;
        case 0x2f0994u: goto label_2f0994;
        case 0x2f0998u: goto label_2f0998;
        case 0x2f099cu: goto label_2f099c;
        case 0x2f09a0u: goto label_2f09a0;
        case 0x2f09a4u: goto label_2f09a4;
        case 0x2f09a8u: goto label_2f09a8;
        case 0x2f09acu: goto label_2f09ac;
        case 0x2f09b0u: goto label_2f09b0;
        case 0x2f09b4u: goto label_2f09b4;
        case 0x2f09b8u: goto label_2f09b8;
        case 0x2f09bcu: goto label_2f09bc;
        case 0x2f09c0u: goto label_2f09c0;
        case 0x2f09c4u: goto label_2f09c4;
        case 0x2f09c8u: goto label_2f09c8;
        case 0x2f09ccu: goto label_2f09cc;
        case 0x2f09d0u: goto label_2f09d0;
        case 0x2f09d4u: goto label_2f09d4;
        case 0x2f09d8u: goto label_2f09d8;
        case 0x2f09dcu: goto label_2f09dc;
        case 0x2f09e0u: goto label_2f09e0;
        case 0x2f09e4u: goto label_2f09e4;
        case 0x2f09e8u: goto label_2f09e8;
        case 0x2f09ecu: goto label_2f09ec;
        case 0x2f09f0u: goto label_2f09f0;
        case 0x2f09f4u: goto label_2f09f4;
        case 0x2f09f8u: goto label_2f09f8;
        case 0x2f09fcu: goto label_2f09fc;
        case 0x2f0a00u: goto label_2f0a00;
        case 0x2f0a04u: goto label_2f0a04;
        case 0x2f0a08u: goto label_2f0a08;
        case 0x2f0a0cu: goto label_2f0a0c;
        case 0x2f0a10u: goto label_2f0a10;
        case 0x2f0a14u: goto label_2f0a14;
        case 0x2f0a18u: goto label_2f0a18;
        case 0x2f0a1cu: goto label_2f0a1c;
        case 0x2f0a20u: goto label_2f0a20;
        case 0x2f0a24u: goto label_2f0a24;
        case 0x2f0a28u: goto label_2f0a28;
        case 0x2f0a2cu: goto label_2f0a2c;
        case 0x2f0a30u: goto label_2f0a30;
        case 0x2f0a34u: goto label_2f0a34;
        case 0x2f0a38u: goto label_2f0a38;
        case 0x2f0a3cu: goto label_2f0a3c;
        case 0x2f0a40u: goto label_2f0a40;
        case 0x2f0a44u: goto label_2f0a44;
        case 0x2f0a48u: goto label_2f0a48;
        case 0x2f0a4cu: goto label_2f0a4c;
        case 0x2f0a50u: goto label_2f0a50;
        case 0x2f0a54u: goto label_2f0a54;
        case 0x2f0a58u: goto label_2f0a58;
        case 0x2f0a5cu: goto label_2f0a5c;
        case 0x2f0a60u: goto label_2f0a60;
        case 0x2f0a64u: goto label_2f0a64;
        case 0x2f0a68u: goto label_2f0a68;
        case 0x2f0a6cu: goto label_2f0a6c;
        case 0x2f0a70u: goto label_2f0a70;
        case 0x2f0a74u: goto label_2f0a74;
        case 0x2f0a78u: goto label_2f0a78;
        case 0x2f0a7cu: goto label_2f0a7c;
        case 0x2f0a80u: goto label_2f0a80;
        case 0x2f0a84u: goto label_2f0a84;
        case 0x2f0a88u: goto label_2f0a88;
        case 0x2f0a8cu: goto label_2f0a8c;
        case 0x2f0a90u: goto label_2f0a90;
        case 0x2f0a94u: goto label_2f0a94;
        case 0x2f0a98u: goto label_2f0a98;
        case 0x2f0a9cu: goto label_2f0a9c;
        case 0x2f0aa0u: goto label_2f0aa0;
        case 0x2f0aa4u: goto label_2f0aa4;
        case 0x2f0aa8u: goto label_2f0aa8;
        case 0x2f0aacu: goto label_2f0aac;
        case 0x2f0ab0u: goto label_2f0ab0;
        case 0x2f0ab4u: goto label_2f0ab4;
        case 0x2f0ab8u: goto label_2f0ab8;
        case 0x2f0abcu: goto label_2f0abc;
        case 0x2f0ac0u: goto label_2f0ac0;
        case 0x2f0ac4u: goto label_2f0ac4;
        case 0x2f0ac8u: goto label_2f0ac8;
        case 0x2f0accu: goto label_2f0acc;
        case 0x2f0ad0u: goto label_2f0ad0;
        case 0x2f0ad4u: goto label_2f0ad4;
        case 0x2f0ad8u: goto label_2f0ad8;
        case 0x2f0adcu: goto label_2f0adc;
        case 0x2f0ae0u: goto label_2f0ae0;
        case 0x2f0ae4u: goto label_2f0ae4;
        case 0x2f0ae8u: goto label_2f0ae8;
        case 0x2f0aecu: goto label_2f0aec;
        case 0x2f0af0u: goto label_2f0af0;
        case 0x2f0af4u: goto label_2f0af4;
        case 0x2f0af8u: goto label_2f0af8;
        case 0x2f0afcu: goto label_2f0afc;
        case 0x2f0b00u: goto label_2f0b00;
        case 0x2f0b04u: goto label_2f0b04;
        case 0x2f0b08u: goto label_2f0b08;
        case 0x2f0b0cu: goto label_2f0b0c;
        case 0x2f0b10u: goto label_2f0b10;
        case 0x2f0b14u: goto label_2f0b14;
        case 0x2f0b18u: goto label_2f0b18;
        case 0x2f0b1cu: goto label_2f0b1c;
        case 0x2f0b20u: goto label_2f0b20;
        case 0x2f0b24u: goto label_2f0b24;
        case 0x2f0b28u: goto label_2f0b28;
        case 0x2f0b2cu: goto label_2f0b2c;
        case 0x2f0b30u: goto label_2f0b30;
        case 0x2f0b34u: goto label_2f0b34;
        case 0x2f0b38u: goto label_2f0b38;
        case 0x2f0b3cu: goto label_2f0b3c;
        case 0x2f0b40u: goto label_2f0b40;
        case 0x2f0b44u: goto label_2f0b44;
        case 0x2f0b48u: goto label_2f0b48;
        case 0x2f0b4cu: goto label_2f0b4c;
        case 0x2f0b50u: goto label_2f0b50;
        case 0x2f0b54u: goto label_2f0b54;
        case 0x2f0b58u: goto label_2f0b58;
        case 0x2f0b5cu: goto label_2f0b5c;
        case 0x2f0b60u: goto label_2f0b60;
        case 0x2f0b64u: goto label_2f0b64;
        case 0x2f0b68u: goto label_2f0b68;
        case 0x2f0b6cu: goto label_2f0b6c;
        case 0x2f0b70u: goto label_2f0b70;
        case 0x2f0b74u: goto label_2f0b74;
        case 0x2f0b78u: goto label_2f0b78;
        case 0x2f0b7cu: goto label_2f0b7c;
        case 0x2f0b80u: goto label_2f0b80;
        case 0x2f0b84u: goto label_2f0b84;
        case 0x2f0b88u: goto label_2f0b88;
        case 0x2f0b8cu: goto label_2f0b8c;
        case 0x2f0b90u: goto label_2f0b90;
        case 0x2f0b94u: goto label_2f0b94;
        case 0x2f0b98u: goto label_2f0b98;
        case 0x2f0b9cu: goto label_2f0b9c;
        case 0x2f0ba0u: goto label_2f0ba0;
        case 0x2f0ba4u: goto label_2f0ba4;
        case 0x2f0ba8u: goto label_2f0ba8;
        case 0x2f0bacu: goto label_2f0bac;
        case 0x2f0bb0u: goto label_2f0bb0;
        case 0x2f0bb4u: goto label_2f0bb4;
        case 0x2f0bb8u: goto label_2f0bb8;
        case 0x2f0bbcu: goto label_2f0bbc;
        case 0x2f0bc0u: goto label_2f0bc0;
        case 0x2f0bc4u: goto label_2f0bc4;
        case 0x2f0bc8u: goto label_2f0bc8;
        case 0x2f0bccu: goto label_2f0bcc;
        case 0x2f0bd0u: goto label_2f0bd0;
        case 0x2f0bd4u: goto label_2f0bd4;
        case 0x2f0bd8u: goto label_2f0bd8;
        case 0x2f0bdcu: goto label_2f0bdc;
        case 0x2f0be0u: goto label_2f0be0;
        case 0x2f0be4u: goto label_2f0be4;
        case 0x2f0be8u: goto label_2f0be8;
        case 0x2f0becu: goto label_2f0bec;
        case 0x2f0bf0u: goto label_2f0bf0;
        case 0x2f0bf4u: goto label_2f0bf4;
        case 0x2f0bf8u: goto label_2f0bf8;
        case 0x2f0bfcu: goto label_2f0bfc;
        case 0x2f0c00u: goto label_2f0c00;
        case 0x2f0c04u: goto label_2f0c04;
        case 0x2f0c08u: goto label_2f0c08;
        case 0x2f0c0cu: goto label_2f0c0c;
        case 0x2f0c10u: goto label_2f0c10;
        case 0x2f0c14u: goto label_2f0c14;
        case 0x2f0c18u: goto label_2f0c18;
        case 0x2f0c1cu: goto label_2f0c1c;
        case 0x2f0c20u: goto label_2f0c20;
        case 0x2f0c24u: goto label_2f0c24;
        case 0x2f0c28u: goto label_2f0c28;
        case 0x2f0c2cu: goto label_2f0c2c;
        case 0x2f0c30u: goto label_2f0c30;
        case 0x2f0c34u: goto label_2f0c34;
        case 0x2f0c38u: goto label_2f0c38;
        case 0x2f0c3cu: goto label_2f0c3c;
        case 0x2f0c40u: goto label_2f0c40;
        case 0x2f0c44u: goto label_2f0c44;
        case 0x2f0c48u: goto label_2f0c48;
        case 0x2f0c4cu: goto label_2f0c4c;
        default: break;
    }

    ctx->pc = 0x2f0738u;

label_2f0738:
    // 0x2f0738: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2f0738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2f073c:
    // 0x2f073c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2f073cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2f0740:
    // 0x2f0740: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2f0740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2f0744:
    // 0x2f0744: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2f0744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f0748:
    // 0x2f0748: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2f0748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2f074c:
    // 0x2f074c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2f074cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2f0750:
    // 0x2f0750: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2f0750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_2f0754:
    // 0x2f0754: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2f0754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_2f0758:
    // 0x2f0758: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2f0758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_2f075c:
    // 0x2f075c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f075cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f0760:
    // 0x2f0760: 0x8e431164  lw          $v1, 0x1164($s2)
    ctx->pc = 0x2f0760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4452)));
label_2f0764:
    // 0x2f0764: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_2f0768:
    if (ctx->pc == 0x2F0768u) {
        ctx->pc = 0x2F0768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0764u;
        // 0x2f0768: 0x8e431194  lw          $v1, 0x1194($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4500)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F076Cu;
        goto label_2f076c;
    }
    ctx->pc = 0x2F0764u;
    {
        const bool branch_taken_0x2f0764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0764) {
            ctx->pc = 0x2F0768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0764u;
            // 0x2f0768: 0x8e431194  lw          $v1, 0x1194($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4500)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F07A4u;
            goto label_2f07a4;
        }
    }
    ctx->pc = 0x2F076Cu;
label_2f076c:
    // 0x2f076c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f076cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f0770:
    // 0x2f0770: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x2f0770u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_2f0774:
    // 0x2f0774: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f0774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f0778:
    // 0x2f0778: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_2f077c:
    if (ctx->pc == 0x2F077Cu) {
        ctx->pc = 0x2F077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0778u;
        // 0x2f077c: 0x8e431194  lw          $v1, 0x1194($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4500)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0780u;
        goto label_2f0780;
    }
    ctx->pc = 0x2F0778u;
    {
        const bool branch_taken_0x2f0778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0778) {
            ctx->pc = 0x2F077Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0778u;
            // 0x2f077c: 0x8e431194  lw          $v1, 0x1194($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4500)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F07A4u;
            goto label_2f07a4;
        }
    }
    ctx->pc = 0x2F0780u;
label_2f0780:
    // 0x2f0780: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x2f0780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_2f0784:
    // 0x2f0784: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2f0784u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2f0788:
    // 0x2f0788: 0x8e451164  lw          $a1, 0x1164($s2)
    ctx->pc = 0x2f0788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4452)));
label_2f078c:
    // 0x2f078c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f078cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0790:
    // 0x2f0790: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2f0790u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2f0794:
    // 0x2f0794: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2f0794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2f0798:
    // 0x2f0798: 0x60f809  jalr        $v1
label_2f079c:
    if (ctx->pc == 0x2F079Cu) {
        ctx->pc = 0x2F079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0798u;
        // 0x2f079c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F07A0u;
        goto label_2f07a0;
    }
    ctx->pc = 0x2F0798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F07A0u);
        ctx->pc = 0x2F079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0798u;
        // 0x2f079c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0798u, 0x2F07A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F07A0u;
label_2f07a0:
    // 0x2f07a0: 0x8e431194  lw          $v1, 0x1194($s2)
    ctx->pc = 0x2f07a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4500)));
label_2f07a4:
    // 0x2f07a4: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_2f07a8:
    if (ctx->pc == 0x2F07A8u) {
        ctx->pc = 0x2F07A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F07A4u;
        // 0x2f07a8: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F07ACu;
        goto label_2f07ac;
    }
    ctx->pc = 0x2F07A4u;
    {
        const bool branch_taken_0x2f07a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f07a4) {
            ctx->pc = 0x2F07A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F07A4u;
            // 0x2f07a8: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F07E4u;
            goto label_2f07e4;
        }
    }
    ctx->pc = 0x2F07ACu;
label_2f07ac:
    // 0x2f07ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f07acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f07b0:
    // 0x2f07b0: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x2f07b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_2f07b4:
    // 0x2f07b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f07b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f07b8:
    // 0x2f07b8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_2f07bc:
    if (ctx->pc == 0x2F07BCu) {
        ctx->pc = 0x2F07BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F07B8u;
        // 0x2f07bc: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F07C0u;
        goto label_2f07c0;
    }
    ctx->pc = 0x2F07B8u;
    {
        const bool branch_taken_0x2f07b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f07b8) {
            ctx->pc = 0x2F07BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F07B8u;
            // 0x2f07bc: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F07E4u;
            goto label_2f07e4;
        }
    }
    ctx->pc = 0x2F07C0u;
label_2f07c0:
    // 0x2f07c0: 0x34824000  ori         $v0, $a0, 0x4000
    ctx->pc = 0x2f07c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_2f07c4:
    // 0x2f07c4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2f07c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2f07c8:
    // 0x2f07c8: 0x8e451194  lw          $a1, 0x1194($s2)
    ctx->pc = 0x2f07c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4500)));
label_2f07cc:
    // 0x2f07cc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f07ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f07d0:
    // 0x2f07d0: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2f07d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2f07d4:
    // 0x2f07d4: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2f07d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2f07d8:
    // 0x2f07d8: 0x60f809  jalr        $v1
label_2f07dc:
    if (ctx->pc == 0x2F07DCu) {
        ctx->pc = 0x2F07DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F07D8u;
        // 0x2f07dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F07E0u;
        goto label_2f07e0;
    }
    ctx->pc = 0x2F07D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F07E0u);
        ctx->pc = 0x2F07DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F07D8u;
        // 0x2f07dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F07D8u, 0x2F07E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F07E0u;
label_2f07e0:
    // 0x2f07e0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x2f07e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_2f07e4:
    // 0x2f07e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f07e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f07e8:
    // 0x2f07e8: 0x26540018  addiu       $s4, $s2, 0x18
    ctx->pc = 0x2f07e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_2f07ec:
    // 0x2f07ec: 0x26550824  addiu       $s5, $s2, 0x824
    ctx->pc = 0x2f07ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 2084));
label_2f07f0:
    // 0x2f07f0: 0x1840001d  blez        $v0, . + 4 + (0x1D << 2)
label_2f07f4:
    if (ctx->pc == 0x2F07F4u) {
        ctx->pc = 0x2F07F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F07F0u;
        // 0x2f07f4: 0x26560928  addiu       $s6, $s2, 0x928 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 2344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F07F8u;
        goto label_2f07f8;
    }
    ctx->pc = 0x2F07F0u;
    {
        const bool branch_taken_0x2f07f0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F07F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F07F0u;
        // 0x2f07f4: 0x26560928  addiu       $s6, $s2, 0x928 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 2344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f07f0) {
            ctx->pc = 0x2F0868u;
            goto label_2f0868;
        }
    }
    ctx->pc = 0x2F07F8u;
label_2f07f8:
    // 0x2f07f8: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2f07f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_2f07fc:
    // 0x2f07fc: 0x3631bfff  ori         $s1, $s1, 0xBFFF
    ctx->pc = 0x2f07fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)49151);
label_2f0800:
    // 0x2f0800: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x2f0800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2f0804:
    // 0x2f0804: 0x0  nop
    ctx->pc = 0x2f0804u;
    // NOP
label_2f0808:
    // 0x2f0808: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x2f0808u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2f080c:
    // 0x2f080c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2f080cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_2f0810:
    // 0x2f0810: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2f0810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f0814:
    // 0x2f0814: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f0814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f0818:
    // 0x2f0818: 0x31383  sra         $v0, $v1, 14
    ctx->pc = 0x2f0818u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 14));
label_2f081c:
    // 0x2f081c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f081cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f0820:
    // 0x2f0820: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_2f0824:
    if (ctx->pc == 0x2F0824u) {
        ctx->pc = 0x2F0824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0820u;
        // 0x2f0824: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0828u;
        goto label_2f0828;
    }
    ctx->pc = 0x2F0820u;
    {
        const bool branch_taken_0x2f0820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0820) {
            ctx->pc = 0x2F0824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0820u;
            // 0x2f0824: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0858u;
            goto label_2f0858;
        }
    }
    ctx->pc = 0x2F0828u;
label_2f0828:
    // 0x2f0828: 0x711024  and         $v0, $v1, $s1
    ctx->pc = 0x2f0828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_2f082c:
    // 0x2f082c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2f082cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_2f0830:
    // 0x2f0830: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2f0830u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_2f0834:
    // 0x2f0834: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x2f0834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2f0838:
    // 0x2f0838: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2f0838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2f083c:
    // 0x2f083c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2f083cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f0840:
    // 0x2f0840: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0844:
    // 0x2f0844: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2f0844u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2f0848:
    // 0x2f0848: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2f0848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2f084c:
    // 0x2f084c: 0x60f809  jalr        $v1
label_2f0850:
    if (ctx->pc == 0x2F0850u) {
        ctx->pc = 0x2F0850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F084Cu;
        // 0x2f0850: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0854u;
        goto label_2f0854;
    }
    ctx->pc = 0x2F084Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0854u);
        ctx->pc = 0x2F0850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F084Cu;
        // 0x2f0850: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F084Cu, 0x2F0854u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0854u;
label_2f0854:
    // 0x2f0854: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x2f0854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_2f0858:
    // 0x2f0858: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f0858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f085c:
    // 0x2f085c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f085cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f0860:
    // 0x2f0860: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
label_2f0864:
    if (ctx->pc == 0x2F0864u) {
        ctx->pc = 0x2F0864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0860u;
        // 0x2f0864: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0868u;
        goto label_2f0868;
    }
    ctx->pc = 0x2F0860u;
    {
        const bool branch_taken_0x2f0860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0860) {
            ctx->pc = 0x2F0864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0860u;
            // 0x2f0864: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0808;
        }
    }
    ctx->pc = 0x2F0868u;
label_2f0868:
    // 0x2f0868: 0x8e420818  lw          $v0, 0x818($s2)
    ctx->pc = 0x2f0868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2072)));
label_2f086c:
    // 0x2f086c: 0x1840001c  blez        $v0, . + 4 + (0x1C << 2)
label_2f0870:
    if (ctx->pc == 0x2F0870u) {
        ctx->pc = 0x2F0870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F086Cu;
        // 0x2f0870: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0874u;
        goto label_2f0874;
    }
    ctx->pc = 0x2F086Cu;
    {
        const bool branch_taken_0x2f086c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F0870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F086Cu;
        // 0x2f0870: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f086c) {
            ctx->pc = 0x2F08E0u;
            goto label_2f08e0;
        }
    }
    ctx->pc = 0x2F0874u;
label_2f0874:
    // 0x2f0874: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2f0874u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_2f0878:
    // 0x2f0878: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f0878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f087c:
    // 0x2f087c: 0x3631bfff  ori         $s1, $s1, 0xBFFF
    ctx->pc = 0x2f087cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)49151);
label_2f0880:
    // 0x2f0880: 0x8e42081c  lw          $v0, 0x81C($s2)
    ctx->pc = 0x2f0880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2076)));
label_2f0884:
    // 0x2f0884: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2f0884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2f0888:
    // 0x2f0888: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2f0888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f088c:
    // 0x2f088c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f088cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f0890:
    // 0x2f0890: 0x31383  sra         $v0, $v1, 14
    ctx->pc = 0x2f0890u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 14));
label_2f0894:
    // 0x2f0894: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f0894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f0898:
    // 0x2f0898: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_2f089c:
    if (ctx->pc == 0x2F089Cu) {
        ctx->pc = 0x2F089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0898u;
        // 0x2f089c: 0x8e420818  lw          $v0, 0x818($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2072)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F08A0u;
        goto label_2f08a0;
    }
    ctx->pc = 0x2F0898u;
    {
        const bool branch_taken_0x2f0898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0898) {
            ctx->pc = 0x2F089Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0898u;
            // 0x2f089c: 0x8e420818  lw          $v0, 0x818($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2072)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F08D0u;
            goto label_2f08d0;
        }
    }
    ctx->pc = 0x2F08A0u;
label_2f08a0:
    // 0x2f08a0: 0x711024  and         $v0, $v1, $s1
    ctx->pc = 0x2f08a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_2f08a4:
    // 0x2f08a4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2f08a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_2f08a8:
    // 0x2f08a8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2f08a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_2f08ac:
    // 0x2f08ac: 0x8e43081c  lw          $v1, 0x81C($s2)
    ctx->pc = 0x2f08acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2076)));
label_2f08b0:
    // 0x2f08b0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2f08b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_2f08b4:
    // 0x2f08b4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2f08b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f08b8:
    // 0x2f08b8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f08b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f08bc:
    // 0x2f08bc: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2f08bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2f08c0:
    // 0x2f08c0: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2f08c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2f08c4:
    // 0x2f08c4: 0x60f809  jalr        $v1
label_2f08c8:
    if (ctx->pc == 0x2F08C8u) {
        ctx->pc = 0x2F08C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F08C4u;
        // 0x2f08c8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F08CCu;
        goto label_2f08cc;
    }
    ctx->pc = 0x2F08C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F08CCu);
        ctx->pc = 0x2F08C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F08C4u;
        // 0x2f08c8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F08C4u, 0x2F08CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F08CCu;
label_2f08cc:
    // 0x2f08cc: 0x8e420818  lw          $v0, 0x818($s2)
    ctx->pc = 0x2f08ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2072)));
label_2f08d0:
    // 0x2f08d0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2f08d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2f08d4:
    // 0x2f08d4: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x2f08d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f08d8:
    // 0x2f08d8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_2f08dc:
    if (ctx->pc == 0x2F08DCu) {
        ctx->pc = 0x2F08DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F08D8u;
        // 0x2f08dc: 0x2610001c  addiu       $s0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F08E0u;
        goto label_2f08e0;
    }
    ctx->pc = 0x2F08D8u;
    {
        const bool branch_taken_0x2f08d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F08DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F08D8u;
        // 0x2f08dc: 0x2610001c  addiu       $s0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f08d8) {
            ctx->pc = 0x2F0880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0880;
        }
    }
    ctx->pc = 0x2F08E0u;
label_2f08e0:
    // 0x2f08e0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2f08e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_2f08e4:
    // 0x2f08e4: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x2f08e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2f08e8:
    // 0x2f08e8: 0x3631bfff  ori         $s1, $s1, 0xBFFF
    ctx->pc = 0x2f08e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)49151);
label_2f08ec:
    // 0x2f08ec: 0x241301ff  addiu       $s3, $zero, 0x1FF
    ctx->pc = 0x2f08ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_2f08f0:
    // 0x2f08f0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2f08f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f08f4:
    // 0x2f08f4: 0x50600010  beql        $v1, $zero, . + 4 + (0x10 << 2)
label_2f08f8:
    if (ctx->pc == 0x2F08F8u) {
        ctx->pc = 0x2F08F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F08F4u;
        // 0x2f08f8: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F08FCu;
        goto label_2f08fc;
    }
    ctx->pc = 0x2F08F4u;
    {
        const bool branch_taken_0x2f08f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f08f4) {
            ctx->pc = 0x2F08F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F08F4u;
            // 0x2f08f8: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0938u;
            goto label_2f0938;
        }
    }
    ctx->pc = 0x2F08FCu;
label_2f08fc:
    // 0x2f08fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f08fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f0900:
    // 0x2f0900: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x2f0900u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_2f0904:
    // 0x2f0904: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f0904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f0908:
    // 0x2f0908: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_2f090c:
    if (ctx->pc == 0x2F090Cu) {
        ctx->pc = 0x2F090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0908u;
        // 0x2f090c: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0910u;
        goto label_2f0910;
    }
    ctx->pc = 0x2F0908u;
    {
        const bool branch_taken_0x2f0908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0908) {
            ctx->pc = 0x2F090Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0908u;
            // 0x2f090c: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0938u;
            goto label_2f0938;
        }
    }
    ctx->pc = 0x2F0910u;
label_2f0910:
    // 0x2f0910: 0x911024  and         $v0, $a0, $s1
    ctx->pc = 0x2f0910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 17));
label_2f0914:
    // 0x2f0914: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2f0914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_2f0918:
    // 0x2f0918: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2f0918u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2f091c:
    // 0x2f091c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2f091cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f0920:
    // 0x2f0920: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0924:
    // 0x2f0924: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2f0924u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2f0928:
    // 0x2f0928: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2f0928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2f092c:
    // 0x2f092c: 0x60f809  jalr        $v1
label_2f0930:
    if (ctx->pc == 0x2F0930u) {
        ctx->pc = 0x2F0930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F092Cu;
        // 0x2f0930: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0934u;
        goto label_2f0934;
    }
    ctx->pc = 0x2F092Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0934u);
        ctx->pc = 0x2F0930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F092Cu;
        // 0x2f0930: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F092Cu, 0x2F0934u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0934u;
label_2f0934:
    // 0x2f0934: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x2f0934u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_2f0938:
    // 0x2f0938: 0x661ffed  bgez        $s3, . + 4 + (-0x13 << 2)
label_2f093c:
    if (ctx->pc == 0x2F093Cu) {
        ctx->pc = 0x2F093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0938u;
        // 0x2f093c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0940u;
        goto label_2f0940;
    }
    ctx->pc = 0x2F0938u;
    {
        const bool branch_taken_0x2f0938 = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x2F093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0938u;
        // 0x2f093c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0938) {
            ctx->pc = 0x2F08F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f08f0;
        }
    }
    ctx->pc = 0x2F0940u;
label_2f0940:
    // 0x2f0940: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2f0940u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_2f0944:
    // 0x2f0944: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x2f0944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2f0948:
    // 0x2f0948: 0x3631bfff  ori         $s1, $s1, 0xBFFF
    ctx->pc = 0x2f0948u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)49151);
label_2f094c:
    // 0x2f094c: 0x2413003f  addiu       $s3, $zero, 0x3F
    ctx->pc = 0x2f094cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_2f0950:
    // 0x2f0950: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2f0950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f0954:
    // 0x2f0954: 0x50600010  beql        $v1, $zero, . + 4 + (0x10 << 2)
label_2f0958:
    if (ctx->pc == 0x2F0958u) {
        ctx->pc = 0x2F0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0954u;
        // 0x2f0958: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F095Cu;
        goto label_2f095c;
    }
    ctx->pc = 0x2F0954u;
    {
        const bool branch_taken_0x2f0954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0954) {
            ctx->pc = 0x2F0958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0954u;
            // 0x2f0958: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0998u;
            goto label_2f0998;
        }
    }
    ctx->pc = 0x2F095Cu;
label_2f095c:
    // 0x2f095c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f095cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f0960:
    // 0x2f0960: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x2f0960u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_2f0964:
    // 0x2f0964: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f0964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f0968:
    // 0x2f0968: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_2f096c:
    if (ctx->pc == 0x2F096Cu) {
        ctx->pc = 0x2F096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0968u;
        // 0x2f096c: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0970u;
        goto label_2f0970;
    }
    ctx->pc = 0x2F0968u;
    {
        const bool branch_taken_0x2f0968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0968) {
            ctx->pc = 0x2F096Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0968u;
            // 0x2f096c: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0998u;
            goto label_2f0998;
        }
    }
    ctx->pc = 0x2F0970u;
label_2f0970:
    // 0x2f0970: 0x911024  and         $v0, $a0, $s1
    ctx->pc = 0x2f0970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 17));
label_2f0974:
    // 0x2f0974: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2f0974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_2f0978:
    // 0x2f0978: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2f0978u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2f097c:
    // 0x2f097c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2f097cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f0980:
    // 0x2f0980: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0984:
    // 0x2f0984: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2f0984u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2f0988:
    // 0x2f0988: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2f0988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2f098c:
    // 0x2f098c: 0x60f809  jalr        $v1
label_2f0990:
    if (ctx->pc == 0x2F0990u) {
        ctx->pc = 0x2F0990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F098Cu;
        // 0x2f0990: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0994u;
        goto label_2f0994;
    }
    ctx->pc = 0x2F098Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0994u);
        ctx->pc = 0x2F0990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F098Cu;
        // 0x2f0990: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F098Cu, 0x2F0994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0994u;
label_2f0994:
    // 0x2f0994: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x2f0994u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_2f0998:
    // 0x2f0998: 0x661ffed  bgez        $s3, . + 4 + (-0x13 << 2)
label_2f099c:
    if (ctx->pc == 0x2F099Cu) {
        ctx->pc = 0x2F099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0998u;
        // 0x2f099c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F09A0u;
        goto label_2f09a0;
    }
    ctx->pc = 0x2F0998u;
    {
        const bool branch_taken_0x2f0998 = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x2F099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0998u;
        // 0x2f099c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0998) {
            ctx->pc = 0x2F0950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0950;
        }
    }
    ctx->pc = 0x2F09A0u;
label_2f09a0:
    // 0x2f09a0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2f09a0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_2f09a4:
    // 0x2f09a4: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x2f09a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2f09a8:
    // 0x2f09a8: 0x3631bfff  ori         $s1, $s1, 0xBFFF
    ctx->pc = 0x2f09a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)49151);
label_2f09ac:
    // 0x2f09ac: 0x241301ff  addiu       $s3, $zero, 0x1FF
    ctx->pc = 0x2f09acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_2f09b0:
    // 0x2f09b0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2f09b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f09b4:
    // 0x2f09b4: 0x50600010  beql        $v1, $zero, . + 4 + (0x10 << 2)
label_2f09b8:
    if (ctx->pc == 0x2F09B8u) {
        ctx->pc = 0x2F09B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F09B4u;
        // 0x2f09b8: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F09BCu;
        goto label_2f09bc;
    }
    ctx->pc = 0x2F09B4u;
    {
        const bool branch_taken_0x2f09b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f09b4) {
            ctx->pc = 0x2F09B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F09B4u;
            // 0x2f09b8: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F09F8u;
            goto label_2f09f8;
        }
    }
    ctx->pc = 0x2F09BCu;
label_2f09bc:
    // 0x2f09bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f09bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f09c0:
    // 0x2f09c0: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x2f09c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_2f09c4:
    // 0x2f09c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f09c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f09c8:
    // 0x2f09c8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_2f09cc:
    if (ctx->pc == 0x2F09CCu) {
        ctx->pc = 0x2F09CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F09C8u;
        // 0x2f09cc: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F09D0u;
        goto label_2f09d0;
    }
    ctx->pc = 0x2F09C8u;
    {
        const bool branch_taken_0x2f09c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f09c8) {
            ctx->pc = 0x2F09CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F09C8u;
            // 0x2f09cc: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F09F8u;
            goto label_2f09f8;
        }
    }
    ctx->pc = 0x2F09D0u;
label_2f09d0:
    // 0x2f09d0: 0x911024  and         $v0, $a0, $s1
    ctx->pc = 0x2f09d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 17));
label_2f09d4:
    // 0x2f09d4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2f09d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_2f09d8:
    // 0x2f09d8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2f09d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2f09dc:
    // 0x2f09dc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2f09dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f09e0:
    // 0x2f09e0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f09e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f09e4:
    // 0x2f09e4: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2f09e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2f09e8:
    // 0x2f09e8: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2f09e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2f09ec:
    // 0x2f09ec: 0x60f809  jalr        $v1
label_2f09f0:
    if (ctx->pc == 0x2F09F0u) {
        ctx->pc = 0x2F09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F09ECu;
        // 0x2f09f0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F09F4u;
        goto label_2f09f4;
    }
    ctx->pc = 0x2F09ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F09F4u);
        ctx->pc = 0x2F09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F09ECu;
        // 0x2f09f0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F09ECu, 0x2F09F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F09F4u;
label_2f09f4:
    // 0x2f09f4: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x2f09f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_2f09f8:
    // 0x2f09f8: 0x661ffed  bgez        $s3, . + 4 + (-0x13 << 2)
label_2f09fc:
    if (ctx->pc == 0x2F09FCu) {
        ctx->pc = 0x2F09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F09F8u;
        // 0x2f09fc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0A00u;
        goto label_2f0a00;
    }
    ctx->pc = 0x2F09F8u;
    {
        const bool branch_taken_0x2f09f8 = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x2F09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F09F8u;
        // 0x2f09fc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f09f8) {
            ctx->pc = 0x2F09B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f09b0;
        }
    }
    ctx->pc = 0x2F0A00u;
label_2f0a00:
    // 0x2f0a00: 0x8e441128  lw          $a0, 0x1128($s2)
    ctx->pc = 0x2f0a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4392)));
label_2f0a04:
    // 0x2f0a04: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_2f0a08:
    if (ctx->pc == 0x2F0A08u) {
        ctx->pc = 0x2F0A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A04u;
        // 0x2f0a08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0A0Cu;
        goto label_2f0a0c;
    }
    ctx->pc = 0x2F0A04u;
    {
        const bool branch_taken_0x2f0a04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0a04) {
            ctx->pc = 0x2F0A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0A04u;
            // 0x2f0a08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0A18u;
            goto label_2f0a18;
        }
    }
    ctx->pc = 0x2F0A0Cu;
label_2f0a0c:
    // 0x2f0a0c: 0xc0c0b98  jal         func_302E60
label_2f0a10:
    if (ctx->pc == 0x2F0A10u) {
        ctx->pc = 0x2F0A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A0Cu;
        // 0x2f0a10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0A14u;
        goto label_2f0a14;
    }
    ctx->pc = 0x2F0A0Cu;
    SET_GPR_U32(ctx, 31, 0x2F0A14u);
    ctx->pc = 0x2F0A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0A0Cu;
    // 0x2f0a10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302E60u, 0x2F0A0Cu, 0x2F0A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0A14u;
label_2f0a14:
    // 0x2f0a14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f0a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f0a18:
    // 0x2f0a18: 0xc0bc1a8  jal         func_2F06A0
label_2f0a1c:
    if (ctx->pc == 0x2F0A1Cu) {
        ctx->pc = 0x2F0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A18u;
        // 0x2f0a1c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0A20u;
        goto label_2f0a20;
    }
    ctx->pc = 0x2F0A18u;
    SET_GPR_U32(ctx, 31, 0x2F0A20u);
    ctx->pc = 0x2F0A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0A18u;
    // 0x2f0a1c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F06A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F06A0u, 0x2F0A18u, 0x2F0A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0A20u;
label_2f0a20:
    // 0x2f0a20: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2f0a20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f0a24:
    // 0x2f0a24: 0x5a800040  blezl       $s4, . + 4 + (0x40 << 2)
label_2f0a28:
    if (ctx->pc == 0x2F0A28u) {
        ctx->pc = 0x2F0A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A24u;
        // 0x2f0a28: 0x8e42119c  lw          $v0, 0x119C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4508)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0A2Cu;
        goto label_2f0a2c;
    }
    ctx->pc = 0x2F0A24u;
    {
        const bool branch_taken_0x2f0a24 = (GPR_S32(ctx, 20) <= 0);
        if (branch_taken_0x2f0a24) {
            ctx->pc = 0x2F0A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0A24u;
            // 0x2f0a28: 0x8e42119c  lw          $v0, 0x119C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4508)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0B28u;
            goto label_2f0b28;
        }
    }
    ctx->pc = 0x2F0A2Cu;
label_2f0a2c:
    // 0x2f0a2c: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2f0a2cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_2f0a30:
    // 0x2f0a30: 0x3631bfff  ori         $s1, $s1, 0xBFFF
    ctx->pc = 0x2f0a30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)49151);
label_2f0a34:
    // 0x2f0a34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f0a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f0a38:
    // 0x2f0a38: 0xc0bc1b8  jal         func_2F06E0
label_2f0a3c:
    if (ctx->pc == 0x2F0A3Cu) {
        ctx->pc = 0x2F0A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A38u;
        // 0x2f0a3c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0A40u;
        goto label_2f0a40;
    }
    ctx->pc = 0x2F0A38u;
    SET_GPR_U32(ctx, 31, 0x2F0A40u);
    ctx->pc = 0x2F0A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0A38u;
    // 0x2f0a3c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F06E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F06E0u, 0x2F0A38u, 0x2F0A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0A40u;
label_2f0a40:
    // 0x2f0a40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f0a40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f0a44:
    // 0x2f0a44: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2f0a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f0a48:
    // 0x2f0a48: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
label_2f0a4c:
    if (ctx->pc == 0x2F0A4Cu) {
        ctx->pc = 0x2F0A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A48u;
        // 0x2f0a4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0A50u;
        goto label_2f0a50;
    }
    ctx->pc = 0x2F0A48u;
    {
        const bool branch_taken_0x2f0a48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F0A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A48u;
        // 0x2f0a4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0a48) {
            ctx->pc = 0x2F0A94u;
            goto label_2f0a94;
        }
    }
    ctx->pc = 0x2F0A50u;
label_2f0a50:
    // 0x2f0a50: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x2f0a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2f0a54:
    // 0x2f0a54: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f0a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f0a58:
    // 0x2f0a58: 0x31383  sra         $v0, $v1, 14
    ctx->pc = 0x2f0a58u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 14));
label_2f0a5c:
    // 0x2f0a5c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f0a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f0a60:
    // 0x2f0a60: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
label_2f0a64:
    if (ctx->pc == 0x2F0A64u) {
        ctx->pc = 0x2F0A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A60u;
        // 0x2f0a64: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0A68u;
        goto label_2f0a68;
    }
    ctx->pc = 0x2F0A60u;
    {
        const bool branch_taken_0x2f0a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0a60) {
            ctx->pc = 0x2F0A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0A60u;
            // 0x2f0a64: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0B18u;
            goto label_2f0b18;
        }
    }
    ctx->pc = 0x2F0A68u;
label_2f0a68:
    // 0x2f0a68: 0x711024  and         $v0, $v1, $s1
    ctx->pc = 0x2f0a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_2f0a6c:
    // 0x2f0a6c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2f0a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_2f0a70:
    // 0x2f0a70: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2f0a70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_2f0a74:
    // 0x2f0a74: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x2f0a74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2f0a78:
    // 0x2f0a78: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0a7c:
    // 0x2f0a7c: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2f0a7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2f0a80:
    // 0x2f0a80: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2f0a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2f0a84:
    // 0x2f0a84: 0x60f809  jalr        $v1
label_2f0a88:
    if (ctx->pc == 0x2F0A88u) {
        ctx->pc = 0x2F0A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A84u;
        // 0x2f0a88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0A8Cu;
        goto label_2f0a8c;
    }
    ctx->pc = 0x2F0A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0A8Cu);
        ctx->pc = 0x2F0A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A84u;
        // 0x2f0a88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0A84u, 0x2F0A8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0A8Cu;
label_2f0a8c:
    // 0x2f0a8c: 0x10000022  b           . + 4 + (0x22 << 2)
label_2f0a90:
    if (ctx->pc == 0x2F0A90u) {
        ctx->pc = 0x2F0A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A8Cu;
        // 0x2f0a90: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0A94u;
        goto label_2f0a94;
    }
    ctx->pc = 0x2F0A8Cu;
    {
        const bool branch_taken_0x2f0a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A8Cu;
        // 0x2f0a90: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0a8c) {
            ctx->pc = 0x2F0B18u;
            goto label_2f0b18;
        }
    }
    ctx->pc = 0x2F0A94u;
label_2f0a94:
    // 0x2f0a94: 0x54620020  bnel        $v1, $v0, . + 4 + (0x20 << 2)
label_2f0a98:
    if (ctx->pc == 0x2F0A98u) {
        ctx->pc = 0x2F0A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0A94u;
        // 0x2f0a98: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0A9Cu;
        goto label_2f0a9c;
    }
    ctx->pc = 0x2F0A94u;
    {
        const bool branch_taken_0x2f0a94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f0a94) {
            ctx->pc = 0x2F0A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0A94u;
            // 0x2f0a98: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0B18u;
            goto label_2f0b18;
        }
    }
    ctx->pc = 0x2F0A9Cu;
label_2f0a9c:
    // 0x2f0a9c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2f0a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f0aa0:
    // 0x2f0aa0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f0aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f0aa4:
    // 0x2f0aa4: 0x31383  sra         $v0, $v1, 14
    ctx->pc = 0x2f0aa4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 14));
label_2f0aa8:
    // 0x2f0aa8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f0aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f0aac:
    // 0x2f0aac: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_2f0ab0:
    if (ctx->pc == 0x2F0AB0u) {
        ctx->pc = 0x2F0AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0AACu;
        // 0x2f0ab0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0AB4u;
        goto label_2f0ab4;
    }
    ctx->pc = 0x2F0AACu;
    {
        const bool branch_taken_0x2f0aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0aac) {
            ctx->pc = 0x2F0AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0AACu;
            // 0x2f0ab0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0ADCu;
            goto label_2f0adc;
        }
    }
    ctx->pc = 0x2F0AB4u;
label_2f0ab4:
    // 0x2f0ab4: 0x711024  and         $v0, $v1, $s1
    ctx->pc = 0x2f0ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_2f0ab8:
    // 0x2f0ab8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2f0ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_2f0abc:
    // 0x2f0abc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2f0abcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_2f0ac0:
    // 0x2f0ac0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f0ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f0ac4:
    // 0x2f0ac4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0ac8:
    // 0x2f0ac8: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2f0ac8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2f0acc:
    // 0x2f0acc: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2f0accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2f0ad0:
    // 0x2f0ad0: 0x60f809  jalr        $v1
label_2f0ad4:
    if (ctx->pc == 0x2F0AD4u) {
        ctx->pc = 0x2F0AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0AD0u;
        // 0x2f0ad4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0AD8u;
        goto label_2f0ad8;
    }
    ctx->pc = 0x2F0AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0AD8u);
        ctx->pc = 0x2F0AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0AD0u;
        // 0x2f0ad4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0AD0u, 0x2F0AD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0AD8u;
label_2f0ad8:
    // 0x2f0ad8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2f0ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2f0adc:
    // 0x2f0adc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f0adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f0ae0:
    // 0x2f0ae0: 0x31383  sra         $v0, $v1, 14
    ctx->pc = 0x2f0ae0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 14));
label_2f0ae4:
    // 0x2f0ae4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f0ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f0ae8:
    // 0x2f0ae8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_2f0aec:
    if (ctx->pc == 0x2F0AECu) {
        ctx->pc = 0x2F0AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0AE8u;
        // 0x2f0aec: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0AF0u;
        goto label_2f0af0;
    }
    ctx->pc = 0x2F0AE8u;
    {
        const bool branch_taken_0x2f0ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0ae8) {
            ctx->pc = 0x2F0AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0AE8u;
            // 0x2f0aec: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0B18u;
            goto label_2f0b18;
        }
    }
    ctx->pc = 0x2F0AF0u;
label_2f0af0:
    // 0x2f0af0: 0x711024  and         $v0, $v1, $s1
    ctx->pc = 0x2f0af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_2f0af4:
    // 0x2f0af4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2f0af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_2f0af8:
    // 0x2f0af8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2f0af8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_2f0afc:
    // 0x2f0afc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2f0afcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2f0b00:
    // 0x2f0b00: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f0b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0b04:
    // 0x2f0b04: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2f0b04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2f0b08:
    // 0x2f0b08: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2f0b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2f0b0c:
    // 0x2f0b0c: 0x60f809  jalr        $v1
label_2f0b10:
    if (ctx->pc == 0x2F0B10u) {
        ctx->pc = 0x2F0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0B0Cu;
        // 0x2f0b10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0B14u;
        goto label_2f0b14;
    }
    ctx->pc = 0x2F0B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F0B14u);
        ctx->pc = 0x2F0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0B0Cu;
        // 0x2f0b10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0B0Cu, 0x2F0B14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0B14u;
label_2f0b14:
    // 0x2f0b14: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2f0b14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2f0b18:
    // 0x2f0b18: 0x274102a  slt         $v0, $s3, $s4
    ctx->pc = 0x2f0b18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_2f0b1c:
    // 0x2f0b1c: 0x5440ffc6  bnel        $v0, $zero, . + 4 + (-0x3A << 2)
label_2f0b20:
    if (ctx->pc == 0x2F0B20u) {
        ctx->pc = 0x2F0B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0B1Cu;
        // 0x2f0b20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0B24u;
        goto label_2f0b24;
    }
    ctx->pc = 0x2F0B1Cu;
    {
        const bool branch_taken_0x2f0b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0b1c) {
            ctx->pc = 0x2F0B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0B1Cu;
            // 0x2f0b20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0A38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0a38;
        }
    }
    ctx->pc = 0x2F0B24u;
label_2f0b24:
    // 0x2f0b24: 0x8e42119c  lw          $v0, 0x119C($s2)
    ctx->pc = 0x2f0b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4508)));
label_2f0b28:
    // 0x2f0b28: 0x1840003f  blez        $v0, . + 4 + (0x3F << 2)
label_2f0b2c:
    if (ctx->pc == 0x2F0B2Cu) {
        ctx->pc = 0x2F0B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0B28u;
        // 0x2f0b2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0B30u;
        goto label_2f0b30;
    }
    ctx->pc = 0x2F0B28u;
    {
        const bool branch_taken_0x2f0b28 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F0B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0B28u;
        // 0x2f0b2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0b28) {
            ctx->pc = 0x2F0C28u;
            goto label_2f0c28;
        }
    }
    ctx->pc = 0x2F0B30u;
label_2f0b30:
    // 0x2f0b30: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x2f0b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_2f0b34:
    // 0x2f0b34: 0x0  nop
    ctx->pc = 0x2f0b34u;
    // NOP
label_2f0b38:
    // 0x2f0b38: 0x8e44112c  lw          $a0, 0x112C($s2)
    ctx->pc = 0x2f0b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
label_2f0b3c:
    // 0x2f0b3c: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x2f0b3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2f0b40:
    // 0x2f0b40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f0b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f0b44:
    // 0x2f0b44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2f0b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f0b48:
    // 0x2f0b48: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
label_2f0b4c:
    if (ctx->pc == 0x2F0B4Cu) {
        ctx->pc = 0x2F0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0B48u;
        // 0x2f0b4c: 0x24b50001  addiu       $s5, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0B50u;
        goto label_2f0b50;
    }
    ctx->pc = 0x2F0B48u;
    {
        const bool branch_taken_0x2f0b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0B48u;
        // 0x2f0b4c: 0x24b50001  addiu       $s5, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0b48) {
            ctx->pc = 0x2F0C14u;
            goto label_2f0c14;
        }
    }
    ctx->pc = 0x2F0B50u;
label_2f0b50:
    // 0x2f0b50: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x2f0b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f0b54:
    // 0x2f0b54: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f0b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f0b58:
    // 0x2f0b58: 0x31383  sra         $v0, $v1, 14
    ctx->pc = 0x2f0b58u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 14));
label_2f0b5c:
    // 0x2f0b5c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f0b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f0b60:
    // 0x2f0b60: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_2f0b64:
    if (ctx->pc == 0x2F0B64u) {
        ctx->pc = 0x2F0B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0B60u;
        // 0x2f0b64: 0x8e42112c  lw          $v0, 0x112C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0B68u;
        goto label_2f0b68;
    }
    ctx->pc = 0x2F0B60u;
    {
        const bool branch_taken_0x2f0b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0b60) {
            ctx->pc = 0x2F0B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0B60u;
            // 0x2f0b64: 0x8e42112c  lw          $v0, 0x112C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0B94u;
            goto label_2f0b94;
        }
    }
    ctx->pc = 0x2F0B68u;
label_2f0b68:
    // 0x2f0b68: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x2f0b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
label_2f0b6c:
    // 0x2f0b6c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2f0b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_2f0b70:
    // 0x2f0b70: 0x8e42112c  lw          $v0, 0x112C($s2)
    ctx->pc = 0x2f0b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
label_2f0b74:
    // 0x2f0b74: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2f0b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2f0b78:
    // 0x2f0b78: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2f0b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2f0b7c:
    // 0x2f0b7c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2f0b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0b80:
    // 0x2f0b80: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x2f0b80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_2f0b84:
    // 0x2f0b84: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x2f0b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_2f0b88:
    // 0x2f0b88: 0x40f809  jalr        $v0
label_2f0b8c:
    if (ctx->pc == 0x2F0B8Cu) {
        ctx->pc = 0x2F0B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0B88u;
        // 0x2f0b8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0B90u;
        goto label_2f0b90;
    }
    ctx->pc = 0x2F0B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F0B90u);
        ctx->pc = 0x2F0B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0B88u;
        // 0x2f0b8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0B88u, 0x2F0B90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0B90u;
label_2f0b90:
    // 0x2f0b90: 0x8e42112c  lw          $v0, 0x112C($s2)
    ctx->pc = 0x2f0b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
label_2f0b94:
    // 0x2f0b94: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2f0b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2f0b98:
    // 0x2f0b98: 0x8c540014  lw          $s4, 0x14($v0)
    ctx->pc = 0x2f0b98u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f0b9c:
    // 0x2f0b9c: 0x1a80001d  blez        $s4, . + 4 + (0x1D << 2)
label_2f0ba0:
    if (ctx->pc == 0x2F0BA0u) {
        ctx->pc = 0x2F0BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0B9Cu;
        // 0x2f0ba0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0BA4u;
        goto label_2f0ba4;
    }
    ctx->pc = 0x2F0B9Cu;
    {
        const bool branch_taken_0x2f0b9c = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x2F0BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0B9Cu;
        // 0x2f0ba0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0b9c) {
            ctx->pc = 0x2F0C14u;
            goto label_2f0c14;
        }
    }
    ctx->pc = 0x2F0BA4u;
label_2f0ba4:
    // 0x2f0ba4: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2f0ba4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_2f0ba8:
    // 0x2f0ba8: 0x3631bfff  ori         $s1, $s1, 0xBFFF
    ctx->pc = 0x2f0ba8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)49151);
label_2f0bac:
    // 0x2f0bac: 0x8e42112c  lw          $v0, 0x112C($s2)
    ctx->pc = 0x2f0bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
label_2f0bb0:
    // 0x2f0bb0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2f0bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2f0bb4:
    // 0x2f0bb4: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x2f0bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
label_2f0bb8:
    // 0x2f0bb8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2f0bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f0bbc:
    // 0x2f0bbc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f0bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f0bc0:
    // 0x2f0bc0: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x2f0bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_2f0bc4:
    // 0x2f0bc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f0bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f0bc8:
    // 0x2f0bc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f0bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f0bcc:
    // 0x2f0bcc: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x2f0bccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f0bd0:
    // 0x2f0bd0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2f0bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2f0bd4:
    // 0x2f0bd4: 0x31383  sra         $v0, $v1, 14
    ctx->pc = 0x2f0bd4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 14));
label_2f0bd8:
    // 0x2f0bd8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f0bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f0bdc:
    // 0x2f0bdc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_2f0be0:
    if (ctx->pc == 0x2F0BE0u) {
        ctx->pc = 0x2F0BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0BDCu;
        // 0x2f0be0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0BE4u;
        goto label_2f0be4;
    }
    ctx->pc = 0x2F0BDCu;
    {
        const bool branch_taken_0x2f0bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0bdc) {
            ctx->pc = 0x2F0BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0BDCu;
            // 0x2f0be0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0C08u;
            goto label_2f0c08;
        }
    }
    ctx->pc = 0x2F0BE4u;
label_2f0be4:
    // 0x2f0be4: 0x711024  and         $v0, $v1, $s1
    ctx->pc = 0x2f0be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_2f0be8:
    // 0x2f0be8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2f0be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_2f0bec:
    // 0x2f0bec: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2f0becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f0bf0:
    // 0x2f0bf0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2f0bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2f0bf4:
    // 0x2f0bf4: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x2f0bf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_2f0bf8:
    // 0x2f0bf8: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x2f0bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_2f0bfc:
    // 0x2f0bfc: 0x40f809  jalr        $v0
label_2f0c00:
    if (ctx->pc == 0x2F0C00u) {
        ctx->pc = 0x2F0C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0BFCu;
        // 0x2f0c00: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0C04u;
        goto label_2f0c04;
    }
    ctx->pc = 0x2F0BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F0C04u);
        ctx->pc = 0x2F0C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0BFCu;
        // 0x2f0c00: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0BFCu, 0x2F0C04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F0C04u;
label_2f0c04:
    // 0x2f0c04: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f0c04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f0c08:
    // 0x2f0c08: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x2f0c08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_2f0c0c:
    // 0x2f0c0c: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
label_2f0c10:
    if (ctx->pc == 0x2F0C10u) {
        ctx->pc = 0x2F0C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0C0Cu;
        // 0x2f0c10: 0x8e42112c  lw          $v0, 0x112C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0C14u;
        goto label_2f0c14;
    }
    ctx->pc = 0x2F0C0Cu;
    {
        const bool branch_taken_0x2f0c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0c0c) {
            ctx->pc = 0x2F0C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0C0Cu;
            // 0x2f0c10: 0x8e42112c  lw          $v0, 0x112C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0BB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0bb0;
        }
    }
    ctx->pc = 0x2F0C14u;
label_2f0c14:
    // 0x2f0c14: 0x8e42119c  lw          $v0, 0x119C($s2)
    ctx->pc = 0x2f0c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4508)));
label_2f0c18:
    // 0x2f0c18: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2f0c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2f0c1c:
    // 0x2f0c1c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x2f0c1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f0c20:
    // 0x2f0c20: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
label_2f0c24:
    if (ctx->pc == 0x2F0C24u) {
        ctx->pc = 0x2F0C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0C20u;
        // 0x2f0c24: 0x51940  sll         $v1, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0C28u;
        goto label_2f0c28;
    }
    ctx->pc = 0x2F0C20u;
    {
        const bool branch_taken_0x2f0c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F0C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0C20u;
        // 0x2f0c24: 0x51940  sll         $v1, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0c20) {
            ctx->pc = 0x2F0B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0b38;
        }
    }
    ctx->pc = 0x2F0C28u;
label_2f0c28:
    // 0x2f0c28: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2f0c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f0c2c:
    // 0x2f0c2c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2f0c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f0c30:
    // 0x2f0c30: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2f0c30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f0c34:
    // 0x2f0c34: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2f0c34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f0c38:
    // 0x2f0c38: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2f0c38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f0c3c:
    // 0x2f0c3c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2f0c3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f0c40:
    // 0x2f0c40: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2f0c40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f0c44:
    // 0x2f0c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f0c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f0c48:
    // 0x2f0c48: 0x3e00008  jr          $ra
label_2f0c4c:
    if (ctx->pc == 0x2F0C4Cu) {
        ctx->pc = 0x2F0C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0C48u;
        // 0x2f0c4c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F0C50u;
        goto label_fallthrough_0x2f0c48;
    }
    ctx->pc = 0x2F0C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F0C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0C48u;
        // 0x2f0c4c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f0c48:
    ctx->pc = 0x2F0C50u;
}
