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

// Function: FUN_00316768
// Address: 0x316768 - 0x316bcc
void FUN_00316768_0x316768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00316768_0x316768");
#endif

    switch (ctx->pc) {
        case 0x316768u: goto label_316768;
        case 0x31676cu: goto label_31676c;
        case 0x316770u: goto label_316770;
        case 0x316774u: goto label_316774;
        case 0x316778u: goto label_316778;
        case 0x31677cu: goto label_31677c;
        case 0x316780u: goto label_316780;
        case 0x316784u: goto label_316784;
        case 0x316788u: goto label_316788;
        case 0x31678cu: goto label_31678c;
        case 0x316790u: goto label_316790;
        case 0x316794u: goto label_316794;
        case 0x316798u: goto label_316798;
        case 0x31679cu: goto label_31679c;
        case 0x3167a0u: goto label_3167a0;
        case 0x3167a4u: goto label_3167a4;
        case 0x3167a8u: goto label_3167a8;
        case 0x3167acu: goto label_3167ac;
        case 0x3167b0u: goto label_3167b0;
        case 0x3167b4u: goto label_3167b4;
        case 0x3167b8u: goto label_3167b8;
        case 0x3167bcu: goto label_3167bc;
        case 0x3167c0u: goto label_3167c0;
        case 0x3167c4u: goto label_3167c4;
        case 0x3167c8u: goto label_3167c8;
        case 0x3167ccu: goto label_3167cc;
        case 0x3167d0u: goto label_3167d0;
        case 0x3167d4u: goto label_3167d4;
        case 0x3167d8u: goto label_3167d8;
        case 0x3167dcu: goto label_3167dc;
        case 0x3167e0u: goto label_3167e0;
        case 0x3167e4u: goto label_3167e4;
        case 0x3167e8u: goto label_3167e8;
        case 0x3167ecu: goto label_3167ec;
        case 0x3167f0u: goto label_3167f0;
        case 0x3167f4u: goto label_3167f4;
        case 0x3167f8u: goto label_3167f8;
        case 0x3167fcu: goto label_3167fc;
        case 0x316800u: goto label_316800;
        case 0x316804u: goto label_316804;
        case 0x316808u: goto label_316808;
        case 0x31680cu: goto label_31680c;
        case 0x316810u: goto label_316810;
        case 0x316814u: goto label_316814;
        case 0x316818u: goto label_316818;
        case 0x31681cu: goto label_31681c;
        case 0x316820u: goto label_316820;
        case 0x316824u: goto label_316824;
        case 0x316828u: goto label_316828;
        case 0x31682cu: goto label_31682c;
        case 0x316830u: goto label_316830;
        case 0x316834u: goto label_316834;
        case 0x316838u: goto label_316838;
        case 0x31683cu: goto label_31683c;
        case 0x316840u: goto label_316840;
        case 0x316844u: goto label_316844;
        case 0x316848u: goto label_316848;
        case 0x31684cu: goto label_31684c;
        case 0x316850u: goto label_316850;
        case 0x316854u: goto label_316854;
        case 0x316858u: goto label_316858;
        case 0x31685cu: goto label_31685c;
        case 0x316860u: goto label_316860;
        case 0x316864u: goto label_316864;
        case 0x316868u: goto label_316868;
        case 0x31686cu: goto label_31686c;
        case 0x316870u: goto label_316870;
        case 0x316874u: goto label_316874;
        case 0x316878u: goto label_316878;
        case 0x31687cu: goto label_31687c;
        case 0x316880u: goto label_316880;
        case 0x316884u: goto label_316884;
        case 0x316888u: goto label_316888;
        case 0x31688cu: goto label_31688c;
        case 0x316890u: goto label_316890;
        case 0x316894u: goto label_316894;
        case 0x316898u: goto label_316898;
        case 0x31689cu: goto label_31689c;
        case 0x3168a0u: goto label_3168a0;
        case 0x3168a4u: goto label_3168a4;
        case 0x3168a8u: goto label_3168a8;
        case 0x3168acu: goto label_3168ac;
        case 0x3168b0u: goto label_3168b0;
        case 0x3168b4u: goto label_3168b4;
        case 0x3168b8u: goto label_3168b8;
        case 0x3168bcu: goto label_3168bc;
        case 0x3168c0u: goto label_3168c0;
        case 0x3168c4u: goto label_3168c4;
        case 0x3168c8u: goto label_3168c8;
        case 0x3168ccu: goto label_3168cc;
        case 0x3168d0u: goto label_3168d0;
        case 0x3168d4u: goto label_3168d4;
        case 0x3168d8u: goto label_3168d8;
        case 0x3168dcu: goto label_3168dc;
        case 0x3168e0u: goto label_3168e0;
        case 0x3168e4u: goto label_3168e4;
        case 0x3168e8u: goto label_3168e8;
        case 0x3168ecu: goto label_3168ec;
        case 0x3168f0u: goto label_3168f0;
        case 0x3168f4u: goto label_3168f4;
        case 0x3168f8u: goto label_3168f8;
        case 0x3168fcu: goto label_3168fc;
        case 0x316900u: goto label_316900;
        case 0x316904u: goto label_316904;
        case 0x316908u: goto label_316908;
        case 0x31690cu: goto label_31690c;
        case 0x316910u: goto label_316910;
        case 0x316914u: goto label_316914;
        case 0x316918u: goto label_316918;
        case 0x31691cu: goto label_31691c;
        case 0x316920u: goto label_316920;
        case 0x316924u: goto label_316924;
        case 0x316928u: goto label_316928;
        case 0x31692cu: goto label_31692c;
        case 0x316930u: goto label_316930;
        case 0x316934u: goto label_316934;
        case 0x316938u: goto label_316938;
        case 0x31693cu: goto label_31693c;
        case 0x316940u: goto label_316940;
        case 0x316944u: goto label_316944;
        case 0x316948u: goto label_316948;
        case 0x31694cu: goto label_31694c;
        case 0x316950u: goto label_316950;
        case 0x316954u: goto label_316954;
        case 0x316958u: goto label_316958;
        case 0x31695cu: goto label_31695c;
        case 0x316960u: goto label_316960;
        case 0x316964u: goto label_316964;
        case 0x316968u: goto label_316968;
        case 0x31696cu: goto label_31696c;
        case 0x316970u: goto label_316970;
        case 0x316974u: goto label_316974;
        case 0x316978u: goto label_316978;
        case 0x31697cu: goto label_31697c;
        case 0x316980u: goto label_316980;
        case 0x316984u: goto label_316984;
        case 0x316988u: goto label_316988;
        case 0x31698cu: goto label_31698c;
        case 0x316990u: goto label_316990;
        case 0x316994u: goto label_316994;
        case 0x316998u: goto label_316998;
        case 0x31699cu: goto label_31699c;
        case 0x3169a0u: goto label_3169a0;
        case 0x3169a4u: goto label_3169a4;
        case 0x3169a8u: goto label_3169a8;
        case 0x3169acu: goto label_3169ac;
        case 0x3169b0u: goto label_3169b0;
        case 0x3169b4u: goto label_3169b4;
        case 0x3169b8u: goto label_3169b8;
        case 0x3169bcu: goto label_3169bc;
        case 0x3169c0u: goto label_3169c0;
        case 0x3169c4u: goto label_3169c4;
        case 0x3169c8u: goto label_3169c8;
        case 0x3169ccu: goto label_3169cc;
        case 0x3169d0u: goto label_3169d0;
        case 0x3169d4u: goto label_3169d4;
        case 0x3169d8u: goto label_3169d8;
        case 0x3169dcu: goto label_3169dc;
        case 0x3169e0u: goto label_3169e0;
        case 0x3169e4u: goto label_3169e4;
        case 0x3169e8u: goto label_3169e8;
        case 0x3169ecu: goto label_3169ec;
        case 0x3169f0u: goto label_3169f0;
        case 0x3169f4u: goto label_3169f4;
        case 0x3169f8u: goto label_3169f8;
        case 0x3169fcu: goto label_3169fc;
        case 0x316a00u: goto label_316a00;
        case 0x316a04u: goto label_316a04;
        case 0x316a08u: goto label_316a08;
        case 0x316a0cu: goto label_316a0c;
        case 0x316a10u: goto label_316a10;
        case 0x316a14u: goto label_316a14;
        case 0x316a18u: goto label_316a18;
        case 0x316a1cu: goto label_316a1c;
        case 0x316a20u: goto label_316a20;
        case 0x316a24u: goto label_316a24;
        case 0x316a28u: goto label_316a28;
        case 0x316a2cu: goto label_316a2c;
        case 0x316a30u: goto label_316a30;
        case 0x316a34u: goto label_316a34;
        case 0x316a38u: goto label_316a38;
        case 0x316a3cu: goto label_316a3c;
        case 0x316a40u: goto label_316a40;
        case 0x316a44u: goto label_316a44;
        case 0x316a48u: goto label_316a48;
        case 0x316a4cu: goto label_316a4c;
        case 0x316a50u: goto label_316a50;
        case 0x316a54u: goto label_316a54;
        case 0x316a58u: goto label_316a58;
        case 0x316a5cu: goto label_316a5c;
        case 0x316a60u: goto label_316a60;
        case 0x316a64u: goto label_316a64;
        case 0x316a68u: goto label_316a68;
        case 0x316a6cu: goto label_316a6c;
        case 0x316a70u: goto label_316a70;
        case 0x316a74u: goto label_316a74;
        case 0x316a78u: goto label_316a78;
        case 0x316a7cu: goto label_316a7c;
        case 0x316a80u: goto label_316a80;
        case 0x316a84u: goto label_316a84;
        case 0x316a88u: goto label_316a88;
        case 0x316a8cu: goto label_316a8c;
        case 0x316a90u: goto label_316a90;
        case 0x316a94u: goto label_316a94;
        case 0x316a98u: goto label_316a98;
        case 0x316a9cu: goto label_316a9c;
        case 0x316aa0u: goto label_316aa0;
        case 0x316aa4u: goto label_316aa4;
        case 0x316aa8u: goto label_316aa8;
        case 0x316aacu: goto label_316aac;
        case 0x316ab0u: goto label_316ab0;
        case 0x316ab4u: goto label_316ab4;
        case 0x316ab8u: goto label_316ab8;
        case 0x316abcu: goto label_316abc;
        case 0x316ac0u: goto label_316ac0;
        case 0x316ac4u: goto label_316ac4;
        case 0x316ac8u: goto label_316ac8;
        case 0x316accu: goto label_316acc;
        case 0x316ad0u: goto label_316ad0;
        case 0x316ad4u: goto label_316ad4;
        case 0x316ad8u: goto label_316ad8;
        case 0x316adcu: goto label_316adc;
        case 0x316ae0u: goto label_316ae0;
        case 0x316ae4u: goto label_316ae4;
        case 0x316ae8u: goto label_316ae8;
        case 0x316aecu: goto label_316aec;
        case 0x316af0u: goto label_316af0;
        case 0x316af4u: goto label_316af4;
        case 0x316af8u: goto label_316af8;
        case 0x316afcu: goto label_316afc;
        case 0x316b00u: goto label_316b00;
        case 0x316b04u: goto label_316b04;
        case 0x316b08u: goto label_316b08;
        case 0x316b0cu: goto label_316b0c;
        case 0x316b10u: goto label_316b10;
        case 0x316b14u: goto label_316b14;
        case 0x316b18u: goto label_316b18;
        case 0x316b1cu: goto label_316b1c;
        case 0x316b20u: goto label_316b20;
        case 0x316b24u: goto label_316b24;
        case 0x316b28u: goto label_316b28;
        case 0x316b2cu: goto label_316b2c;
        case 0x316b30u: goto label_316b30;
        case 0x316b34u: goto label_316b34;
        case 0x316b38u: goto label_316b38;
        case 0x316b3cu: goto label_316b3c;
        case 0x316b40u: goto label_316b40;
        case 0x316b44u: goto label_316b44;
        case 0x316b48u: goto label_316b48;
        case 0x316b4cu: goto label_316b4c;
        case 0x316b50u: goto label_316b50;
        case 0x316b54u: goto label_316b54;
        case 0x316b58u: goto label_316b58;
        case 0x316b5cu: goto label_316b5c;
        case 0x316b60u: goto label_316b60;
        case 0x316b64u: goto label_316b64;
        case 0x316b68u: goto label_316b68;
        case 0x316b6cu: goto label_316b6c;
        case 0x316b70u: goto label_316b70;
        case 0x316b74u: goto label_316b74;
        case 0x316b78u: goto label_316b78;
        case 0x316b7cu: goto label_316b7c;
        case 0x316b80u: goto label_316b80;
        case 0x316b84u: goto label_316b84;
        case 0x316b88u: goto label_316b88;
        case 0x316b8cu: goto label_316b8c;
        case 0x316b90u: goto label_316b90;
        case 0x316b94u: goto label_316b94;
        case 0x316b98u: goto label_316b98;
        case 0x316b9cu: goto label_316b9c;
        case 0x316ba0u: goto label_316ba0;
        case 0x316ba4u: goto label_316ba4;
        case 0x316ba8u: goto label_316ba8;
        case 0x316bacu: goto label_316bac;
        case 0x316bb0u: goto label_316bb0;
        case 0x316bb4u: goto label_316bb4;
        case 0x316bb8u: goto label_316bb8;
        case 0x316bbcu: goto label_316bbc;
        case 0x316bc0u: goto label_316bc0;
        case 0x316bc4u: goto label_316bc4;
        case 0x316bc8u: goto label_316bc8;
        default: break;
    }

    ctx->pc = 0x316768u;

label_316768:
    // 0x316768: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x316768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31676c:
    // 0x31676c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31676cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_316770:
    // 0x316770: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x316770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_316774:
    // 0x316774: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x316774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_316778:
    // 0x316778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x316778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31677c:
    // 0x31677c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_316780:
    if (ctx->pc == 0x316780u) {
        ctx->pc = 0x316780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31677Cu;
        // 0x316780: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316784u;
        goto label_316784;
    }
    ctx->pc = 0x31677Cu;
    {
        const bool branch_taken_0x31677c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x316780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31677Cu;
        // 0x316780: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31677c) {
            ctx->pc = 0x31679Cu;
            goto label_31679c;
        }
    }
    ctx->pc = 0x316784u;
label_316784:
    // 0x316784: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x316784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_316788:
    // 0x316788: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x316788u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_31678c:
    // 0x31678c: 0xc0c57e2  jal         func_315F88
label_316790:
    if (ctx->pc == 0x316790u) {
        ctx->pc = 0x316790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31678Cu;
        // 0x316790: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316794u;
        goto label_316794;
    }
    ctx->pc = 0x31678Cu;
    SET_GPR_U32(ctx, 31, 0x316794u);
    ctx->pc = 0x316790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31678Cu;
    // 0x316790: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x315F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x315F88u, 0x31678Cu, 0x316794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316794u;
label_316794:
    // 0x316794: 0x10000002  b           . + 4 + (0x2 << 2)
label_316798:
    if (ctx->pc == 0x316798u) {
        ctx->pc = 0x31679Cu;
        goto label_31679c;
    }
    ctx->pc = 0x316794u;
    {
        const bool branch_taken_0x316794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x316794) {
            ctx->pc = 0x3167A0u;
            goto label_3167a0;
        }
    }
    ctx->pc = 0x31679Cu;
label_31679c:
    // 0x31679c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31679cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3167a0:
    // 0x3167a0: 0x50400105  beql        $v0, $zero, . + 4 + (0x105 << 2)
label_3167a4:
    if (ctx->pc == 0x3167A4u) {
        ctx->pc = 0x3167A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3167A0u;
        // 0x3167a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3167A8u;
        goto label_3167a8;
    }
    ctx->pc = 0x3167A0u;
    {
        const bool branch_taken_0x3167a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3167a0) {
            ctx->pc = 0x3167A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3167A0u;
            // 0x3167a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x3167A8u;
label_3167a8:
    // 0x3167a8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x3167a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3167ac:
    // 0x3167ac: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x3167acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3167b0:
    // 0x3167b0: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x3167b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_3167b4:
    // 0x3167b4: 0x106000ff  beqz        $v1, . + 4 + (0xFF << 2)
label_3167b8:
    if (ctx->pc == 0x3167B8u) {
        ctx->pc = 0x3167B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3167B4u;
        // 0x3167b8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3167BCu;
        goto label_3167bc;
    }
    ctx->pc = 0x3167B4u;
    {
        const bool branch_taken_0x3167b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3167B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3167B4u;
        // 0x3167b8: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3167b4) {
            ctx->pc = 0x316BB4u;
            goto label_316bb4;
        }
    }
    ctx->pc = 0x3167BCu;
label_3167bc:
    // 0x3167bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3167bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3167c0:
    // 0x3167c0: 0x2442b180  addiu       $v0, $v0, -0x4E80
    ctx->pc = 0x3167c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947200));
label_3167c4:
    // 0x3167c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3167c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3167c8:
    // 0x3167c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3167c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3167cc:
    // 0x3167cc: 0x800008  jr          $a0
label_3167d0:
    if (ctx->pc == 0x3167D0u) {
        ctx->pc = 0x3167D4u;
        goto label_3167d4;
    }
    ctx->pc = 0x3167CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3167D4u: goto label_3167d4;
            case 0x3168E0u: goto label_3168e0;
            case 0x3168F4u: goto label_3168f4;
            case 0x3168FCu: goto label_3168fc;
            case 0x316910u: goto label_316910;
            case 0x3169D4u: goto label_3169d4;
            case 0x3169E4u: goto label_3169e4;
            case 0x316AB4u: goto label_316ab4;
            case 0x316AC4u: goto label_316ac4;
            case 0x316AD4u: goto label_316ad4;
            case 0x316BA4u: goto label_316ba4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3167CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3167D4u;
label_3167d4:
    // 0x3167d4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x3167d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_3167d8:
    // 0x3167d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3167d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3167dc:
    // 0x3167dc: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x3167dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_3167e0:
    // 0x3167e0: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x3167e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_3167e4:
    // 0x3167e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3167e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3167e8:
    // 0x3167e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3167e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3167ec:
    // 0x3167ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3167ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3167f0:
    // 0x3167f0: 0xc0c5c68  jal         func_3171A0
label_3167f4:
    if (ctx->pc == 0x3167F4u) {
        ctx->pc = 0x3167F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3167F0u;
        // 0x3167f4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3167F8u;
        goto label_3167f8;
    }
    ctx->pc = 0x3167F0u;
    SET_GPR_U32(ctx, 31, 0x3167F8u);
    ctx->pc = 0x3167F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3167F0u;
    // 0x3167f4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x3167F0u, 0x3167F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3167F8u;
label_3167f8:
    // 0x3167f8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3167f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3167fc:
    // 0x3167fc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3167fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316800:
    // 0x316800: 0x24a5aef0  addiu       $a1, $a1, -0x5110
    ctx->pc = 0x316800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946544));
label_316804:
    // 0x316804: 0xc1eb932  jal         func_7AE4C8
label_316808:
    if (ctx->pc == 0x316808u) {
        ctx->pc = 0x316808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316804u;
        // 0x316808: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31680Cu;
        goto label_31680c;
    }
    ctx->pc = 0x316804u;
    SET_GPR_U32(ctx, 31, 0x31680Cu);
    ctx->pc = 0x316808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316804u;
    // 0x316808: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316804u, 0x31680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31680Cu;
label_31680c:
    // 0x31680c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_316810:
    if (ctx->pc == 0x316810u) {
        ctx->pc = 0x316810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31680Cu;
        // 0x316810: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316814u;
        goto label_316814;
    }
    ctx->pc = 0x31680Cu;
    {
        const bool branch_taken_0x31680c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31680Cu;
        // 0x316810: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31680c) {
            ctx->pc = 0x31682Cu;
            goto label_31682c;
        }
    }
    ctx->pc = 0x316814u;
label_316814:
    // 0x316814: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316818:
    // 0x316818: 0x24a5aef8  addiu       $a1, $a1, -0x5108
    ctx->pc = 0x316818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946552));
label_31681c:
    // 0x31681c: 0xc1eb932  jal         func_7AE4C8
label_316820:
    if (ctx->pc == 0x316820u) {
        ctx->pc = 0x316820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31681Cu;
        // 0x316820: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316824u;
        goto label_316824;
    }
    ctx->pc = 0x31681Cu;
    SET_GPR_U32(ctx, 31, 0x316824u);
    ctx->pc = 0x316820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31681Cu;
    // 0x316820: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x31681Cu, 0x316824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316824u;
label_316824:
    // 0x316824: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_316828:
    if (ctx->pc == 0x316828u) {
        ctx->pc = 0x316828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316824u;
        // 0x316828: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31682Cu;
        goto label_31682c;
    }
    ctx->pc = 0x316824u;
    {
        const bool branch_taken_0x316824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316824u;
        // 0x316828: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316824) {
            ctx->pc = 0x316834u;
            goto label_316834;
        }
    }
    ctx->pc = 0x31682Cu;
label_31682c:
    // 0x31682c: 0x1000001f  b           . + 4 + (0x1F << 2)
label_316830:
    if (ctx->pc == 0x316830u) {
        ctx->pc = 0x316830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31682Cu;
        // 0x316830: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316834u;
        goto label_316834;
    }
    ctx->pc = 0x31682Cu;
    {
        const bool branch_taken_0x31682c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31682Cu;
        // 0x316830: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31682c) {
            ctx->pc = 0x3168ACu;
            goto label_3168ac;
        }
    }
    ctx->pc = 0x316834u;
label_316834:
    // 0x316834: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316838:
    // 0x316838: 0x24a5af00  addiu       $a1, $a1, -0x5100
    ctx->pc = 0x316838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946560));
label_31683c:
    // 0x31683c: 0xc1eb932  jal         func_7AE4C8
label_316840:
    if (ctx->pc == 0x316840u) {
        ctx->pc = 0x316840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31683Cu;
        // 0x316840: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316844u;
        goto label_316844;
    }
    ctx->pc = 0x31683Cu;
    SET_GPR_U32(ctx, 31, 0x316844u);
    ctx->pc = 0x316840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31683Cu;
    // 0x316840: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x31683Cu, 0x316844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316844u;
label_316844:
    // 0x316844: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_316848:
    if (ctx->pc == 0x316848u) {
        ctx->pc = 0x316848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316844u;
        // 0x316848: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31684Cu;
        goto label_31684c;
    }
    ctx->pc = 0x316844u;
    {
        const bool branch_taken_0x316844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316844u;
        // 0x316848: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316844) {
            ctx->pc = 0x316854u;
            goto label_316854;
        }
    }
    ctx->pc = 0x31684Cu;
label_31684c:
    // 0x31684c: 0x10000016  b           . + 4 + (0x16 << 2)
label_316850:
    if (ctx->pc == 0x316850u) {
        ctx->pc = 0x316850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31684Cu;
        // 0x316850: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316854u;
        goto label_316854;
    }
    ctx->pc = 0x31684Cu;
    {
        const bool branch_taken_0x31684c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31684Cu;
        // 0x316850: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31684c) {
            ctx->pc = 0x3168A8u;
            goto label_3168a8;
        }
    }
    ctx->pc = 0x316854u;
label_316854:
    // 0x316854: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316858:
    // 0x316858: 0x24a5af08  addiu       $a1, $a1, -0x50F8
    ctx->pc = 0x316858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946568));
label_31685c:
    // 0x31685c: 0xc1eb932  jal         func_7AE4C8
label_316860:
    if (ctx->pc == 0x316860u) {
        ctx->pc = 0x316860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31685Cu;
        // 0x316860: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316864u;
        goto label_316864;
    }
    ctx->pc = 0x31685Cu;
    SET_GPR_U32(ctx, 31, 0x316864u);
    ctx->pc = 0x316860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31685Cu;
    // 0x316860: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x31685Cu, 0x316864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316864u;
label_316864:
    // 0x316864: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_316868:
    if (ctx->pc == 0x316868u) {
        ctx->pc = 0x316868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316864u;
        // 0x316868: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31686Cu;
        goto label_31686c;
    }
    ctx->pc = 0x316864u;
    {
        const bool branch_taken_0x316864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316864u;
        // 0x316868: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316864) {
            ctx->pc = 0x316874u;
            goto label_316874;
        }
    }
    ctx->pc = 0x31686Cu;
label_31686c:
    // 0x31686c: 0x1000000e  b           . + 4 + (0xE << 2)
label_316870:
    if (ctx->pc == 0x316870u) {
        ctx->pc = 0x316870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31686Cu;
        // 0x316870: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316874u;
        goto label_316874;
    }
    ctx->pc = 0x31686Cu;
    {
        const bool branch_taken_0x31686c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31686Cu;
        // 0x316870: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31686c) {
            ctx->pc = 0x3168A8u;
            goto label_3168a8;
        }
    }
    ctx->pc = 0x316874u;
label_316874:
    // 0x316874: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316878:
    // 0x316878: 0x24a5b170  addiu       $a1, $a1, -0x4E90
    ctx->pc = 0x316878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947184));
label_31687c:
    // 0x31687c: 0xc1eb932  jal         func_7AE4C8
label_316880:
    if (ctx->pc == 0x316880u) {
        ctx->pc = 0x316880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31687Cu;
        // 0x316880: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316884u;
        goto label_316884;
    }
    ctx->pc = 0x31687Cu;
    SET_GPR_U32(ctx, 31, 0x316884u);
    ctx->pc = 0x316880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31687Cu;
    // 0x316880: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x31687Cu, 0x316884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316884u;
label_316884:
    // 0x316884: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_316888:
    if (ctx->pc == 0x316888u) {
        ctx->pc = 0x316888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316884u;
        // 0x316888: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31688Cu;
        goto label_31688c;
    }
    ctx->pc = 0x316884u;
    {
        const bool branch_taken_0x316884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316884u;
        // 0x316888: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316884) {
            ctx->pc = 0x3168A4u;
            goto label_3168a4;
        }
    }
    ctx->pc = 0x31688Cu;
label_31688c:
    // 0x31688c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x31688cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316890:
    // 0x316890: 0x24a5b178  addiu       $a1, $a1, -0x4E88
    ctx->pc = 0x316890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947192));
label_316894:
    // 0x316894: 0xc1eb932  jal         func_7AE4C8
label_316898:
    if (ctx->pc == 0x316898u) {
        ctx->pc = 0x316898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316894u;
        // 0x316898: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31689Cu;
        goto label_31689c;
    }
    ctx->pc = 0x316894u;
    SET_GPR_U32(ctx, 31, 0x31689Cu);
    ctx->pc = 0x316898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316894u;
    // 0x316898: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316894u, 0x31689Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31689Cu;
label_31689c:
    // 0x31689c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3168a0:
    if (ctx->pc == 0x3168A0u) {
        ctx->pc = 0x3168A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31689Cu;
        // 0x3168a0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3168A4u;
        goto label_3168a4;
    }
    ctx->pc = 0x31689Cu;
    {
        const bool branch_taken_0x31689c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3168A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31689Cu;
        // 0x3168a0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31689c) {
            ctx->pc = 0x3168B0u;
            goto label_3168b0;
        }
    }
    ctx->pc = 0x3168A4u;
label_3168a4:
    // 0x3168a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3168a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3168a8:
    // 0x3168a8: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x3168a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_3168ac:
    // 0x3168ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3168acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3168b0:
    // 0x3168b0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3168b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3168b4:
    // 0x3168b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3168b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3168b8:
    // 0x3168b8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3168b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3168bc:
    // 0x3168bc: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
label_3168c0:
    if (ctx->pc == 0x3168C0u) {
        ctx->pc = 0x3168C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168BCu;
        // 0x3168c0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3168C4u;
        goto label_3168c4;
    }
    ctx->pc = 0x3168BCu;
    {
        const bool branch_taken_0x3168bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3168C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168BCu;
        // 0x3168c0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3168bc) {
            ctx->pc = 0x3168F4u;
            goto label_3168f4;
        }
    }
    ctx->pc = 0x3168C4u;
label_3168c4:
    // 0x3168c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3168c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3168c8:
    // 0x3168c8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3168c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3168cc:
    // 0x3168cc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3168ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3168d0:
    // 0x3168d0: 0xa0f809  jalr        $a1
label_3168d4:
    if (ctx->pc == 0x3168D4u) {
        ctx->pc = 0x3168D8u;
        goto label_3168d8;
    }
    ctx->pc = 0x3168D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3168D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3168D0u, 0x3168D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3168D8u;
label_3168d8:
    // 0x3168d8: 0x100000b7  b           . + 4 + (0xB7 << 2)
label_3168dc:
    if (ctx->pc == 0x3168DCu) {
        ctx->pc = 0x3168DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168D8u;
        // 0x3168dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3168E0u;
        goto label_3168e0;
    }
    ctx->pc = 0x3168D8u;
    {
        const bool branch_taken_0x3168d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3168DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168D8u;
        // 0x3168dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3168d8) {
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x3168E0u;
label_3168e0:
    // 0x3168e0: 0xc0c5b7a  jal         func_316DE8
label_3168e4:
    if (ctx->pc == 0x3168E4u) {
        ctx->pc = 0x3168E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168E0u;
        // 0x3168e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3168E8u;
        goto label_3168e8;
    }
    ctx->pc = 0x3168E0u;
    SET_GPR_U32(ctx, 31, 0x3168E8u);
    ctx->pc = 0x3168E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3168E0u;
    // 0x3168e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3168E0u, 0x3168E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3168E8u;
label_3168e8:
    // 0x3168e8: 0x3c03ff00  lui         $v1, 0xFF00
    ctx->pc = 0x3168e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65280 << 16));
label_3168ec:
    // 0x3168ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3168ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_3168f0:
    // 0x3168f0: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x3168f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_3168f4:
    // 0x3168f4: 0x100000b0  b           . + 4 + (0xB0 << 2)
label_3168f8:
    if (ctx->pc == 0x3168F8u) {
        ctx->pc = 0x3168F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168F4u;
        // 0x3168f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3168FCu;
        goto label_3168fc;
    }
    ctx->pc = 0x3168F4u;
    {
        const bool branch_taken_0x3168f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3168F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3168F4u;
        // 0x3168f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3168f4) {
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x3168FCu;
label_3168fc:
    // 0x3168fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3168fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_316900:
    // 0x316900: 0xc0c5c68  jal         func_3171A0
label_316904:
    if (ctx->pc == 0x316904u) {
        ctx->pc = 0x316904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316900u;
        // 0x316904: 0x2625001c  addiu       $a1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316908u;
        goto label_316908;
    }
    ctx->pc = 0x316900u;
    SET_GPR_U32(ctx, 31, 0x316908u);
    ctx->pc = 0x316904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316900u;
    // 0x316904: 0x2625001c  addiu       $a1, $s1, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x316900u, 0x316908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316908u;
label_316908:
    // 0x316908: 0x100000ab  b           . + 4 + (0xAB << 2)
label_31690c:
    if (ctx->pc == 0x31690Cu) {
        ctx->pc = 0x31690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316908u;
        // 0x31690c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316910u;
        goto label_316910;
    }
    ctx->pc = 0x316908u;
    {
        const bool branch_taken_0x316908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316908u;
        // 0x31690c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316908) {
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x316910u;
label_316910:
    // 0x316910: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x316910u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_316914:
    // 0x316914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x316914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_316918:
    // 0x316918: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x316918u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_31691c:
    // 0x31691c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x31691cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_316920:
    // 0x316920: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x316920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_316924:
    // 0x316924: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x316924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_316928:
    // 0x316928: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x316928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_31692c:
    // 0x31692c: 0xc0c5c68  jal         func_3171A0
label_316930:
    if (ctx->pc == 0x316930u) {
        ctx->pc = 0x316930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31692Cu;
        // 0x316930: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316934u;
        goto label_316934;
    }
    ctx->pc = 0x31692Cu;
    SET_GPR_U32(ctx, 31, 0x316934u);
    ctx->pc = 0x316930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31692Cu;
    // 0x316930: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x31692Cu, 0x316934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316934u;
label_316934:
    // 0x316934: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x316934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_316938:
    // 0x316938: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316938u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_31693c:
    // 0x31693c: 0x24a5aef8  addiu       $a1, $a1, -0x5108
    ctx->pc = 0x31693cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946552));
label_316940:
    // 0x316940: 0xc1eb932  jal         func_7AE4C8
label_316944:
    if (ctx->pc == 0x316944u) {
        ctx->pc = 0x316944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316940u;
        // 0x316944: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316948u;
        goto label_316948;
    }
    ctx->pc = 0x316940u;
    SET_GPR_U32(ctx, 31, 0x316948u);
    ctx->pc = 0x316944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316940u;
    // 0x316944: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316940u, 0x316948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316948u;
label_316948:
    // 0x316948: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_31694c:
    if (ctx->pc == 0x31694Cu) {
        ctx->pc = 0x31694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316948u;
        // 0x31694c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316950u;
        goto label_316950;
    }
    ctx->pc = 0x316948u;
    {
        const bool branch_taken_0x316948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316948) {
            ctx->pc = 0x31694Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316948u;
            // 0x31694c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316968u;
            goto label_316968;
        }
    }
    ctx->pc = 0x316950u;
label_316950:
    // 0x316950: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x316950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_316954:
    // 0x316954: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x316954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_316958:
    // 0x316958: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x316958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_31695c:
    // 0x31695c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x31695cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_316960:
    // 0x316960: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x316960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
label_316964:
    // 0x316964: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x316964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_316968:
    // 0x316968: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_31696c:
    // 0x31696c: 0x24a5b170  addiu       $a1, $a1, -0x4E90
    ctx->pc = 0x31696cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947184));
label_316970:
    // 0x316970: 0xc1eb932  jal         func_7AE4C8
label_316974:
    if (ctx->pc == 0x316974u) {
        ctx->pc = 0x316974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316970u;
        // 0x316974: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316978u;
        goto label_316978;
    }
    ctx->pc = 0x316970u;
    SET_GPR_U32(ctx, 31, 0x316978u);
    ctx->pc = 0x316974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316970u;
    // 0x316974: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316970u, 0x316978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316978u;
label_316978:
    // 0x316978: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_31697c:
    if (ctx->pc == 0x31697Cu) {
        ctx->pc = 0x31697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316978u;
        // 0x31697c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316980u;
        goto label_316980;
    }
    ctx->pc = 0x316978u;
    {
        const bool branch_taken_0x316978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316978u;
        // 0x31697c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316978) {
            ctx->pc = 0x3169A4u;
            goto label_3169a4;
        }
    }
    ctx->pc = 0x316980u;
label_316980:
    // 0x316980: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x316980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_316984:
    // 0x316984: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x316984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_316988:
    // 0x316988: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x316988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_31698c:
    // 0x31698c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x31698cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_316990:
    // 0x316990: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_316994:
    if (ctx->pc == 0x316994u) {
        ctx->pc = 0x316994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316990u;
        // 0x316994: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316998u;
        goto label_316998;
    }
    ctx->pc = 0x316990u;
    {
        const bool branch_taken_0x316990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316990u;
        // 0x316994: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316990) {
            ctx->pc = 0x3169A0u;
            goto label_3169a0;
        }
    }
    ctx->pc = 0x316998u;
label_316998:
    // 0x316998: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x316998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_31699c:
    // 0x31699c: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x31699cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_3169a0:
    // 0x3169a0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3169a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3169a4:
    // 0x3169a4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3169a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3169a8:
    // 0x3169a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3169a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3169ac:
    // 0x3169ac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3169acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3169b0:
    // 0x3169b0: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
label_3169b4:
    if (ctx->pc == 0x3169B4u) {
        ctx->pc = 0x3169B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169B0u;
        // 0x3169b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3169B8u;
        goto label_3169b8;
    }
    ctx->pc = 0x3169B0u;
    {
        const bool branch_taken_0x3169b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3169B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169B0u;
        // 0x3169b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3169b0) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x3169B8u;
label_3169b8:
    // 0x3169b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3169b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3169bc:
    // 0x3169bc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3169bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3169c0:
    // 0x3169c0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3169c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3169c4:
    // 0x3169c4: 0xa0f809  jalr        $a1
label_3169c8:
    if (ctx->pc == 0x3169C8u) {
        ctx->pc = 0x3169CCu;
        goto label_3169cc;
    }
    ctx->pc = 0x3169C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3169CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3169C4u, 0x3169CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3169CCu;
label_3169cc:
    // 0x3169cc: 0x1000007a  b           . + 4 + (0x7A << 2)
label_3169d0:
    if (ctx->pc == 0x3169D0u) {
        ctx->pc = 0x3169D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169CCu;
        // 0x3169d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3169D4u;
        goto label_3169d4;
    }
    ctx->pc = 0x3169CCu;
    {
        const bool branch_taken_0x3169cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3169D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169CCu;
        // 0x3169d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3169cc) {
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x3169D4u;
label_3169d4:
    // 0x3169d4: 0xc0c5b7a  jal         func_316DE8
label_3169d8:
    if (ctx->pc == 0x3169D8u) {
        ctx->pc = 0x3169D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169D4u;
        // 0x3169d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3169DCu;
        goto label_3169dc;
    }
    ctx->pc = 0x3169D4u;
    SET_GPR_U32(ctx, 31, 0x3169DCu);
    ctx->pc = 0x3169D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3169D4u;
    // 0x3169d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3169D4u, 0x3169DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3169DCu;
label_3169dc:
    // 0x3169dc: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
label_3169e0:
    if (ctx->pc == 0x3169E0u) {
        ctx->pc = 0x3169E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169DCu;
        // 0x3169e0: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3169E4u;
        goto label_3169e4;
    }
    ctx->pc = 0x3169DCu;
    {
        const bool branch_taken_0x3169dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3169E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3169DCu;
        // 0x3169e0: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3169dc) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x3169E4u;
label_3169e4:
    // 0x3169e4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x3169e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_3169e8:
    // 0x3169e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3169e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3169ec:
    // 0x3169ec: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x3169ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_3169f0:
    // 0x3169f0: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x3169f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_3169f4:
    // 0x3169f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3169f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3169f8:
    // 0x3169f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3169f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3169fc:
    // 0x3169fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3169fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_316a00:
    // 0x316a00: 0xc0c5c68  jal         func_3171A0
label_316a04:
    if (ctx->pc == 0x316A04u) {
        ctx->pc = 0x316A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A00u;
        // 0x316a04: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A08u;
        goto label_316a08;
    }
    ctx->pc = 0x316A00u;
    SET_GPR_U32(ctx, 31, 0x316A08u);
    ctx->pc = 0x316A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316A00u;
    // 0x316a04: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x316A00u, 0x316A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316A08u;
label_316a08:
    // 0x316a08: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x316a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_316a0c:
    // 0x316a0c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316a10:
    // 0x316a10: 0x24a5aef8  addiu       $a1, $a1, -0x5108
    ctx->pc = 0x316a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946552));
label_316a14:
    // 0x316a14: 0xc1eb932  jal         func_7AE4C8
label_316a18:
    if (ctx->pc == 0x316A18u) {
        ctx->pc = 0x316A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A14u;
        // 0x316a18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A1Cu;
        goto label_316a1c;
    }
    ctx->pc = 0x316A14u;
    SET_GPR_U32(ctx, 31, 0x316A1Cu);
    ctx->pc = 0x316A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316A14u;
    // 0x316a18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316A14u, 0x316A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316A1Cu;
label_316a1c:
    // 0x316a1c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_316a20:
    if (ctx->pc == 0x316A20u) {
        ctx->pc = 0x316A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A1Cu;
        // 0x316a20: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A24u;
        goto label_316a24;
    }
    ctx->pc = 0x316A1Cu;
    {
        const bool branch_taken_0x316a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A1Cu;
        // 0x316a20: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316a1c) {
            ctx->pc = 0x316A3Cu;
            goto label_316a3c;
        }
    }
    ctx->pc = 0x316A24u;
label_316a24:
    // 0x316a24: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x316a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_316a28:
    // 0x316a28: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x316a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_316a2c:
    // 0x316a2c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x316a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_316a30:
    // 0x316a30: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x316a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_316a34:
    // 0x316a34: 0x10000012  b           . + 4 + (0x12 << 2)
label_316a38:
    if (ctx->pc == 0x316A38u) {
        ctx->pc = 0x316A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A34u;
        // 0x316a38: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A3Cu;
        goto label_316a3c;
    }
    ctx->pc = 0x316A34u;
    {
        const bool branch_taken_0x316a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A34u;
        // 0x316a38: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316a34) {
            ctx->pc = 0x316A80u;
            goto label_316a80;
        }
    }
    ctx->pc = 0x316A3Cu;
label_316a3c:
    // 0x316a3c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316a40:
    // 0x316a40: 0x24a5b170  addiu       $a1, $a1, -0x4E90
    ctx->pc = 0x316a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947184));
label_316a44:
    // 0x316a44: 0xc1eb932  jal         func_7AE4C8
label_316a48:
    if (ctx->pc == 0x316A48u) {
        ctx->pc = 0x316A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A44u;
        // 0x316a48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A4Cu;
        goto label_316a4c;
    }
    ctx->pc = 0x316A44u;
    SET_GPR_U32(ctx, 31, 0x316A4Cu);
    ctx->pc = 0x316A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316A44u;
    // 0x316a48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316A44u, 0x316A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316A4Cu;
label_316a4c:
    // 0x316a4c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_316a50:
    if (ctx->pc == 0x316A50u) {
        ctx->pc = 0x316A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A4Cu;
        // 0x316a50: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A54u;
        goto label_316a54;
    }
    ctx->pc = 0x316A4Cu;
    {
        const bool branch_taken_0x316a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A4Cu;
        // 0x316a50: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316a4c) {
            ctx->pc = 0x316A70u;
            goto label_316a70;
        }
    }
    ctx->pc = 0x316A54u;
label_316a54:
    // 0x316a54: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x316a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_316a58:
    // 0x316a58: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x316a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_316a5c:
    // 0x316a5c: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x316a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_316a60:
    // 0x316a60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_316a64:
    if (ctx->pc == 0x316A64u) {
        ctx->pc = 0x316A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A60u;
        // 0x316a64: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A68u;
        goto label_316a68;
    }
    ctx->pc = 0x316A60u;
    {
        const bool branch_taken_0x316a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A60u;
        // 0x316a64: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316a60) {
            ctx->pc = 0x316A80u;
            goto label_316a80;
        }
    }
    ctx->pc = 0x316A68u;
label_316a68:
    // 0x316a68: 0x10000004  b           . + 4 + (0x4 << 2)
label_316a6c:
    if (ctx->pc == 0x316A6Cu) {
        ctx->pc = 0x316A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A68u;
        // 0x316a6c: 0x38620010  xori        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A70u;
        goto label_316a70;
    }
    ctx->pc = 0x316A68u;
    {
        const bool branch_taken_0x316a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A68u;
        // 0x316a6c: 0x38620010  xori        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x316a68) {
            ctx->pc = 0x316A7Cu;
            goto label_316a7c;
        }
    }
    ctx->pc = 0x316A70u;
label_316a70:
    // 0x316a70: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x316a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_316a74:
    // 0x316a74: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x316a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_316a78:
    // 0x316a78: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x316a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
label_316a7c:
    // 0x316a7c: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x316a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_316a80:
    // 0x316a80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x316a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_316a84:
    // 0x316a84: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x316a84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_316a88:
    // 0x316a88: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x316a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_316a8c:
    // 0x316a8c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x316a8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_316a90:
    // 0x316a90: 0x1460ff98  bnez        $v1, . + 4 + (-0x68 << 2)
label_316a94:
    if (ctx->pc == 0x316A94u) {
        ctx->pc = 0x316A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A90u;
        // 0x316a94: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316A98u;
        goto label_316a98;
    }
    ctx->pc = 0x316A90u;
    {
        const bool branch_taken_0x316a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x316A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316A90u;
        // 0x316a94: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316a90) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x316A98u;
label_316a98:
    // 0x316a98: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x316a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_316a9c:
    // 0x316a9c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x316a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_316aa0:
    // 0x316aa0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x316aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_316aa4:
    // 0x316aa4: 0xa0f809  jalr        $a1
label_316aa8:
    if (ctx->pc == 0x316AA8u) {
        ctx->pc = 0x316AACu;
        goto label_316aac;
    }
    ctx->pc = 0x316AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x316AACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316AA4u, 0x316AACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x316AACu;
label_316aac:
    // 0x316aac: 0x10000042  b           . + 4 + (0x42 << 2)
label_316ab0:
    if (ctx->pc == 0x316AB0u) {
        ctx->pc = 0x316AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316AACu;
        // 0x316ab0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316AB4u;
        goto label_316ab4;
    }
    ctx->pc = 0x316AACu;
    {
        const bool branch_taken_0x316aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316AACu;
        // 0x316ab0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316aac) {
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x316AB4u;
label_316ab4:
    // 0x316ab4: 0xc0c5b7a  jal         func_316DE8
label_316ab8:
    if (ctx->pc == 0x316AB8u) {
        ctx->pc = 0x316AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316AB4u;
        // 0x316ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316ABCu;
        goto label_316abc;
    }
    ctx->pc = 0x316AB4u;
    SET_GPR_U32(ctx, 31, 0x316ABCu);
    ctx->pc = 0x316AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316AB4u;
    // 0x316ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x316AB4u, 0x316ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316ABCu;
label_316abc:
    // 0x316abc: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
label_316ac0:
    if (ctx->pc == 0x316AC0u) {
        ctx->pc = 0x316AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316ABCu;
        // 0x316ac0: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316AC4u;
        goto label_316ac4;
    }
    ctx->pc = 0x316ABCu;
    {
        const bool branch_taken_0x316abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316ABCu;
        // 0x316ac0: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316abc) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x316AC4u;
label_316ac4:
    // 0x316ac4: 0xc0c5b7a  jal         func_316DE8
label_316ac8:
    if (ctx->pc == 0x316AC8u) {
        ctx->pc = 0x316AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316AC4u;
        // 0x316ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316ACCu;
        goto label_316acc;
    }
    ctx->pc = 0x316AC4u;
    SET_GPR_U32(ctx, 31, 0x316ACCu);
    ctx->pc = 0x316AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316AC4u;
    // 0x316ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x316AC4u, 0x316ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316ACCu;
label_316acc:
    // 0x316acc: 0x1000ff89  b           . + 4 + (-0x77 << 2)
label_316ad0:
    if (ctx->pc == 0x316AD0u) {
        ctx->pc = 0x316AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316ACCu;
        // 0x316ad0: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316AD4u;
        goto label_316ad4;
    }
    ctx->pc = 0x316ACCu;
    {
        const bool branch_taken_0x316acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316ACCu;
        // 0x316ad0: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316acc) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x316AD4u;
label_316ad4:
    // 0x316ad4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x316ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_316ad8:
    // 0x316ad8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x316ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_316adc:
    // 0x316adc: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x316adcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_316ae0:
    // 0x316ae0: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x316ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_316ae4:
    // 0x316ae4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x316ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_316ae8:
    // 0x316ae8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x316ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_316aec:
    // 0x316aec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x316aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_316af0:
    // 0x316af0: 0xc0c5c68  jal         func_3171A0
label_316af4:
    if (ctx->pc == 0x316AF4u) {
        ctx->pc = 0x316AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316AF0u;
        // 0x316af4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316AF8u;
        goto label_316af8;
    }
    ctx->pc = 0x316AF0u;
    SET_GPR_U32(ctx, 31, 0x316AF8u);
    ctx->pc = 0x316AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316AF0u;
    // 0x316af4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x316AF0u, 0x316AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316AF8u;
label_316af8:
    // 0x316af8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x316af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_316afc:
    // 0x316afc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316afcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316b00:
    // 0x316b00: 0x24a5aef8  addiu       $a1, $a1, -0x5108
    ctx->pc = 0x316b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946552));
label_316b04:
    // 0x316b04: 0xc1eb932  jal         func_7AE4C8
label_316b08:
    if (ctx->pc == 0x316B08u) {
        ctx->pc = 0x316B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B04u;
        // 0x316b08: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B0Cu;
        goto label_316b0c;
    }
    ctx->pc = 0x316B04u;
    SET_GPR_U32(ctx, 31, 0x316B0Cu);
    ctx->pc = 0x316B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316B04u;
    // 0x316b08: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316B04u, 0x316B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316B0Cu;
label_316b0c:
    // 0x316b0c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_316b10:
    if (ctx->pc == 0x316B10u) {
        ctx->pc = 0x316B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B0Cu;
        // 0x316b10: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B14u;
        goto label_316b14;
    }
    ctx->pc = 0x316B0Cu;
    {
        const bool branch_taken_0x316b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B0Cu;
        // 0x316b10: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b0c) {
            ctx->pc = 0x316B2Cu;
            goto label_316b2c;
        }
    }
    ctx->pc = 0x316B14u;
label_316b14:
    // 0x316b14: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x316b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_316b18:
    // 0x316b18: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x316b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_316b1c:
    // 0x316b1c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x316b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
label_316b20:
    // 0x316b20: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x316b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_316b24:
    // 0x316b24: 0x10000012  b           . + 4 + (0x12 << 2)
label_316b28:
    if (ctx->pc == 0x316B28u) {
        ctx->pc = 0x316B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B24u;
        // 0x316b28: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B2Cu;
        goto label_316b2c;
    }
    ctx->pc = 0x316B24u;
    {
        const bool branch_taken_0x316b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B24u;
        // 0x316b28: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b24) {
            ctx->pc = 0x316B70u;
            goto label_316b70;
        }
    }
    ctx->pc = 0x316B2Cu;
label_316b2c:
    // 0x316b2c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x316b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_316b30:
    // 0x316b30: 0x24a5b170  addiu       $a1, $a1, -0x4E90
    ctx->pc = 0x316b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947184));
label_316b34:
    // 0x316b34: 0xc1eb932  jal         func_7AE4C8
label_316b38:
    if (ctx->pc == 0x316B38u) {
        ctx->pc = 0x316B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B34u;
        // 0x316b38: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B3Cu;
        goto label_316b3c;
    }
    ctx->pc = 0x316B34u;
    SET_GPR_U32(ctx, 31, 0x316B3Cu);
    ctx->pc = 0x316B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316B34u;
    // 0x316b38: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316B34u, 0x316B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316B3Cu;
label_316b3c:
    // 0x316b3c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_316b40:
    if (ctx->pc == 0x316B40u) {
        ctx->pc = 0x316B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B3Cu;
        // 0x316b40: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B44u;
        goto label_316b44;
    }
    ctx->pc = 0x316B3Cu;
    {
        const bool branch_taken_0x316b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B3Cu;
        // 0x316b40: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b3c) {
            ctx->pc = 0x316B60u;
            goto label_316b60;
        }
    }
    ctx->pc = 0x316B44u;
label_316b44:
    // 0x316b44: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x316b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
label_316b48:
    // 0x316b48: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x316b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_316b4c:
    // 0x316b4c: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x316b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
label_316b50:
    // 0x316b50: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_316b54:
    if (ctx->pc == 0x316B54u) {
        ctx->pc = 0x316B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B50u;
        // 0x316b54: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B58u;
        goto label_316b58;
    }
    ctx->pc = 0x316B50u;
    {
        const bool branch_taken_0x316b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B50u;
        // 0x316b54: 0xae23002c  sw          $v1, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b50) {
            ctx->pc = 0x316B70u;
            goto label_316b70;
        }
    }
    ctx->pc = 0x316B58u;
label_316b58:
    // 0x316b58: 0x10000004  b           . + 4 + (0x4 << 2)
label_316b5c:
    if (ctx->pc == 0x316B5Cu) {
        ctx->pc = 0x316B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B58u;
        // 0x316b5c: 0x38620100  xori        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B60u;
        goto label_316b60;
    }
    ctx->pc = 0x316B58u;
    {
        const bool branch_taken_0x316b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B58u;
        // 0x316b5c: 0x38620100  xori        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b58) {
            ctx->pc = 0x316B6Cu;
            goto label_316b6c;
        }
    }
    ctx->pc = 0x316B60u;
label_316b60:
    // 0x316b60: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x316b60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
label_316b64:
    // 0x316b64: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x316b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_316b68:
    // 0x316b68: 0x38420100  xori        $v0, $v0, 0x100
    ctx->pc = 0x316b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)256);
label_316b6c:
    // 0x316b6c: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x316b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_316b70:
    // 0x316b70: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x316b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_316b74:
    // 0x316b74: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x316b74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_316b78:
    // 0x316b78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x316b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_316b7c:
    // 0x316b7c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x316b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_316b80:
    // 0x316b80: 0x1460ff5c  bnez        $v1, . + 4 + (-0xA4 << 2)
label_316b84:
    if (ctx->pc == 0x316B84u) {
        ctx->pc = 0x316B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B80u;
        // 0x316b84: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316B88u;
        goto label_316b88;
    }
    ctx->pc = 0x316B80u;
    {
        const bool branch_taken_0x316b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x316B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B80u;
        // 0x316b84: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b80) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x316B88u;
label_316b88:
    // 0x316b88: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x316b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_316b8c:
    // 0x316b8c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x316b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_316b90:
    // 0x316b90: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x316b90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_316b94:
    // 0x316b94: 0xa0f809  jalr        $a1
label_316b98:
    if (ctx->pc == 0x316B98u) {
        ctx->pc = 0x316B9Cu;
        goto label_316b9c;
    }
    ctx->pc = 0x316B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x316B9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316B94u, 0x316B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x316B9Cu;
label_316b9c:
    // 0x316b9c: 0x10000006  b           . + 4 + (0x6 << 2)
label_316ba0:
    if (ctx->pc == 0x316BA0u) {
        ctx->pc = 0x316BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B9Cu;
        // 0x316ba0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316BA4u;
        goto label_316ba4;
    }
    ctx->pc = 0x316B9Cu;
    {
        const bool branch_taken_0x316b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316B9Cu;
        // 0x316ba0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316b9c) {
            ctx->pc = 0x316BB8u;
            goto label_316bb8;
        }
    }
    ctx->pc = 0x316BA4u;
label_316ba4:
    // 0x316ba4: 0xc0c5bba  jal         func_316EE8
label_316ba8:
    if (ctx->pc == 0x316BA8u) {
        ctx->pc = 0x316BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316BA4u;
        // 0x316ba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316BACu;
        goto label_316bac;
    }
    ctx->pc = 0x316BA4u;
    SET_GPR_U32(ctx, 31, 0x316BACu);
    ctx->pc = 0x316BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316BA4u;
    // 0x316ba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x316BA4u, 0x316BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316BACu;
label_316bac:
    // 0x316bac: 0x1000ff51  b           . + 4 + (-0xAF << 2)
label_316bb0:
    if (ctx->pc == 0x316BB0u) {
        ctx->pc = 0x316BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316BACu;
        // 0x316bb0: 0xe6200020  swc1        $f0, 0x20($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x316BB4u;
        goto label_316bb4;
    }
    ctx->pc = 0x316BACu;
    {
        const bool branch_taken_0x316bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316BACu;
        // 0x316bb0: 0xe6200020  swc1        $f0, 0x20($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x316bac) {
            ctx->pc = 0x3168F4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3168f4;
        }
    }
    ctx->pc = 0x316BB4u;
label_316bb4:
    // 0x316bb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x316bb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_316bb8:
    // 0x316bb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x316bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_316bbc:
    // 0x316bbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x316bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_316bc0:
    // 0x316bc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x316bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_316bc4:
    // 0x316bc4: 0x3e00008  jr          $ra
label_316bc8:
    if (ctx->pc == 0x316BC8u) {
        ctx->pc = 0x316BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316BC4u;
        // 0x316bc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x316BCCu;
        goto label_fallthrough_0x316bc4;
    }
    ctx->pc = 0x316BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316BC4u;
        // 0x316bc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x316bc4:
    ctx->pc = 0x316BCCu;
}
