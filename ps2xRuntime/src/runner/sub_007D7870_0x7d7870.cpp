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

// Function: sub_007D7870
// Address: 0x7d7870 - 0x7d7b00
void sub_007D7870_0x7d7870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D7870_0x7d7870");
#endif

    switch (ctx->pc) {
        case 0x7d7870u: goto label_7d7870;
        case 0x7d7874u: goto label_7d7874;
        case 0x7d7878u: goto label_7d7878;
        case 0x7d787cu: goto label_7d787c;
        case 0x7d7880u: goto label_7d7880;
        case 0x7d7884u: goto label_7d7884;
        case 0x7d7888u: goto label_7d7888;
        case 0x7d788cu: goto label_7d788c;
        case 0x7d7890u: goto label_7d7890;
        case 0x7d7894u: goto label_7d7894;
        case 0x7d7898u: goto label_7d7898;
        case 0x7d789cu: goto label_7d789c;
        case 0x7d78a0u: goto label_7d78a0;
        case 0x7d78a4u: goto label_7d78a4;
        case 0x7d78a8u: goto label_7d78a8;
        case 0x7d78acu: goto label_7d78ac;
        case 0x7d78b0u: goto label_7d78b0;
        case 0x7d78b4u: goto label_7d78b4;
        case 0x7d78b8u: goto label_7d78b8;
        case 0x7d78bcu: goto label_7d78bc;
        case 0x7d78c0u: goto label_7d78c0;
        case 0x7d78c4u: goto label_7d78c4;
        case 0x7d78c8u: goto label_7d78c8;
        case 0x7d78ccu: goto label_7d78cc;
        case 0x7d78d0u: goto label_7d78d0;
        case 0x7d78d4u: goto label_7d78d4;
        case 0x7d78d8u: goto label_7d78d8;
        case 0x7d78dcu: goto label_7d78dc;
        case 0x7d78e0u: goto label_7d78e0;
        case 0x7d78e4u: goto label_7d78e4;
        case 0x7d78e8u: goto label_7d78e8;
        case 0x7d78ecu: goto label_7d78ec;
        case 0x7d78f0u: goto label_7d78f0;
        case 0x7d78f4u: goto label_7d78f4;
        case 0x7d78f8u: goto label_7d78f8;
        case 0x7d78fcu: goto label_7d78fc;
        case 0x7d7900u: goto label_7d7900;
        case 0x7d7904u: goto label_7d7904;
        case 0x7d7908u: goto label_7d7908;
        case 0x7d790cu: goto label_7d790c;
        case 0x7d7910u: goto label_7d7910;
        case 0x7d7914u: goto label_7d7914;
        case 0x7d7918u: goto label_7d7918;
        case 0x7d791cu: goto label_7d791c;
        case 0x7d7920u: goto label_7d7920;
        case 0x7d7924u: goto label_7d7924;
        case 0x7d7928u: goto label_7d7928;
        case 0x7d792cu: goto label_7d792c;
        case 0x7d7930u: goto label_7d7930;
        case 0x7d7934u: goto label_7d7934;
        case 0x7d7938u: goto label_7d7938;
        case 0x7d793cu: goto label_7d793c;
        case 0x7d7940u: goto label_7d7940;
        case 0x7d7944u: goto label_7d7944;
        case 0x7d7948u: goto label_7d7948;
        case 0x7d794cu: goto label_7d794c;
        case 0x7d7950u: goto label_7d7950;
        case 0x7d7954u: goto label_7d7954;
        case 0x7d7958u: goto label_7d7958;
        case 0x7d795cu: goto label_7d795c;
        case 0x7d7960u: goto label_7d7960;
        case 0x7d7964u: goto label_7d7964;
        case 0x7d7968u: goto label_7d7968;
        case 0x7d796cu: goto label_7d796c;
        case 0x7d7970u: goto label_7d7970;
        case 0x7d7974u: goto label_7d7974;
        case 0x7d7978u: goto label_7d7978;
        case 0x7d797cu: goto label_7d797c;
        case 0x7d7980u: goto label_7d7980;
        case 0x7d7984u: goto label_7d7984;
        case 0x7d7988u: goto label_7d7988;
        case 0x7d798cu: goto label_7d798c;
        case 0x7d7990u: goto label_7d7990;
        case 0x7d7994u: goto label_7d7994;
        case 0x7d7998u: goto label_7d7998;
        case 0x7d799cu: goto label_7d799c;
        case 0x7d79a0u: goto label_7d79a0;
        case 0x7d79a4u: goto label_7d79a4;
        case 0x7d79a8u: goto label_7d79a8;
        case 0x7d79acu: goto label_7d79ac;
        case 0x7d79b0u: goto label_7d79b0;
        case 0x7d79b4u: goto label_7d79b4;
        case 0x7d79b8u: goto label_7d79b8;
        case 0x7d79bcu: goto label_7d79bc;
        case 0x7d79c0u: goto label_7d79c0;
        case 0x7d79c4u: goto label_7d79c4;
        case 0x7d79c8u: goto label_7d79c8;
        case 0x7d79ccu: goto label_7d79cc;
        case 0x7d79d0u: goto label_7d79d0;
        case 0x7d79d4u: goto label_7d79d4;
        case 0x7d79d8u: goto label_7d79d8;
        case 0x7d79dcu: goto label_7d79dc;
        case 0x7d79e0u: goto label_7d79e0;
        case 0x7d79e4u: goto label_7d79e4;
        case 0x7d79e8u: goto label_7d79e8;
        case 0x7d79ecu: goto label_7d79ec;
        case 0x7d79f0u: goto label_7d79f0;
        case 0x7d79f4u: goto label_7d79f4;
        case 0x7d79f8u: goto label_7d79f8;
        case 0x7d79fcu: goto label_7d79fc;
        case 0x7d7a00u: goto label_7d7a00;
        case 0x7d7a04u: goto label_7d7a04;
        case 0x7d7a08u: goto label_7d7a08;
        case 0x7d7a0cu: goto label_7d7a0c;
        case 0x7d7a10u: goto label_7d7a10;
        case 0x7d7a14u: goto label_7d7a14;
        case 0x7d7a18u: goto label_7d7a18;
        case 0x7d7a1cu: goto label_7d7a1c;
        case 0x7d7a20u: goto label_7d7a20;
        case 0x7d7a24u: goto label_7d7a24;
        case 0x7d7a28u: goto label_7d7a28;
        case 0x7d7a2cu: goto label_7d7a2c;
        case 0x7d7a30u: goto label_7d7a30;
        case 0x7d7a34u: goto label_7d7a34;
        case 0x7d7a38u: goto label_7d7a38;
        case 0x7d7a3cu: goto label_7d7a3c;
        case 0x7d7a40u: goto label_7d7a40;
        case 0x7d7a44u: goto label_7d7a44;
        case 0x7d7a48u: goto label_7d7a48;
        case 0x7d7a4cu: goto label_7d7a4c;
        case 0x7d7a50u: goto label_7d7a50;
        case 0x7d7a54u: goto label_7d7a54;
        case 0x7d7a58u: goto label_7d7a58;
        case 0x7d7a5cu: goto label_7d7a5c;
        case 0x7d7a60u: goto label_7d7a60;
        case 0x7d7a64u: goto label_7d7a64;
        case 0x7d7a68u: goto label_7d7a68;
        case 0x7d7a6cu: goto label_7d7a6c;
        case 0x7d7a70u: goto label_7d7a70;
        case 0x7d7a74u: goto label_7d7a74;
        case 0x7d7a78u: goto label_7d7a78;
        case 0x7d7a7cu: goto label_7d7a7c;
        case 0x7d7a80u: goto label_7d7a80;
        case 0x7d7a84u: goto label_7d7a84;
        case 0x7d7a88u: goto label_7d7a88;
        case 0x7d7a8cu: goto label_7d7a8c;
        case 0x7d7a90u: goto label_7d7a90;
        case 0x7d7a94u: goto label_7d7a94;
        case 0x7d7a98u: goto label_7d7a98;
        case 0x7d7a9cu: goto label_7d7a9c;
        case 0x7d7aa0u: goto label_7d7aa0;
        case 0x7d7aa4u: goto label_7d7aa4;
        case 0x7d7aa8u: goto label_7d7aa8;
        case 0x7d7aacu: goto label_7d7aac;
        case 0x7d7ab0u: goto label_7d7ab0;
        case 0x7d7ab4u: goto label_7d7ab4;
        case 0x7d7ab8u: goto label_7d7ab8;
        case 0x7d7abcu: goto label_7d7abc;
        case 0x7d7ac0u: goto label_7d7ac0;
        case 0x7d7ac4u: goto label_7d7ac4;
        case 0x7d7ac8u: goto label_7d7ac8;
        case 0x7d7accu: goto label_7d7acc;
        case 0x7d7ad0u: goto label_7d7ad0;
        case 0x7d7ad4u: goto label_7d7ad4;
        case 0x7d7ad8u: goto label_7d7ad8;
        case 0x7d7adcu: goto label_7d7adc;
        case 0x7d7ae0u: goto label_7d7ae0;
        case 0x7d7ae4u: goto label_7d7ae4;
        case 0x7d7ae8u: goto label_7d7ae8;
        case 0x7d7aecu: goto label_7d7aec;
        case 0x7d7af0u: goto label_7d7af0;
        case 0x7d7af4u: goto label_7d7af4;
        case 0x7d7af8u: goto label_7d7af8;
        case 0x7d7afcu: goto label_7d7afc;
        default: break;
    }

    ctx->pc = 0x7d7870u;

label_7d7870:
    // 0x7d7870: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7d7870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_7d7874:
    // 0x7d7874: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7d7874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_7d7878:
    // 0x7d7878: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d7878u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d787c:
    // 0x7d787c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7d787cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_7d7880:
    // 0x7d7880: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d7880u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d7884:
    // 0x7d7884: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7d7884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_7d7888:
    // 0x7d7888: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7d7888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_7d788c:
    // 0x7d788c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x7d788cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d7890:
    // 0x7d7890: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7d7890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_7d7894:
    // 0x7d7894: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7d7894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d7898:
    // 0x7d7898: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7d7898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_7d789c:
    // 0x7d789c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7d789cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7d78a0:
    // 0x7d78a0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7d78a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_7d78a4:
    // 0x7d78a4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x7d78a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7d78a8:
    // 0x7d78a8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7d78a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_7d78ac:
    // 0x7d78ac: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x7d78acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7d78b0:
    // 0x7d78b0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7d78b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_7d78b4:
    // 0x7d78b4: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x7d78b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7d78b8:
    // 0x7d78b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d78b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d78bc:
    // 0x7d78bc: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x7d78bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_7d78c0:
    // 0x7d78c0: 0xc1f824e  jal         func_7E0938
label_7d78c4:
    if (ctx->pc == 0x7D78C4u) {
        ctx->pc = 0x7D78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D78C0u;
        // 0x7d78c4: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D78C8u;
        goto label_7d78c8;
    }
    ctx->pc = 0x7D78C0u;
    SET_GPR_U32(ctx, 31, 0x7D78C8u);
    ctx->pc = 0x7D78C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D78C0u;
    // 0x7d78c4: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D78C0u, 0x7D78C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D78C8u;
label_7d78c8:
    // 0x7d78c8: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d78c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
label_7d78cc:
    // 0x7d78cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d78d0:
    if (ctx->pc == 0x7D78D0u) {
        ctx->pc = 0x7D78D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D78CCu;
        // 0x7d78d0: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D78D4u;
        goto label_7d78d4;
    }
    ctx->pc = 0x7D78CCu;
    {
        const bool branch_taken_0x7d78cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D78D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D78CCu;
        // 0x7d78d0: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d78cc) {
            ctx->pc = 0x7D78DCu;
            goto label_7d78dc;
        }
    }
    ctx->pc = 0x7D78D4u;
label_7d78d4:
    // 0x7d78d4: 0x10000078  b           . + 4 + (0x78 << 2)
label_7d78d8:
    if (ctx->pc == 0x7D78D8u) {
        ctx->pc = 0x7D78D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D78D4u;
        // 0x7d78d8: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D78DCu;
        goto label_7d78dc;
    }
    ctx->pc = 0x7D78D4u;
    {
        const bool branch_taken_0x7d78d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D78D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D78D4u;
        // 0x7d78d8: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d78d4) {
            ctx->pc = 0x7D7AB8u;
            goto label_7d7ab8;
        }
    }
    ctx->pc = 0x7D78DCu;
label_7d78dc:
    // 0x7d78dc: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
label_7d78e0:
    if (ctx->pc == 0x7D78E0u) {
        ctx->pc = 0x7D78E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D78DCu;
        // 0x7d78e0: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D78E4u;
        goto label_7d78e4;
    }
    ctx->pc = 0x7D78DCu;
    {
        const bool branch_taken_0x7d78dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d78dc) {
            ctx->pc = 0x7D78E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D78DCu;
            // 0x7d78e0: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D78F0u;
            goto label_7d78f0;
        }
    }
    ctx->pc = 0x7D78E4u;
label_7d78e4:
    // 0x7d78e4: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d78e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
label_7d78e8:
    // 0x7d78e8: 0x10000073  b           . + 4 + (0x73 << 2)
label_7d78ec:
    if (ctx->pc == 0x7D78ECu) {
        ctx->pc = 0x7D78ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D78E8u;
        // 0x7d78ec: 0x36100005  ori         $s0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D78F0u;
        goto label_7d78f0;
    }
    ctx->pc = 0x7D78E8u;
    {
        const bool branch_taken_0x7d78e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D78ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D78E8u;
        // 0x7d78ec: 0x36100005  ori         $s0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d78e8) {
            ctx->pc = 0x7D7AB8u;
            goto label_7d7ab8;
        }
    }
    ctx->pc = 0x7D78F0u;
label_7d78f0:
    // 0x7d78f0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7d78f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d78f4:
    // 0x7d78f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d78f8:
    if (ctx->pc == 0x7D78F8u) {
        ctx->pc = 0x7D78F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D78F4u;
        // 0x7d78f8: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D78FCu;
        goto label_7d78fc;
    }
    ctx->pc = 0x7D78F4u;
    {
        const bool branch_taken_0x7d78f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D78F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D78F4u;
        // 0x7d78f8: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d78f4) {
            ctx->pc = 0x7D7904u;
            goto label_7d7904;
        }
    }
    ctx->pc = 0x7D78FCu;
label_7d78fc:
    // 0x7d78fc: 0x1000006e  b           . + 4 + (0x6E << 2)
label_7d7900:
    if (ctx->pc == 0x7D7900u) {
        ctx->pc = 0x7D7900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D78FCu;
        // 0x7d7900: 0x36100006  ori         $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7904u;
        goto label_7d7904;
    }
    ctx->pc = 0x7D78FCu;
    {
        const bool branch_taken_0x7d78fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D78FCu;
        // 0x7d7900: 0x36100006  ori         $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d78fc) {
            ctx->pc = 0x7D7AB8u;
            goto label_7d7ab8;
        }
    }
    ctx->pc = 0x7D7904u;
label_7d7904:
    // 0x7d7904: 0xc1f802c  jal         func_7E00B0
label_7d7908:
    if (ctx->pc == 0x7D7908u) {
        ctx->pc = 0x7D790Cu;
        goto label_7d790c;
    }
    ctx->pc = 0x7D7904u;
    SET_GPR_U32(ctx, 31, 0x7D790Cu);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7904u, 0x7D790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D790Cu;
label_7d790c:
    // 0x7d790c: 0x10000016  b           . + 4 + (0x16 << 2)
label_7d7910:
    if (ctx->pc == 0x7D7910u) {
        ctx->pc = 0x7D7910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D790Cu;
        // 0x7d7910: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7914u;
        goto label_7d7914;
    }
    ctx->pc = 0x7D790Cu;
    {
        const bool branch_taken_0x7d790c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D790Cu;
        // 0x7d7910: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d790c) {
            ctx->pc = 0x7D7968u;
            goto label_7d7968;
        }
    }
    ctx->pc = 0x7D7914u;
label_7d7914:
    // 0x7d7914: 0x0  nop
    ctx->pc = 0x7d7914u;
    // NOP
label_7d7918:
    // 0x7d7918: 0xc1f802c  jal         func_7E00B0
label_7d791c:
    if (ctx->pc == 0x7D791Cu) {
        ctx->pc = 0x7D7920u;
        goto label_7d7920;
    }
    ctx->pc = 0x7D7918u;
    SET_GPR_U32(ctx, 31, 0x7D7920u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7918u, 0x7D7920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7920u;
label_7d7920:
    // 0x7d7920: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d7920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d7924:
    // 0x7d7924: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d7928:
    if (ctx->pc == 0x7D7928u) {
        ctx->pc = 0x7D7928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7924u;
        // 0x7d7928: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D792Cu;
        goto label_7d792c;
    }
    ctx->pc = 0x7D7924u;
    {
        const bool branch_taken_0x7d7924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7924u;
        // 0x7d7928: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7924) {
            ctx->pc = 0x7D7940u;
            goto label_7d7940;
        }
    }
    ctx->pc = 0x7D792Cu;
label_7d792c:
    // 0x7d792c: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d792cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d7930:
    // 0x7d7930: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d7934:
    if (ctx->pc == 0x7D7934u) {
        ctx->pc = 0x7D7938u;
        goto label_7d7938;
    }
    ctx->pc = 0x7D7930u;
    {
        const bool branch_taken_0x7d7930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7930) {
            ctx->pc = 0x7D7940u;
            goto label_7d7940;
        }
    }
    ctx->pc = 0x7D7938u;
label_7d7938:
    // 0x7d7938: 0x60f809  jalr        $v1
label_7d793c:
    if (ctx->pc == 0x7D793Cu) {
        ctx->pc = 0x7D793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7938u;
        // 0x7d793c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7940u;
        goto label_7d7940;
    }
    ctx->pc = 0x7D7938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D7940u);
        ctx->pc = 0x7D793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7938u;
        // 0x7d793c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7938u, 0x7D7940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D7940u;
label_7d7940:
    // 0x7d7940: 0xc1ee066  jal         func_7B8198
label_7d7944:
    if (ctx->pc == 0x7D7944u) {
        ctx->pc = 0x7D7948u;
        goto label_7d7948;
    }
    ctx->pc = 0x7D7940u;
    SET_GPR_U32(ctx, 31, 0x7D7948u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D7940u, 0x7D7948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7948u;
label_7d7948:
    // 0x7d7948: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d794c:
    if (ctx->pc == 0x7D794Cu) {
        ctx->pc = 0x7D7950u;
        goto label_7d7950;
    }
    ctx->pc = 0x7D7948u;
    {
        const bool branch_taken_0x7d7948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7948) {
            ctx->pc = 0x7D7960u;
            goto label_7d7960;
        }
    }
    ctx->pc = 0x7D7950u;
label_7d7950:
    // 0x7d7950: 0xc1edfd8  jal         func_7B7F60
label_7d7954:
    if (ctx->pc == 0x7D7954u) {
        ctx->pc = 0x7D7954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7950u;
        // 0x7d7954: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7958u;
        goto label_7d7958;
    }
    ctx->pc = 0x7D7950u;
    SET_GPR_U32(ctx, 31, 0x7D7958u);
    ctx->pc = 0x7D7954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7950u;
    // 0x7d7954: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D7950u, 0x7D7958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7958u;
label_7d7958:
    // 0x7d7958: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d795c:
    if (ctx->pc == 0x7D795Cu) {
        ctx->pc = 0x7D795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7958u;
        // 0x7d795c: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7960u;
        goto label_7d7960;
    }
    ctx->pc = 0x7D7958u;
    {
        const bool branch_taken_0x7d7958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7958u;
        // 0x7d795c: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7958) {
            ctx->pc = 0x7D796Cu;
            goto label_7d796c;
        }
    }
    ctx->pc = 0x7D7960u;
label_7d7960:
    // 0x7d7960: 0xc1f82bc  jal         func_7E0AF0
label_7d7964:
    if (ctx->pc == 0x7D7964u) {
        ctx->pc = 0x7D7968u;
        goto label_7d7968;
    }
    ctx->pc = 0x7D7960u;
    SET_GPR_U32(ctx, 31, 0x7D7968u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D7960u, 0x7D7968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7968u;
label_7d7968:
    // 0x7d7968: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x7d7968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d796c:
    // 0x7d796c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d796cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d7970:
    // 0x7d7970: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7970u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d7974:
    // 0x7d7974: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d7974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d7978:
    // 0x7d7978: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d797c:
    if (ctx->pc == 0x7D797Cu) {
        ctx->pc = 0x7D7980u;
        goto label_7d7980;
    }
    ctx->pc = 0x7D7978u;
    {
        const bool branch_taken_0x7d7978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7978) {
            ctx->pc = 0x7D7918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d7918;
        }
    }
    ctx->pc = 0x7D7980u;
label_7d7980:
    // 0x7d7980: 0x8e230084  lw          $v1, 0x84($s1)
    ctx->pc = 0x7d7980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d7984:
    // 0x7d7984: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x7d7984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_7d7988:
    // 0x7d7988: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d7988u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d798c:
    // 0x7d798c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7d798cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_7d7990:
    // 0x7d7990: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_7d7994:
    if (ctx->pc == 0x7D7994u) {
        ctx->pc = 0x7D7994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7990u;
        // 0x7d7994: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7998u;
        goto label_7d7998;
    }
    ctx->pc = 0x7D7990u;
    {
        const bool branch_taken_0x7d7990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D7994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7990u;
        // 0x7d7994: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7990) {
            ctx->pc = 0x7D79ECu;
            goto label_7d79ec;
        }
    }
    ctx->pc = 0x7D7998u;
label_7d7998:
    // 0x7d7998: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
label_7d799c:
    if (ctx->pc == 0x7D799Cu) {
        ctx->pc = 0x7D79A0u;
        goto label_7d79a0;
    }
    ctx->pc = 0x7D7998u;
    {
        const bool branch_taken_0x7d7998 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7998) {
            ctx->pc = 0x7D79D8u;
            goto label_7d79d8;
        }
    }
    ctx->pc = 0x7D79A0u;
label_7d79a0:
    // 0x7d79a0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d79a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d79a4:
    // 0x7d79a4: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x7d79a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7d79a8:
    // 0x7d79a8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x7d79a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7d79ac:
    // 0x7d79ac: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x7d79acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7d79b0:
    // 0x7d79b0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x7d79b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_7d79b4:
    // 0x7d79b4: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x7d79b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d79b8:
    // 0x7d79b8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d79b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_7d79bc:
    // 0x7d79bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d79bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d79c0:
    // 0x7d79c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d79c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d79c4:
    // 0x7d79c4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7d79c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d79c8:
    // 0x7d79c8: 0xc1f531c  jal         func_7D4C70
label_7d79cc:
    if (ctx->pc == 0x7D79CCu) {
        ctx->pc = 0x7D79CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D79C8u;
        // 0x7d79cc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D79D0u;
        goto label_7d79d0;
    }
    ctx->pc = 0x7D79C8u;
    SET_GPR_U32(ctx, 31, 0x7D79D0u);
    ctx->pc = 0x7D79CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D79C8u;
    // 0x7d79cc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D4C70u, 0x7D79C8u, 0x7D79D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D79D0u;
label_7d79d0:
    // 0x7d79d0: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d79d4:
    if (ctx->pc == 0x7D79D4u) {
        ctx->pc = 0x7D79D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D79D0u;
        // 0x7d79d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D79D8u;
        goto label_7d79d8;
    }
    ctx->pc = 0x7D79D0u;
    {
        const bool branch_taken_0x7d79d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D79D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D79D0u;
        // 0x7d79d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d79d0) {
            ctx->pc = 0x7D79E4u;
            goto label_7d79e4;
        }
    }
    ctx->pc = 0x7D79D8u;
label_7d79d8:
    // 0x7d79d8: 0xc1f808e  jal         func_7E0238
label_7d79dc:
    if (ctx->pc == 0x7D79DCu) {
        ctx->pc = 0x7D79E0u;
        goto label_7d79e0;
    }
    ctx->pc = 0x7D79D8u;
    SET_GPR_U32(ctx, 31, 0x7D79E0u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D79D8u, 0x7D79E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D79E0u;
label_7d79e0:
    // 0x7d79e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d79e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d79e4:
    // 0x7d79e4: 0x1000000d  b           . + 4 + (0xD << 2)
label_7d79e8:
    if (ctx->pc == 0x7D79E8u) {
        ctx->pc = 0x7D79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D79E4u;
        // 0x7d79e8: 0x10980b  movn        $s3, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D79ECu;
        goto label_7d79ec;
    }
    ctx->pc = 0x7D79E4u;
    {
        const bool branch_taken_0x7d79e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D79E4u;
        // 0x7d79e8: 0x10980b  movn        $s3, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d79e4) {
            ctx->pc = 0x7D7A1Cu;
            goto label_7d7a1c;
        }
    }
    ctx->pc = 0x7D79ECu;
label_7d79ec:
    // 0x7d79ec: 0xc1f54b0  jal         func_7D52C0
label_7d79f0:
    if (ctx->pc == 0x7D79F0u) {
        ctx->pc = 0x7D79F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D79ECu;
        // 0x7d79f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D79F4u;
        goto label_7d79f4;
    }
    ctx->pc = 0x7D79ECu;
    SET_GPR_U32(ctx, 31, 0x7D79F4u);
    ctx->pc = 0x7D79F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D79ECu;
    // 0x7d79f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D52C0u, 0x7D79ECu, 0x7D79F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D79F4u;
label_7d79f4:
    // 0x7d79f4: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d79f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
label_7d79f8:
    // 0x7d79f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7d79f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d79fc:
    // 0x7d79fc: 0x3c07000f  lui         $a3, 0xF
    ctx->pc = 0x7d79fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)15 << 16));
label_7d7a00:
    // 0x7d7a00: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x7d7a00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d7a04:
    // 0x7d7a04: 0x36100007  ori         $s0, $s0, 0x7
    ctx->pc = 0x7d7a04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7);
label_7d7a08:
    // 0x7d7a08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d7a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d7a0c:
    // 0x7d7a0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d7a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d7a10:
    // 0x7d7a10: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7d7a10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d7a14:
    // 0x7d7a14: 0x2a0f809  jalr        $s5
label_7d7a18:
    if (ctx->pc == 0x7D7A18u) {
        ctx->pc = 0x7D7A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7A14u;
        // 0x7d7a18: 0x34e70007  ori         $a3, $a3, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7A1Cu;
        goto label_7d7a1c;
    }
    ctx->pc = 0x7D7A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x7D7A1Cu);
        ctx->pc = 0x7D7A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7A14u;
        // 0x7d7a18: 0x34e70007  ori         $a3, $a3, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7A14u, 0x7D7A1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D7A1Cu;
label_7d7a1c:
    // 0x7d7a1c: 0x8f821e18  lw          $v0, 0x1E18($gp)
    ctx->pc = 0x7d7a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7704)));
label_7d7a20:
    // 0x7d7a20: 0x18400025  blez        $v0, . + 4 + (0x25 << 2)
label_7d7a24:
    if (ctx->pc == 0x7D7A24u) {
        ctx->pc = 0x7D7A28u;
        goto label_7d7a28;
    }
    ctx->pc = 0x7D7A20u;
    {
        const bool branch_taken_0x7d7a20 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7d7a20) {
            ctx->pc = 0x7D7AB8u;
            goto label_7d7ab8;
        }
    }
    ctx->pc = 0x7D7A28u;
label_7d7a28:
    // 0x7d7a28: 0x8e220098  lw          $v0, 0x98($s1)
    ctx->pc = 0x7d7a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
label_7d7a2c:
    // 0x7d7a2c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7d7a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_7d7a30:
    // 0x7d7a30: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_7d7a34:
    if (ctx->pc == 0x7D7A34u) {
        ctx->pc = 0x7D7A38u;
        goto label_7d7a38;
    }
    ctx->pc = 0x7D7A30u;
    {
        const bool branch_taken_0x7d7a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7a30) {
            ctx->pc = 0x7D7AB8u;
            goto label_7d7ab8;
        }
    }
    ctx->pc = 0x7D7A38u;
label_7d7a38:
    // 0x7d7a38: 0x1220001f  beqz        $s1, . + 4 + (0x1F << 2)
label_7d7a3c:
    if (ctx->pc == 0x7D7A3Cu) {
        ctx->pc = 0x7D7A40u;
        goto label_7d7a40;
    }
    ctx->pc = 0x7D7A38u;
    {
        const bool branch_taken_0x7d7a38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7a38) {
            ctx->pc = 0x7D7AB8u;
            goto label_7d7ab8;
        }
    }
    ctx->pc = 0x7D7A40u;
label_7d7a40:
    // 0x7d7a40: 0xc1f802c  jal         func_7E00B0
label_7d7a44:
    if (ctx->pc == 0x7D7A44u) {
        ctx->pc = 0x7D7A48u;
        goto label_7d7a48;
    }
    ctx->pc = 0x7D7A40u;
    SET_GPR_U32(ctx, 31, 0x7D7A48u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7A40u, 0x7D7A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7A48u;
label_7d7a48:
    // 0x7d7a48: 0x10000015  b           . + 4 + (0x15 << 2)
label_7d7a4c:
    if (ctx->pc == 0x7D7A4Cu) {
        ctx->pc = 0x7D7A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7A48u;
        // 0x7d7a4c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7A50u;
        goto label_7d7a50;
    }
    ctx->pc = 0x7D7A48u;
    {
        const bool branch_taken_0x7d7a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7A48u;
        // 0x7d7a4c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7a48) {
            ctx->pc = 0x7D7AA0u;
            goto label_7d7aa0;
        }
    }
    ctx->pc = 0x7D7A50u;
label_7d7a50:
    // 0x7d7a50: 0xc1f802c  jal         func_7E00B0
label_7d7a54:
    if (ctx->pc == 0x7D7A54u) {
        ctx->pc = 0x7D7A58u;
        goto label_7d7a58;
    }
    ctx->pc = 0x7D7A50u;
    SET_GPR_U32(ctx, 31, 0x7D7A58u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7A50u, 0x7D7A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7A58u;
label_7d7a58:
    // 0x7d7a58: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d7a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d7a5c:
    // 0x7d7a5c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d7a60:
    if (ctx->pc == 0x7D7A60u) {
        ctx->pc = 0x7D7A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7A5Cu;
        // 0x7d7a60: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7A64u;
        goto label_7d7a64;
    }
    ctx->pc = 0x7D7A5Cu;
    {
        const bool branch_taken_0x7d7a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7A5Cu;
        // 0x7d7a60: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7a5c) {
            ctx->pc = 0x7D7A78u;
            goto label_7d7a78;
        }
    }
    ctx->pc = 0x7D7A64u;
label_7d7a64:
    // 0x7d7a64: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d7a64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d7a68:
    // 0x7d7a68: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d7a6c:
    if (ctx->pc == 0x7D7A6Cu) {
        ctx->pc = 0x7D7A70u;
        goto label_7d7a70;
    }
    ctx->pc = 0x7D7A68u;
    {
        const bool branch_taken_0x7d7a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7a68) {
            ctx->pc = 0x7D7A78u;
            goto label_7d7a78;
        }
    }
    ctx->pc = 0x7D7A70u;
label_7d7a70:
    // 0x7d7a70: 0x60f809  jalr        $v1
label_7d7a74:
    if (ctx->pc == 0x7D7A74u) {
        ctx->pc = 0x7D7A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7A70u;
        // 0x7d7a74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7A78u;
        goto label_7d7a78;
    }
    ctx->pc = 0x7D7A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D7A78u);
        ctx->pc = 0x7D7A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7A70u;
        // 0x7d7a74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7A70u, 0x7D7A78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D7A78u;
label_7d7a78:
    // 0x7d7a78: 0xc1ee066  jal         func_7B8198
label_7d7a7c:
    if (ctx->pc == 0x7D7A7Cu) {
        ctx->pc = 0x7D7A80u;
        goto label_7d7a80;
    }
    ctx->pc = 0x7D7A78u;
    SET_GPR_U32(ctx, 31, 0x7D7A80u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D7A78u, 0x7D7A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7A80u;
label_7d7a80:
    // 0x7d7a80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d7a84:
    if (ctx->pc == 0x7D7A84u) {
        ctx->pc = 0x7D7A88u;
        goto label_7d7a88;
    }
    ctx->pc = 0x7D7A80u;
    {
        const bool branch_taken_0x7d7a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7a80) {
            ctx->pc = 0x7D7A98u;
            goto label_7d7a98;
        }
    }
    ctx->pc = 0x7D7A88u;
label_7d7a88:
    // 0x7d7a88: 0xc1edfd8  jal         func_7B7F60
label_7d7a8c:
    if (ctx->pc == 0x7D7A8Cu) {
        ctx->pc = 0x7D7A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7A88u;
        // 0x7d7a8c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7A90u;
        goto label_7d7a90;
    }
    ctx->pc = 0x7D7A88u;
    SET_GPR_U32(ctx, 31, 0x7D7A90u);
    ctx->pc = 0x7D7A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7A88u;
    // 0x7d7a8c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D7A88u, 0x7D7A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7A90u;
label_7d7a90:
    // 0x7d7a90: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d7a94:
    if (ctx->pc == 0x7D7A94u) {
        ctx->pc = 0x7D7A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7A90u;
        // 0x7d7a94: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7A98u;
        goto label_7d7a98;
    }
    ctx->pc = 0x7D7A90u;
    {
        const bool branch_taken_0x7d7a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7A90u;
        // 0x7d7a94: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7a90) {
            ctx->pc = 0x7D7AA4u;
            goto label_7d7aa4;
        }
    }
    ctx->pc = 0x7D7A98u;
label_7d7a98:
    // 0x7d7a98: 0xc1f82bc  jal         func_7E0AF0
label_7d7a9c:
    if (ctx->pc == 0x7D7A9Cu) {
        ctx->pc = 0x7D7AA0u;
        goto label_7d7aa0;
    }
    ctx->pc = 0x7D7A98u;
    SET_GPR_U32(ctx, 31, 0x7D7AA0u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D7A98u, 0x7D7AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7AA0u;
label_7d7aa0:
    // 0x7d7aa0: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x7d7aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d7aa4:
    // 0x7d7aa4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d7aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d7aa8:
    // 0x7d7aa8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7aa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d7aac:
    // 0x7d7aac: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d7aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d7ab0:
    // 0x7d7ab0: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d7ab4:
    if (ctx->pc == 0x7D7AB4u) {
        ctx->pc = 0x7D7AB8u;
        goto label_7d7ab8;
    }
    ctx->pc = 0x7D7AB0u;
    {
        const bool branch_taken_0x7d7ab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7ab0) {
            ctx->pc = 0x7D7A50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d7a50;
        }
    }
    ctx->pc = 0x7D7AB8u;
label_7d7ab8:
    // 0x7d7ab8: 0xc1f8272  jal         func_7E09C8
label_7d7abc:
    if (ctx->pc == 0x7D7ABCu) {
        ctx->pc = 0x7D7ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7AB8u;
        // 0x7d7abc: 0x27c49710  addiu       $a0, $fp, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7AC0u;
        goto label_7d7ac0;
    }
    ctx->pc = 0x7D7AB8u;
    SET_GPR_U32(ctx, 31, 0x7D7AC0u);
    ctx->pc = 0x7D7ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7AB8u;
    // 0x7d7abc: 0x27c49710  addiu       $a0, $fp, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D7AB8u, 0x7D7AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7AC0u;
label_7d7ac0:
    // 0x7d7ac0: 0xc1f8062  jal         func_7E0188
label_7d7ac4:
    if (ctx->pc == 0x7D7AC4u) {
        ctx->pc = 0x7D7AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7AC0u;
        // 0x7d7ac4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7AC8u;
        goto label_7d7ac8;
    }
    ctx->pc = 0x7D7AC0u;
    SET_GPR_U32(ctx, 31, 0x7D7AC8u);
    ctx->pc = 0x7D7AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7AC0u;
    // 0x7d7ac4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D7AC0u, 0x7D7AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7AC8u;
label_7d7ac8:
    // 0x7d7ac8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7d7ac8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d7acc:
    // 0x7d7acc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7d7accu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7d7ad0:
    // 0x7d7ad0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7d7ad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7d7ad4:
    // 0x7d7ad4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7d7ad4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7d7ad8:
    // 0x7d7ad8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7d7ad8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7d7adc:
    // 0x7d7adc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7d7adcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d7ae0:
    // 0x7d7ae0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7d7ae0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d7ae4:
    // 0x7d7ae4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7d7ae4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d7ae8:
    // 0x7d7ae8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7d7ae8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d7aec:
    // 0x7d7aec: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7d7aecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d7af0:
    // 0x7d7af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d7af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d7af4:
    // 0x7d7af4: 0x3e00008  jr          $ra
label_7d7af8:
    if (ctx->pc == 0x7D7AF8u) {
        ctx->pc = 0x7D7AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7AF4u;
        // 0x7d7af8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7AFCu;
        goto label_7d7afc;
    }
    ctx->pc = 0x7D7AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D7AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7AF4u;
        // 0x7d7af8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D7AFCu;
label_7d7afc:
    // 0x7d7afc: 0x0  nop
    ctx->pc = 0x7d7afcu;
    // NOP
}
