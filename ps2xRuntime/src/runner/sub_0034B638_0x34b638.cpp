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

// Function: sub_0034B638
// Address: 0x34b638 - 0x34ba68
void sub_0034B638_0x34b638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034B638_0x34b638");
#endif

    switch (ctx->pc) {
        case 0x34b638u: goto label_34b638;
        case 0x34b63cu: goto label_34b63c;
        case 0x34b640u: goto label_34b640;
        case 0x34b644u: goto label_34b644;
        case 0x34b648u: goto label_34b648;
        case 0x34b64cu: goto label_34b64c;
        case 0x34b650u: goto label_34b650;
        case 0x34b654u: goto label_34b654;
        case 0x34b658u: goto label_34b658;
        case 0x34b65cu: goto label_34b65c;
        case 0x34b660u: goto label_34b660;
        case 0x34b664u: goto label_34b664;
        case 0x34b668u: goto label_34b668;
        case 0x34b66cu: goto label_34b66c;
        case 0x34b670u: goto label_34b670;
        case 0x34b674u: goto label_34b674;
        case 0x34b678u: goto label_34b678;
        case 0x34b67cu: goto label_34b67c;
        case 0x34b680u: goto label_34b680;
        case 0x34b684u: goto label_34b684;
        case 0x34b688u: goto label_34b688;
        case 0x34b68cu: goto label_34b68c;
        case 0x34b690u: goto label_34b690;
        case 0x34b694u: goto label_34b694;
        case 0x34b698u: goto label_34b698;
        case 0x34b69cu: goto label_34b69c;
        case 0x34b6a0u: goto label_34b6a0;
        case 0x34b6a4u: goto label_34b6a4;
        case 0x34b6a8u: goto label_34b6a8;
        case 0x34b6acu: goto label_34b6ac;
        case 0x34b6b0u: goto label_34b6b0;
        case 0x34b6b4u: goto label_34b6b4;
        case 0x34b6b8u: goto label_34b6b8;
        case 0x34b6bcu: goto label_34b6bc;
        case 0x34b6c0u: goto label_34b6c0;
        case 0x34b6c4u: goto label_34b6c4;
        case 0x34b6c8u: goto label_34b6c8;
        case 0x34b6ccu: goto label_34b6cc;
        case 0x34b6d0u: goto label_34b6d0;
        case 0x34b6d4u: goto label_34b6d4;
        case 0x34b6d8u: goto label_34b6d8;
        case 0x34b6dcu: goto label_34b6dc;
        case 0x34b6e0u: goto label_34b6e0;
        case 0x34b6e4u: goto label_34b6e4;
        case 0x34b6e8u: goto label_34b6e8;
        case 0x34b6ecu: goto label_34b6ec;
        case 0x34b6f0u: goto label_34b6f0;
        case 0x34b6f4u: goto label_34b6f4;
        case 0x34b6f8u: goto label_34b6f8;
        case 0x34b6fcu: goto label_34b6fc;
        case 0x34b700u: goto label_34b700;
        case 0x34b704u: goto label_34b704;
        case 0x34b708u: goto label_34b708;
        case 0x34b70cu: goto label_34b70c;
        case 0x34b710u: goto label_34b710;
        case 0x34b714u: goto label_34b714;
        case 0x34b718u: goto label_34b718;
        case 0x34b71cu: goto label_34b71c;
        case 0x34b720u: goto label_34b720;
        case 0x34b724u: goto label_34b724;
        case 0x34b728u: goto label_34b728;
        case 0x34b72cu: goto label_34b72c;
        case 0x34b730u: goto label_34b730;
        case 0x34b734u: goto label_34b734;
        case 0x34b738u: goto label_34b738;
        case 0x34b73cu: goto label_34b73c;
        case 0x34b740u: goto label_34b740;
        case 0x34b744u: goto label_34b744;
        case 0x34b748u: goto label_34b748;
        case 0x34b74cu: goto label_34b74c;
        case 0x34b750u: goto label_34b750;
        case 0x34b754u: goto label_34b754;
        case 0x34b758u: goto label_34b758;
        case 0x34b75cu: goto label_34b75c;
        case 0x34b760u: goto label_34b760;
        case 0x34b764u: goto label_34b764;
        case 0x34b768u: goto label_34b768;
        case 0x34b76cu: goto label_34b76c;
        case 0x34b770u: goto label_34b770;
        case 0x34b774u: goto label_34b774;
        case 0x34b778u: goto label_34b778;
        case 0x34b77cu: goto label_34b77c;
        case 0x34b780u: goto label_34b780;
        case 0x34b784u: goto label_34b784;
        case 0x34b788u: goto label_34b788;
        case 0x34b78cu: goto label_34b78c;
        case 0x34b790u: goto label_34b790;
        case 0x34b794u: goto label_34b794;
        case 0x34b798u: goto label_34b798;
        case 0x34b79cu: goto label_34b79c;
        case 0x34b7a0u: goto label_34b7a0;
        case 0x34b7a4u: goto label_34b7a4;
        case 0x34b7a8u: goto label_34b7a8;
        case 0x34b7acu: goto label_34b7ac;
        case 0x34b7b0u: goto label_34b7b0;
        case 0x34b7b4u: goto label_34b7b4;
        case 0x34b7b8u: goto label_34b7b8;
        case 0x34b7bcu: goto label_34b7bc;
        case 0x34b7c0u: goto label_34b7c0;
        case 0x34b7c4u: goto label_34b7c4;
        case 0x34b7c8u: goto label_34b7c8;
        case 0x34b7ccu: goto label_34b7cc;
        case 0x34b7d0u: goto label_34b7d0;
        case 0x34b7d4u: goto label_34b7d4;
        case 0x34b7d8u: goto label_34b7d8;
        case 0x34b7dcu: goto label_34b7dc;
        case 0x34b7e0u: goto label_34b7e0;
        case 0x34b7e4u: goto label_34b7e4;
        case 0x34b7e8u: goto label_34b7e8;
        case 0x34b7ecu: goto label_34b7ec;
        case 0x34b7f0u: goto label_34b7f0;
        case 0x34b7f4u: goto label_34b7f4;
        case 0x34b7f8u: goto label_34b7f8;
        case 0x34b7fcu: goto label_34b7fc;
        case 0x34b800u: goto label_34b800;
        case 0x34b804u: goto label_34b804;
        case 0x34b808u: goto label_34b808;
        case 0x34b80cu: goto label_34b80c;
        case 0x34b810u: goto label_34b810;
        case 0x34b814u: goto label_34b814;
        case 0x34b818u: goto label_34b818;
        case 0x34b81cu: goto label_34b81c;
        case 0x34b820u: goto label_34b820;
        case 0x34b824u: goto label_34b824;
        case 0x34b828u: goto label_34b828;
        case 0x34b82cu: goto label_34b82c;
        case 0x34b830u: goto label_34b830;
        case 0x34b834u: goto label_34b834;
        case 0x34b838u: goto label_34b838;
        case 0x34b83cu: goto label_34b83c;
        case 0x34b840u: goto label_34b840;
        case 0x34b844u: goto label_34b844;
        case 0x34b848u: goto label_34b848;
        case 0x34b84cu: goto label_34b84c;
        case 0x34b850u: goto label_34b850;
        case 0x34b854u: goto label_34b854;
        case 0x34b858u: goto label_34b858;
        case 0x34b85cu: goto label_34b85c;
        case 0x34b860u: goto label_34b860;
        case 0x34b864u: goto label_34b864;
        case 0x34b868u: goto label_34b868;
        case 0x34b86cu: goto label_34b86c;
        case 0x34b870u: goto label_34b870;
        case 0x34b874u: goto label_34b874;
        case 0x34b878u: goto label_34b878;
        case 0x34b87cu: goto label_34b87c;
        case 0x34b880u: goto label_34b880;
        case 0x34b884u: goto label_34b884;
        case 0x34b888u: goto label_34b888;
        case 0x34b88cu: goto label_34b88c;
        case 0x34b890u: goto label_34b890;
        case 0x34b894u: goto label_34b894;
        case 0x34b898u: goto label_34b898;
        case 0x34b89cu: goto label_34b89c;
        case 0x34b8a0u: goto label_34b8a0;
        case 0x34b8a4u: goto label_34b8a4;
        case 0x34b8a8u: goto label_34b8a8;
        case 0x34b8acu: goto label_34b8ac;
        case 0x34b8b0u: goto label_34b8b0;
        case 0x34b8b4u: goto label_34b8b4;
        case 0x34b8b8u: goto label_34b8b8;
        case 0x34b8bcu: goto label_34b8bc;
        case 0x34b8c0u: goto label_34b8c0;
        case 0x34b8c4u: goto label_34b8c4;
        case 0x34b8c8u: goto label_34b8c8;
        case 0x34b8ccu: goto label_34b8cc;
        case 0x34b8d0u: goto label_34b8d0;
        case 0x34b8d4u: goto label_34b8d4;
        case 0x34b8d8u: goto label_34b8d8;
        case 0x34b8dcu: goto label_34b8dc;
        case 0x34b8e0u: goto label_34b8e0;
        case 0x34b8e4u: goto label_34b8e4;
        case 0x34b8e8u: goto label_34b8e8;
        case 0x34b8ecu: goto label_34b8ec;
        case 0x34b8f0u: goto label_34b8f0;
        case 0x34b8f4u: goto label_34b8f4;
        case 0x34b8f8u: goto label_34b8f8;
        case 0x34b8fcu: goto label_34b8fc;
        case 0x34b900u: goto label_34b900;
        case 0x34b904u: goto label_34b904;
        case 0x34b908u: goto label_34b908;
        case 0x34b90cu: goto label_34b90c;
        case 0x34b910u: goto label_34b910;
        case 0x34b914u: goto label_34b914;
        case 0x34b918u: goto label_34b918;
        case 0x34b91cu: goto label_34b91c;
        case 0x34b920u: goto label_34b920;
        case 0x34b924u: goto label_34b924;
        case 0x34b928u: goto label_34b928;
        case 0x34b92cu: goto label_34b92c;
        case 0x34b930u: goto label_34b930;
        case 0x34b934u: goto label_34b934;
        case 0x34b938u: goto label_34b938;
        case 0x34b93cu: goto label_34b93c;
        case 0x34b940u: goto label_34b940;
        case 0x34b944u: goto label_34b944;
        case 0x34b948u: goto label_34b948;
        case 0x34b94cu: goto label_34b94c;
        case 0x34b950u: goto label_34b950;
        case 0x34b954u: goto label_34b954;
        case 0x34b958u: goto label_34b958;
        case 0x34b95cu: goto label_34b95c;
        case 0x34b960u: goto label_34b960;
        case 0x34b964u: goto label_34b964;
        case 0x34b968u: goto label_34b968;
        case 0x34b96cu: goto label_34b96c;
        case 0x34b970u: goto label_34b970;
        case 0x34b974u: goto label_34b974;
        case 0x34b978u: goto label_34b978;
        case 0x34b97cu: goto label_34b97c;
        case 0x34b980u: goto label_34b980;
        case 0x34b984u: goto label_34b984;
        case 0x34b988u: goto label_34b988;
        case 0x34b98cu: goto label_34b98c;
        case 0x34b990u: goto label_34b990;
        case 0x34b994u: goto label_34b994;
        case 0x34b998u: goto label_34b998;
        case 0x34b99cu: goto label_34b99c;
        case 0x34b9a0u: goto label_34b9a0;
        case 0x34b9a4u: goto label_34b9a4;
        case 0x34b9a8u: goto label_34b9a8;
        case 0x34b9acu: goto label_34b9ac;
        case 0x34b9b0u: goto label_34b9b0;
        case 0x34b9b4u: goto label_34b9b4;
        case 0x34b9b8u: goto label_34b9b8;
        case 0x34b9bcu: goto label_34b9bc;
        case 0x34b9c0u: goto label_34b9c0;
        case 0x34b9c4u: goto label_34b9c4;
        case 0x34b9c8u: goto label_34b9c8;
        case 0x34b9ccu: goto label_34b9cc;
        case 0x34b9d0u: goto label_34b9d0;
        case 0x34b9d4u: goto label_34b9d4;
        case 0x34b9d8u: goto label_34b9d8;
        case 0x34b9dcu: goto label_34b9dc;
        case 0x34b9e0u: goto label_34b9e0;
        case 0x34b9e4u: goto label_34b9e4;
        case 0x34b9e8u: goto label_34b9e8;
        case 0x34b9ecu: goto label_34b9ec;
        case 0x34b9f0u: goto label_34b9f0;
        case 0x34b9f4u: goto label_34b9f4;
        case 0x34b9f8u: goto label_34b9f8;
        case 0x34b9fcu: goto label_34b9fc;
        case 0x34ba00u: goto label_34ba00;
        case 0x34ba04u: goto label_34ba04;
        case 0x34ba08u: goto label_34ba08;
        case 0x34ba0cu: goto label_34ba0c;
        case 0x34ba10u: goto label_34ba10;
        case 0x34ba14u: goto label_34ba14;
        case 0x34ba18u: goto label_34ba18;
        case 0x34ba1cu: goto label_34ba1c;
        case 0x34ba20u: goto label_34ba20;
        case 0x34ba24u: goto label_34ba24;
        case 0x34ba28u: goto label_34ba28;
        case 0x34ba2cu: goto label_34ba2c;
        case 0x34ba30u: goto label_34ba30;
        case 0x34ba34u: goto label_34ba34;
        case 0x34ba38u: goto label_34ba38;
        case 0x34ba3cu: goto label_34ba3c;
        case 0x34ba40u: goto label_34ba40;
        case 0x34ba44u: goto label_34ba44;
        case 0x34ba48u: goto label_34ba48;
        case 0x34ba4cu: goto label_34ba4c;
        case 0x34ba50u: goto label_34ba50;
        case 0x34ba54u: goto label_34ba54;
        case 0x34ba58u: goto label_34ba58;
        case 0x34ba5cu: goto label_34ba5c;
        case 0x34ba60u: goto label_34ba60;
        case 0x34ba64u: goto label_34ba64;
        default: break;
    }

    ctx->pc = 0x34b638u;

label_34b638:
    // 0x34b638: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x34b638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_34b63c:
    // 0x34b63c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x34b63cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34b640:
    // 0x34b640: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x34b640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_34b644:
    // 0x34b644: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34b644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34b648:
    // 0x34b648: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x34b648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_34b64c:
    // 0x34b64c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x34b64cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_34b650:
    // 0x34b650: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x34b650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_34b654:
    // 0x34b654: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x34b654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_34b658:
    // 0x34b658: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x34b658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_34b65c:
    // 0x34b65c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x34b65cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34b660:
    // 0x34b660: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x34b660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_34b664:
    // 0x34b664: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x34b664u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34b668:
    // 0x34b668: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x34b668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_34b66c:
    // 0x34b66c: 0x24a5fc08  addiu       $a1, $a1, -0x3F8
    ctx->pc = 0x34b66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966280));
label_34b670:
    // 0x34b670: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x34b670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_34b674:
    // 0x34b674: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x34b674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_34b678:
    // 0x34b678: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x34b678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_34b67c:
    // 0x34b67c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x34b67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_34b680:
    // 0x34b680: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x34b680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_34b684:
    // 0x34b684: 0x8fb60118  lw          $s6, 0x118($sp)
    ctx->pc = 0x34b684u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_34b688:
    // 0x34b688: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x34b688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34b68c:
    // 0x34b68c: 0x8fbe0110  lw          $fp, 0x110($sp)
    ctx->pc = 0x34b68cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_34b690:
    // 0x34b690: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x34b690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_34b694:
    // 0x34b694: 0x8c470044  lw          $a3, 0x44($v0)
    ctx->pc = 0x34b694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_34b698:
    // 0x34b698: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x34b698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_34b69c:
    // 0x34b69c: 0xafa90060  sw          $t1, 0x60($sp)
    ctx->pc = 0x34b69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 9));
label_34b6a0:
    // 0x34b6a0: 0xafaa0064  sw          $t2, 0x64($sp)
    ctx->pc = 0x34b6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 10));
label_34b6a4:
    // 0x34b6a4: 0xafab0068  sw          $t3, 0x68($sp)
    ctx->pc = 0x34b6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 11));
label_34b6a8:
    // 0x34b6a8: 0xe0f809  jalr        $a3
label_34b6ac:
    if (ctx->pc == 0x34B6ACu) {
        ctx->pc = 0x34B6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B6A8u;
        // 0x34b6ac: 0x8fb70120  lw          $s7, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B6B0u;
        goto label_34b6b0;
    }
    ctx->pc = 0x34B6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x34B6B0u);
        ctx->pc = 0x34B6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B6A8u;
        // 0x34b6ac: 0x8fb70120  lw          $s7, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B6A8u, 0x34B6B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B6B0u;
label_34b6b0:
    // 0x34b6b0: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x34b6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34b6b4:
    // 0x34b6b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34b6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34b6b8:
    // 0x34b6b8: 0x24a5fc28  addiu       $a1, $a1, -0x3D8
    ctx->pc = 0x34b6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966312));
label_34b6bc:
    // 0x34b6bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34b6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b6c0:
    // 0x34b6c0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x34b6c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_34b6c4:
    // 0x34b6c4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x34b6c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_34b6c8:
    // 0x34b6c8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34b6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34b6cc:
    // 0x34b6cc: 0x40f809  jalr        $v0
label_34b6d0:
    if (ctx->pc == 0x34B6D0u) {
        ctx->pc = 0x34B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B6CCu;
        // 0x34b6d0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B6D4u;
        goto label_34b6d4;
    }
    ctx->pc = 0x34B6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B6D4u);
        ctx->pc = 0x34B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B6CCu;
        // 0x34b6d0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B6CCu, 0x34B6D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B6D4u;
label_34b6d4:
    // 0x34b6d4: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x34b6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34b6d8:
    // 0x34b6d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34b6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34b6dc:
    // 0x34b6dc: 0x24a5fc30  addiu       $a1, $a1, -0x3D0
    ctx->pc = 0x34b6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966320));
label_34b6e0:
    // 0x34b6e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34b6e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b6e4:
    // 0x34b6e4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x34b6e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_34b6e8:
    // 0x34b6e8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x34b6e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_34b6ec:
    // 0x34b6ec: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34b6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34b6f0:
    // 0x34b6f0: 0x40f809  jalr        $v0
label_34b6f4:
    if (ctx->pc == 0x34B6F4u) {
        ctx->pc = 0x34B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B6F0u;
        // 0x34b6f4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B6F8u;
        goto label_34b6f8;
    }
    ctx->pc = 0x34B6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B6F8u);
        ctx->pc = 0x34B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B6F0u;
        // 0x34b6f4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B6F0u, 0x34B6F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B6F8u;
label_34b6f8:
    // 0x34b6f8: 0x12c0002c  beqz        $s6, . + 4 + (0x2C << 2)
label_34b6fc:
    if (ctx->pc == 0x34B6FCu) {
        ctx->pc = 0x34B700u;
        goto label_34b700;
    }
    ctx->pc = 0x34B6F8u;
    {
        const bool branch_taken_0x34b6f8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b6f8) {
            ctx->pc = 0x34B7ACu;
            goto label_34b7ac;
        }
    }
    ctx->pc = 0x34B700u;
label_34b700:
    // 0x34b700: 0xc1171ac  jal         func_45C6B0
label_34b704:
    if (ctx->pc == 0x34B704u) {
        ctx->pc = 0x34B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B700u;
        // 0x34b704: 0x3c120018  lui         $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B708u;
        goto label_34b708;
    }
    ctx->pc = 0x34B700u;
    SET_GPR_U32(ctx, 31, 0x34B708u);
    ctx->pc = 0x34B704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B700u;
    // 0x34b704: 0x3c120018  lui         $s2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)24 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34B700u, 0x34B708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B708u;
label_34b708:
    // 0x34b708: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34b708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34b70c:
    // 0x34b70c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34b70cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34b710:
    // 0x34b710: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x34b710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34b714:
    // 0x34b714: 0xa0f809  jalr        $a1
label_34b718:
    if (ctx->pc == 0x34B718u) {
        ctx->pc = 0x34B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B714u;
        // 0x34b718: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B71Cu;
        goto label_34b71c;
    }
    ctx->pc = 0x34B714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34B71Cu);
        ctx->pc = 0x34B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B714u;
        // 0x34b718: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B714u, 0x34B71Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B71Cu;
label_34b71c:
    // 0x34b71c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x34b71cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b720:
    // 0x34b720: 0x8e900004  lw          $s0, 0x4($s4)
    ctx->pc = 0x34b720u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34b724:
    // 0x34b724: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x34b724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_34b728:
    // 0x34b728: 0x86110048  lh          $s1, 0x48($s0)
    ctx->pc = 0x34b728u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
label_34b72c:
    // 0x34b72c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x34b72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b730:
    // 0x34b730: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34b730u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_34b734:
    // 0x34b734: 0x2652e730  addiu       $s2, $s2, -0x18D0
    ctx->pc = 0x34b734u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294960944));
label_34b738:
    // 0x34b738: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x34b738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_34b73c:
    // 0x34b73c: 0x2918821  addu        $s1, $s4, $s1
    ctx->pc = 0x34b73cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
label_34b740:
    // 0x34b740: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x34b740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_34b744:
    // 0x34b744: 0x26100048  addiu       $s0, $s0, 0x48
    ctx->pc = 0x34b744u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_34b748:
    // 0x34b748: 0x40f809  jalr        $v0
label_34b74c:
    if (ctx->pc == 0x34B74Cu) {
        ctx->pc = 0x34B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B748u;
        // 0x34b74c: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B750u;
        goto label_34b750;
    }
    ctx->pc = 0x34B748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B750u);
        ctx->pc = 0x34B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B748u;
        // 0x34b74c: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B748u, 0x34B750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B750u;
label_34b750:
    // 0x34b750: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34b750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34b754:
    // 0x34b754: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34b754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b758:
    // 0x34b758: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34b758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34b75c:
    // 0x34b75c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b75cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b760:
    // 0x34b760: 0x60f809  jalr        $v1
label_34b764:
    if (ctx->pc == 0x34B764u) {
        ctx->pc = 0x34B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B760u;
        // 0x34b764: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B768u;
        goto label_34b768;
    }
    ctx->pc = 0x34B760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34B768u);
        ctx->pc = 0x34B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B760u;
        // 0x34b764: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B760u, 0x34B768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B768u;
label_34b768:
    // 0x34b768: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x34b768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_34b76c:
    // 0x34b76c: 0xc115d28  jal         func_4574A0
label_34b770:
    if (ctx->pc == 0x34B770u) {
        ctx->pc = 0x34B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B76Cu;
        // 0x34b770: 0xafb60020  sw          $s6, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B774u;
        goto label_34b774;
    }
    ctx->pc = 0x34B76Cu;
    SET_GPR_U32(ctx, 31, 0x34B774u);
    ctx->pc = 0x34B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B76Cu;
    // 0x34b770: 0xafb60020  sw          $s6, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x34B76Cu, 0x34B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B774u;
label_34b774:
    // 0x34b774: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
label_34b778:
    if (ctx->pc == 0x34B778u) {
        ctx->pc = 0x34B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B774u;
        // 0x34b778: 0xafb30030  sw          $s3, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B77Cu;
        goto label_34b77c;
    }
    ctx->pc = 0x34B774u;
    {
        const bool branch_taken_0x34b774 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B774u;
        // 0x34b778: 0xafb30030  sw          $s3, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b774) {
            ctx->pc = 0x34B798u;
            goto label_34b798;
        }
    }
    ctx->pc = 0x34B77Cu;
label_34b77c:
    // 0x34b77c: 0xc115d28  jal         func_4574A0
label_34b780:
    if (ctx->pc == 0x34B780u) {
        ctx->pc = 0x34B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B77Cu;
        // 0x34b780: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B784u;
        goto label_34b784;
    }
    ctx->pc = 0x34B77Cu;
    SET_GPR_U32(ctx, 31, 0x34B784u);
    ctx->pc = 0x34B780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B77Cu;
    // 0x34b780: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x34B77Cu, 0x34B784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B784u;
label_34b784:
    // 0x34b784: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x34b784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_34b788:
    // 0x34b788: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_34b78c:
    if (ctx->pc == 0x34B78Cu) {
        ctx->pc = 0x34B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B788u;
        // 0x34b78c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B790u;
        goto label_34b790;
    }
    ctx->pc = 0x34B788u;
    {
        const bool branch_taken_0x34b788 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b788) {
            ctx->pc = 0x34B78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B788u;
            // 0x34b78c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B79Cu;
            goto label_34b79c;
        }
    }
    ctx->pc = 0x34B790u;
label_34b790:
    // 0x34b790: 0xc115d3c  jal         func_4574F0
label_34b794:
    if (ctx->pc == 0x34B794u) {
        ctx->pc = 0x34B798u;
        goto label_34b798;
    }
    ctx->pc = 0x34B790u;
    SET_GPR_U32(ctx, 31, 0x34B798u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34B790u, 0x34B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B798u;
label_34b798:
    // 0x34b798: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x34b798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_34b79c:
    // 0x34b79c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_34b7a0:
    if (ctx->pc == 0x34B7A0u) {
        ctx->pc = 0x34B7A4u;
        goto label_34b7a4;
    }
    ctx->pc = 0x34B79Cu;
    {
        const bool branch_taken_0x34b79c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b79c) {
            ctx->pc = 0x34B7ACu;
            goto label_34b7ac;
        }
    }
    ctx->pc = 0x34B7A4u;
label_34b7a4:
    // 0x34b7a4: 0xc115d3c  jal         func_4574F0
label_34b7a8:
    if (ctx->pc == 0x34B7A8u) {
        ctx->pc = 0x34B7ACu;
        goto label_34b7ac;
    }
    ctx->pc = 0x34B7A4u;
    SET_GPR_U32(ctx, 31, 0x34B7ACu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34B7A4u, 0x34B7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B7ACu;
label_34b7ac:
    // 0x34b7ac: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
label_34b7b0:
    if (ctx->pc == 0x34B7B0u) {
        ctx->pc = 0x34B7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B7ACu;
        // 0x34b7b0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B7B4u;
        goto label_34b7b4;
    }
    ctx->pc = 0x34B7ACu;
    {
        const bool branch_taken_0x34b7ac = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B7ACu;
        // 0x34b7b0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b7ac) {
            ctx->pc = 0x34B7D0u;
            goto label_34b7d0;
        }
    }
    ctx->pc = 0x34B7B4u;
label_34b7b4:
    // 0x34b7b4: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x34b7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34b7b8:
    // 0x34b7b8: 0x24a5fc10  addiu       $a1, $a1, -0x3F0
    ctx->pc = 0x34b7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966288));
label_34b7bc:
    // 0x34b7bc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x34b7bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34b7c0:
    // 0x34b7c0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x34b7c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_34b7c4:
    // 0x34b7c4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x34b7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_34b7c8:
    // 0x34b7c8: 0x40f809  jalr        $v0
label_34b7cc:
    if (ctx->pc == 0x34B7CCu) {
        ctx->pc = 0x34B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B7C8u;
        // 0x34b7cc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B7D0u;
        goto label_34b7d0;
    }
    ctx->pc = 0x34B7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B7D0u);
        ctx->pc = 0x34B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B7C8u;
        // 0x34b7cc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B7C8u, 0x34B7D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B7D0u;
label_34b7d0:
    // 0x34b7d0: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x34b7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34b7d4:
    // 0x34b7d4: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x34b7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
label_34b7d8:
    // 0x34b7d8: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x34b7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_34b7dc:
    // 0x34b7dc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34b7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34b7e0:
    // 0x34b7e0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x34b7e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_34b7e4:
    // 0x34b7e4: 0x24a5e750  addiu       $a1, $a1, -0x18B0
    ctx->pc = 0x34b7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960976));
label_34b7e8:
    // 0x34b7e8: 0x8c680034  lw          $t0, 0x34($v1)
    ctx->pc = 0x34b7e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34b7ec:
    // 0x34b7ec: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x34b7ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_34b7f0:
    // 0x34b7f0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x34b7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_34b7f4:
    // 0x34b7f4: 0x34c20008  ori         $v0, $a2, 0x8
    ctx->pc = 0x34b7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8);
label_34b7f8:
    // 0x34b7f8: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x34b7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_34b7fc:
    // 0x34b7fc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x34b7fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_34b800:
    // 0x34b800: 0x100f809  jalr        $t0
label_34b804:
    if (ctx->pc == 0x34B804u) {
        ctx->pc = 0x34B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B800u;
        // 0x34b804: 0x43300b  movn        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B808u;
        goto label_34b808;
    }
    ctx->pc = 0x34B800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x34B808u);
        ctx->pc = 0x34B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B800u;
        // 0x34b804: 0x43300b  movn        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B800u, 0x34B808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B808u;
label_34b808:
    // 0x34b808: 0x12e00011  beqz        $s7, . + 4 + (0x11 << 2)
label_34b80c:
    if (ctx->pc == 0x34B80Cu) {
        ctx->pc = 0x34B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B808u;
        // 0x34b80c: 0x3c120091  lui         $s2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B810u;
        goto label_34b810;
    }
    ctx->pc = 0x34B808u;
    {
        const bool branch_taken_0x34b808 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B808u;
        // 0x34b80c: 0x3c120091  lui         $s2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b808) {
            ctx->pc = 0x34B850u;
            goto label_34b850;
        }
    }
    ctx->pc = 0x34B810u;
label_34b810:
    // 0x34b810: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x34b810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_34b814:
    // 0x34b814: 0x8e910004  lw          $s1, 0x4($s4)
    ctx->pc = 0x34b814u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34b818:
    // 0x34b818: 0x2652fc38  addiu       $s2, $s2, -0x3C8
    ctx->pc = 0x34b818u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966328));
label_34b81c:
    // 0x34b81c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34b81cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34b820:
    // 0x34b820: 0x86300030  lh          $s0, 0x30($s1)
    ctx->pc = 0x34b820u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
label_34b824:
    // 0x34b824: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x34b824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34b828:
    // 0x34b828: 0x26310030  addiu       $s1, $s1, 0x30
    ctx->pc = 0x34b828u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_34b82c:
    // 0x34b82c: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x34b82cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
label_34b830:
    // 0x34b830: 0x40f809  jalr        $v0
label_34b834:
    if (ctx->pc == 0x34B834u) {
        ctx->pc = 0x34B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B830u;
        // 0x34b834: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B838u;
        goto label_34b838;
    }
    ctx->pc = 0x34B830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B838u);
        ctx->pc = 0x34B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B830u;
        // 0x34b834: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B830u, 0x34B838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B838u;
label_34b838:
    // 0x34b838: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34b838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34b83c:
    // 0x34b83c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b840:
    // 0x34b840: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34b840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34b844:
    // 0x34b844: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b848:
    // 0x34b848: 0x60f809  jalr        $v1
label_34b84c:
    if (ctx->pc == 0x34B84Cu) {
        ctx->pc = 0x34B84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B848u;
        // 0x34b84c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B850u;
        goto label_34b850;
    }
    ctx->pc = 0x34B848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34B850u);
        ctx->pc = 0x34B84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B848u;
        // 0x34b84c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B848u, 0x34B850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B850u;
label_34b850:
    // 0x34b850: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x34b850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_34b854:
    // 0x34b854: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_34b858:
    if (ctx->pc == 0x34B858u) {
        ctx->pc = 0x34B858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B854u;
        // 0x34b858: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B85Cu;
        goto label_34b85c;
    }
    ctx->pc = 0x34B854u;
    {
        const bool branch_taken_0x34b854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B854u;
        // 0x34b858: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b854) {
            ctx->pc = 0x34B87Cu;
            goto label_34b87c;
        }
    }
    ctx->pc = 0x34B85Cu;
label_34b85c:
    // 0x34b85c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x34b85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34b860:
    // 0x34b860: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34b860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34b864:
    // 0x34b864: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x34b864u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_34b868:
    // 0x34b868: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x34b868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_34b86c:
    // 0x34b86c: 0x24a5e760  addiu       $a1, $a1, -0x18A0
    ctx->pc = 0x34b86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960992));
label_34b870:
    // 0x34b870: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34b870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34b874:
    // 0x34b874: 0x40f809  jalr        $v0
label_34b878:
    if (ctx->pc == 0x34B878u) {
        ctx->pc = 0x34B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B874u;
        // 0x34b878: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B87Cu;
        goto label_34b87c;
    }
    ctx->pc = 0x34B874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B87Cu);
        ctx->pc = 0x34B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B874u;
        // 0x34b878: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B874u, 0x34B87Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B87Cu;
label_34b87c:
    // 0x34b87c: 0x16a00003  bnez        $s5, . + 4 + (0x3 << 2)
label_34b880:
    if (ctx->pc == 0x34B880u) {
        ctx->pc = 0x34B884u;
        goto label_34b884;
    }
    ctx->pc = 0x34B87Cu;
    {
        const bool branch_taken_0x34b87c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x34b87c) {
            ctx->pc = 0x34B88Cu;
            goto label_34b88c;
        }
    }
    ctx->pc = 0x34B884u;
label_34b884:
    // 0x34b884: 0x13c00032  beqz        $fp, . + 4 + (0x32 << 2)
label_34b888:
    if (ctx->pc == 0x34B888u) {
        ctx->pc = 0x34B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B884u;
        // 0x34b888: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B88Cu;
        goto label_34b88c;
    }
    ctx->pc = 0x34B884u;
    {
        const bool branch_taken_0x34b884 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B884u;
        // 0x34b888: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b884) {
            ctx->pc = 0x34B950u;
            goto label_34b950;
        }
    }
    ctx->pc = 0x34B88Cu;
label_34b88c:
    // 0x34b88c: 0xc117170  jal         func_45C5C0
label_34b890:
    if (ctx->pc == 0x34B890u) {
        ctx->pc = 0x34B894u;
        goto label_34b894;
    }
    ctx->pc = 0x34B88Cu;
    SET_GPR_U32(ctx, 31, 0x34B894u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B88Cu, 0x34B894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B894u;
label_34b894:
    // 0x34b894: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b898:
    // 0x34b898: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b89c:
    // 0x34b89c: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x34b89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_34b8a0:
    // 0x34b8a0: 0xc11600c  jal         func_458030
label_34b8a4:
    if (ctx->pc == 0x34B8A4u) {
        ctx->pc = 0x34B8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B8A0u;
        // 0x34b8a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B8A8u;
        goto label_34b8a8;
    }
    ctx->pc = 0x34B8A0u;
    SET_GPR_U32(ctx, 31, 0x34B8A8u);
    ctx->pc = 0x34B8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B8A0u;
    // 0x34b8a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34B8A0u, 0x34B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B8A8u;
label_34b8a8:
    // 0x34b8a8: 0x12a0000a  beqz        $s5, . + 4 + (0xA << 2)
label_34b8ac:
    if (ctx->pc == 0x34B8ACu) {
        ctx->pc = 0x34B8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B8A8u;
        // 0x34b8ac: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B8B0u;
        goto label_34b8b0;
    }
    ctx->pc = 0x34B8A8u;
    {
        const bool branch_taken_0x34b8a8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B8A8u;
        // 0x34b8ac: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b8a8) {
            ctx->pc = 0x34B8D4u;
            goto label_34b8d4;
        }
    }
    ctx->pc = 0x34B8B0u;
label_34b8b0:
    // 0x34b8b0: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
label_34b8b4:
    if (ctx->pc == 0x34B8B4u) {
        ctx->pc = 0x34B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B8B0u;
        // 0x34b8b4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B8B8u;
        goto label_34b8b8;
    }
    ctx->pc = 0x34B8B0u;
    {
        const bool branch_taken_0x34b8b0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B8B0u;
        // 0x34b8b4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b8b0) {
            ctx->pc = 0x34B8C0u;
            goto label_34b8c0;
        }
    }
    ctx->pc = 0x34B8B8u;
label_34b8b8:
    // 0x34b8b8: 0xc116332  jal         func_458CC8
label_34b8bc:
    if (ctx->pc == 0x34B8BCu) {
        ctx->pc = 0x34B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B8B8u;
        // 0x34b8bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B8C0u;
        goto label_34b8c0;
    }
    ctx->pc = 0x34B8B8u;
    SET_GPR_U32(ctx, 31, 0x34B8C0u);
    ctx->pc = 0x34B8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B8B8u;
    // 0x34b8bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x34B8B8u, 0x34B8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B8C0u;
label_34b8c0:
    // 0x34b8c0: 0x8f852478  lw          $a1, 0x2478($gp)
    ctx->pc = 0x34b8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 9336)));
label_34b8c4:
    // 0x34b8c4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x34b8c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34b8c8:
    // 0x34b8c8: 0xc116110  jal         func_458440
label_34b8cc:
    if (ctx->pc == 0x34B8CCu) {
        ctx->pc = 0x34B8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B8C8u;
        // 0x34b8cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B8D0u;
        goto label_34b8d0;
    }
    ctx->pc = 0x34B8C8u;
    SET_GPR_U32(ctx, 31, 0x34B8D0u);
    ctx->pc = 0x34B8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B8C8u;
    // 0x34b8cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34B8C8u, 0x34B8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B8D0u;
label_34b8d0:
    // 0x34b8d0: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x34b8d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b8d4:
    // 0x34b8d4: 0x5220001b  beql        $s1, $zero, . + 4 + (0x1B << 2)
label_34b8d8:
    if (ctx->pc == 0x34B8D8u) {
        ctx->pc = 0x34B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B8D4u;
        // 0x34b8d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B8DCu;
        goto label_34b8dc;
    }
    ctx->pc = 0x34B8D4u;
    {
        const bool branch_taken_0x34b8d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b8d4) {
            ctx->pc = 0x34B8D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B8D4u;
            // 0x34b8d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B944u;
            goto label_34b944;
        }
    }
    ctx->pc = 0x34B8DCu;
label_34b8dc:
    // 0x34b8dc: 0xc117170  jal         func_45C5C0
label_34b8e0:
    if (ctx->pc == 0x34B8E0u) {
        ctx->pc = 0x34B8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B8DCu;
        // 0x34b8e0: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B8E4u;
        goto label_34b8e4;
    }
    ctx->pc = 0x34B8DCu;
    SET_GPR_U32(ctx, 31, 0x34B8E4u);
    ctx->pc = 0x34B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B8DCu;
    // 0x34b8e0: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B8DCu, 0x34B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B8E4u;
label_34b8e4:
    // 0x34b8e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b8e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b8e8:
    // 0x34b8e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34b8e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b8ec:
    // 0x34b8ec: 0x24050180  addiu       $a1, $zero, 0x180
    ctx->pc = 0x34b8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
label_34b8f0:
    // 0x34b8f0: 0xc11600c  jal         func_458030
label_34b8f4:
    if (ctx->pc == 0x34B8F4u) {
        ctx->pc = 0x34B8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B8F0u;
        // 0x34b8f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B8F8u;
        goto label_34b8f8;
    }
    ctx->pc = 0x34B8F0u;
    SET_GPR_U32(ctx, 31, 0x34B8F8u);
    ctx->pc = 0x34B8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B8F0u;
    // 0x34b8f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34B8F0u, 0x34B8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B8F8u;
label_34b8f8:
    // 0x34b8f8: 0xc116272  jal         func_4589C8
label_34b8fc:
    if (ctx->pc == 0x34B8FCu) {
        ctx->pc = 0x34B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B8F8u;
        // 0x34b8fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B900u;
        goto label_34b900;
    }
    ctx->pc = 0x34B8F8u;
    SET_GPR_U32(ctx, 31, 0x34B900u);
    ctx->pc = 0x34B8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B8F8u;
    // 0x34b8fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4589C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4589C8u, 0x34B8F8u, 0x34B900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B900u;
label_34b900:
    // 0x34b900: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34b900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b904:
    // 0x34b904: 0xc116332  jal         func_458CC8
label_34b908:
    if (ctx->pc == 0x34B908u) {
        ctx->pc = 0x34B908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B904u;
        // 0x34b908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B90Cu;
        goto label_34b90c;
    }
    ctx->pc = 0x34B904u;
    SET_GPR_U32(ctx, 31, 0x34B90Cu);
    ctx->pc = 0x34B908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B904u;
    // 0x34b908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x34B904u, 0x34B90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B90Cu;
label_34b90c:
    // 0x34b90c: 0xc0d2ef0  jal         func_34BBC0
label_34b910:
    if (ctx->pc == 0x34B910u) {
        ctx->pc = 0x34B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B90Cu;
        // 0x34b910: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B914u;
        goto label_34b914;
    }
    ctx->pc = 0x34B90Cu;
    SET_GPR_U32(ctx, 31, 0x34B914u);
    ctx->pc = 0x34B910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B90Cu;
    // 0x34b910: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BBC0u, 0x34B90Cu, 0x34B914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B914u;
label_34b914:
    // 0x34b914: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x34b914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34b918:
    // 0x34b918: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34b918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34b91c:
    // 0x34b91c: 0x24a5fc00  addiu       $a1, $a1, -0x400
    ctx->pc = 0x34b91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966272));
label_34b920:
    // 0x34b920: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34b920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b924:
    // 0x34b924: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x34b924u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_34b928:
    // 0x34b928: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x34b928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_34b92c:
    // 0x34b92c: 0x40f809  jalr        $v0
label_34b930:
    if (ctx->pc == 0x34B930u) {
        ctx->pc = 0x34B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B92Cu;
        // 0x34b930: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B934u;
        goto label_34b934;
    }
    ctx->pc = 0x34B92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B934u);
        ctx->pc = 0x34B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B92Cu;
        // 0x34b930: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B92Cu, 0x34B934u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B934u;
label_34b934:
    // 0x34b934: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b938:
    // 0x34b938: 0xc11608c  jal         func_458230
label_34b93c:
    if (ctx->pc == 0x34B93Cu) {
        ctx->pc = 0x34B93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B938u;
        // 0x34b93c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B940u;
        goto label_34b940;
    }
    ctx->pc = 0x34B938u;
    SET_GPR_U32(ctx, 31, 0x34B940u);
    ctx->pc = 0x34B93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B938u;
    // 0x34b93c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34B938u, 0x34B940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B940u;
label_34b940:
    // 0x34b940: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b944:
    // 0x34b944: 0xc11608c  jal         func_458230
label_34b948:
    if (ctx->pc == 0x34B948u) {
        ctx->pc = 0x34B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B944u;
        // 0x34b948: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B94Cu;
        goto label_34b94c;
    }
    ctx->pc = 0x34B944u;
    SET_GPR_U32(ctx, 31, 0x34B94Cu);
    ctx->pc = 0x34B948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B944u;
    // 0x34b948: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34B944u, 0x34B94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B94Cu;
label_34b94c:
    // 0x34b94c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x34b94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_34b950:
    // 0x34b950: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x34b950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_34b954:
    // 0x34b954: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x34b954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_34b958:
    // 0x34b958: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x34b958u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_34b95c:
    // 0x34b95c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x34b95cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_34b960:
    // 0x34b960: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x34b960u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_34b964:
    // 0x34b964: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x34b964u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_34b968:
    // 0x34b968: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x34b968u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_34b96c:
    // 0x34b96c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x34b96cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_34b970:
    // 0x34b970: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x34b970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_34b974:
    // 0x34b974: 0x3e00008  jr          $ra
label_34b978:
    if (ctx->pc == 0x34B978u) {
        ctx->pc = 0x34B978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B974u;
        // 0x34b978: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B97Cu;
        goto label_34b97c;
    }
    ctx->pc = 0x34B974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B974u;
        // 0x34b978: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34B97Cu;
label_34b97c:
    // 0x34b97c: 0x0  nop
    ctx->pc = 0x34b97cu;
    // NOP
label_34b980:
    // 0x34b980: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x34b980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_34b984:
    // 0x34b984: 0x24840694  addiu       $a0, $a0, 0x694
    ctx->pc = 0x34b984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1684));
label_34b988:
    // 0x34b988: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x34b988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_34b98c:
    // 0x34b98c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x34b98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_34b990:
    // 0x34b990: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x34b990u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b994:
    // 0x34b994: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x34b994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_34b998:
    // 0x34b998: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x34b998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_34b99c:
    // 0x34b99c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x34b99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_34b9a0:
    // 0x34b9a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34b9a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34b9a4:
    // 0x34b9a4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x34b9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_34b9a8:
    // 0x34b9a8: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_34b9ac:
    if (ctx->pc == 0x34B9ACu) {
        ctx->pc = 0x34B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B9A8u;
        // 0x34b9ac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B9B0u;
        goto label_34b9b0;
    }
    ctx->pc = 0x34B9A8u;
    {
        const bool branch_taken_0x34b9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B9A8u;
        // 0x34b9ac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b9a8) {
            ctx->pc = 0x34BA44u;
            goto label_34ba44;
        }
    }
    ctx->pc = 0x34B9B0u;
label_34b9b0:
    // 0x34b9b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34b9b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34b9b4:
    // 0x34b9b4: 0x0  nop
    ctx->pc = 0x34b9b4u;
    // NOP
label_34b9b8:
    // 0x34b9b8: 0xc115ad6  jal         func_456B58
label_34b9bc:
    if (ctx->pc == 0x34B9BCu) {
        ctx->pc = 0x34B9C0u;
        goto label_34b9c0;
    }
    ctx->pc = 0x34B9B8u;
    SET_GPR_U32(ctx, 31, 0x34B9C0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34B9B8u, 0x34B9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B9C0u;
label_34b9c0:
    // 0x34b9c0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34b9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34b9c4:
    // 0x34b9c4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34b9c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34b9c8:
    // 0x34b9c8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34b9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34b9cc:
    // 0x34b9cc: 0xa0f809  jalr        $a1
label_34b9d0:
    if (ctx->pc == 0x34B9D0u) {
        ctx->pc = 0x34B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B9CCu;
        // 0x34b9d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B9D4u;
        goto label_34b9d4;
    }
    ctx->pc = 0x34B9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34B9D4u);
        ctx->pc = 0x34B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B9CCu;
        // 0x34b9d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B9CCu, 0x34B9D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B9D4u;
label_34b9d4:
    // 0x34b9d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34b9d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b9d8:
    // 0x34b9d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34b9d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34b9dc:
    // 0x34b9dc: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x34b9dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34b9e0:
    // 0x34b9e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34b9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34b9e4:
    // 0x34b9e4: 0x86020070  lh          $v0, 0x70($s0)
    ctx->pc = 0x34b9e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 112)));
label_34b9e8:
    // 0x34b9e8: 0x26100070  addiu       $s0, $s0, 0x70
    ctx->pc = 0x34b9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_34b9ec:
    // 0x34b9ec: 0xc116efa  jal         func_45BBE8
label_34b9f0:
    if (ctx->pc == 0x34B9F0u) {
        ctx->pc = 0x34B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B9ECu;
        // 0x34b9f0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B9F4u;
        goto label_34b9f4;
    }
    ctx->pc = 0x34B9ECu;
    SET_GPR_U32(ctx, 31, 0x34B9F4u);
    ctx->pc = 0x34B9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B9ECu;
    // 0x34b9f0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34B9ECu, 0x34B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B9F4u;
label_34b9f4:
    // 0x34b9f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34b9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34b9f8:
    // 0x34b9f8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34b9f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34b9fc:
    // 0x34b9fc: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x34b9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34ba00:
    // 0x34ba00: 0xa0f809  jalr        $a1
label_34ba04:
    if (ctx->pc == 0x34BA04u) {
        ctx->pc = 0x34BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA00u;
        // 0x34ba04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BA08u;
        goto label_34ba08;
    }
    ctx->pc = 0x34BA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34BA08u);
        ctx->pc = 0x34BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA00u;
        // 0x34ba04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BA00u, 0x34BA08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BA08u;
label_34ba08:
    // 0x34ba08: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34ba08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34ba0c:
    // 0x34ba0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34ba0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34ba10:
    // 0x34ba10: 0x60f809  jalr        $v1
label_34ba14:
    if (ctx->pc == 0x34BA14u) {
        ctx->pc = 0x34BA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA10u;
        // 0x34ba14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BA18u;
        goto label_34ba18;
    }
    ctx->pc = 0x34BA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34BA18u);
        ctx->pc = 0x34BA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA10u;
        // 0x34ba14: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BA10u, 0x34BA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34BA18u;
label_34ba18:
    // 0x34ba18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_34ba1c:
    if (ctx->pc == 0x34BA1Cu) {
        ctx->pc = 0x34BA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA18u;
        // 0x34ba1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BA20u;
        goto label_34ba20;
    }
    ctx->pc = 0x34BA18u;
    {
        const bool branch_taken_0x34ba18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA18u;
        // 0x34ba1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ba18) {
            ctx->pc = 0x34BA30u;
            goto label_34ba30;
        }
    }
    ctx->pc = 0x34BA20u;
label_34ba20:
    // 0x34ba20: 0xc116efa  jal         func_45BBE8
label_34ba24:
    if (ctx->pc == 0x34BA24u) {
        ctx->pc = 0x34BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA20u;
        // 0x34ba24: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BA28u;
        goto label_34ba28;
    }
    ctx->pc = 0x34BA20u;
    SET_GPR_U32(ctx, 31, 0x34BA28u);
    ctx->pc = 0x34BA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BA20u;
    // 0x34ba24: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34BA20u, 0x34BA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34BA28u;
label_34ba28:
    // 0x34ba28: 0x10000006  b           . + 4 + (0x6 << 2)
label_34ba2c:
    if (ctx->pc == 0x34BA2Cu) {
        ctx->pc = 0x34BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA28u;
        // 0x34ba2c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BA30u;
        goto label_34ba30;
    }
    ctx->pc = 0x34BA28u;
    {
        const bool branch_taken_0x34ba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA28u;
        // 0x34ba2c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ba28) {
            ctx->pc = 0x34BA44u;
            goto label_34ba44;
        }
    }
    ctx->pc = 0x34BA30u;
label_34ba30:
    // 0x34ba30: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x34ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34ba34:
    // 0x34ba34: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x34ba34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_34ba38:
    // 0x34ba38: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x34ba38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34ba3c:
    // 0x34ba3c: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
label_34ba40:
    if (ctx->pc == 0x34BA40u) {
        ctx->pc = 0x34BA44u;
        goto label_34ba44;
    }
    ctx->pc = 0x34BA3Cu;
    {
        const bool branch_taken_0x34ba3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34ba3c) {
            ctx->pc = 0x34B9B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34b9b8;
        }
    }
    ctx->pc = 0x34BA44u;
label_34ba44:
    // 0x34ba44: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x34ba44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34ba48:
    // 0x34ba48: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x34ba48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34ba4c:
    // 0x34ba4c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x34ba4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34ba50:
    // 0x34ba50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x34ba50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34ba54:
    // 0x34ba54: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x34ba54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34ba58:
    // 0x34ba58: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x34ba58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34ba5c:
    // 0x34ba5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ba5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ba60:
    // 0x34ba60: 0x3e00008  jr          $ra
label_34ba64:
    if (ctx->pc == 0x34BA64u) {
        ctx->pc = 0x34BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA60u;
        // 0x34ba64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BA68u;
        goto label_fallthrough_0x34ba60;
    }
    ctx->pc = 0x34BA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BA60u;
        // 0x34ba64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34BA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34ba60:
    ctx->pc = 0x34BA68u;
}
