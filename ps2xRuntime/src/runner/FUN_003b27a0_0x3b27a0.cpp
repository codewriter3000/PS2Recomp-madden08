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

// Function: FUN_003b27a0
// Address: 0x3b27a0 - 0x3b28e8
void FUN_003b27a0_0x3b27a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b27a0_0x3b27a0");
#endif

    switch (ctx->pc) {
        case 0x3b27a0u: goto label_3b27a0;
        case 0x3b27a4u: goto label_3b27a4;
        case 0x3b27a8u: goto label_3b27a8;
        case 0x3b27acu: goto label_3b27ac;
        case 0x3b27b0u: goto label_3b27b0;
        case 0x3b27b4u: goto label_3b27b4;
        case 0x3b27b8u: goto label_3b27b8;
        case 0x3b27bcu: goto label_3b27bc;
        case 0x3b27c0u: goto label_3b27c0;
        case 0x3b27c4u: goto label_3b27c4;
        case 0x3b27c8u: goto label_3b27c8;
        case 0x3b27ccu: goto label_3b27cc;
        case 0x3b27d0u: goto label_3b27d0;
        case 0x3b27d4u: goto label_3b27d4;
        case 0x3b27d8u: goto label_3b27d8;
        case 0x3b27dcu: goto label_3b27dc;
        case 0x3b27e0u: goto label_3b27e0;
        case 0x3b27e4u: goto label_3b27e4;
        case 0x3b27e8u: goto label_3b27e8;
        case 0x3b27ecu: goto label_3b27ec;
        case 0x3b27f0u: goto label_3b27f0;
        case 0x3b27f4u: goto label_3b27f4;
        case 0x3b27f8u: goto label_3b27f8;
        case 0x3b27fcu: goto label_3b27fc;
        case 0x3b2800u: goto label_3b2800;
        case 0x3b2804u: goto label_3b2804;
        case 0x3b2808u: goto label_3b2808;
        case 0x3b280cu: goto label_3b280c;
        case 0x3b2810u: goto label_3b2810;
        case 0x3b2814u: goto label_3b2814;
        case 0x3b2818u: goto label_3b2818;
        case 0x3b281cu: goto label_3b281c;
        case 0x3b2820u: goto label_3b2820;
        case 0x3b2824u: goto label_3b2824;
        case 0x3b2828u: goto label_3b2828;
        case 0x3b282cu: goto label_3b282c;
        case 0x3b2830u: goto label_3b2830;
        case 0x3b2834u: goto label_3b2834;
        case 0x3b2838u: goto label_3b2838;
        case 0x3b283cu: goto label_3b283c;
        case 0x3b2840u: goto label_3b2840;
        case 0x3b2844u: goto label_3b2844;
        case 0x3b2848u: goto label_3b2848;
        case 0x3b284cu: goto label_3b284c;
        case 0x3b2850u: goto label_3b2850;
        case 0x3b2854u: goto label_3b2854;
        case 0x3b2858u: goto label_3b2858;
        case 0x3b285cu: goto label_3b285c;
        case 0x3b2860u: goto label_3b2860;
        case 0x3b2864u: goto label_3b2864;
        case 0x3b2868u: goto label_3b2868;
        case 0x3b286cu: goto label_3b286c;
        case 0x3b2870u: goto label_3b2870;
        case 0x3b2874u: goto label_3b2874;
        case 0x3b2878u: goto label_3b2878;
        case 0x3b287cu: goto label_3b287c;
        case 0x3b2880u: goto label_3b2880;
        case 0x3b2884u: goto label_3b2884;
        case 0x3b2888u: goto label_3b2888;
        case 0x3b288cu: goto label_3b288c;
        case 0x3b2890u: goto label_3b2890;
        case 0x3b2894u: goto label_3b2894;
        case 0x3b2898u: goto label_3b2898;
        case 0x3b289cu: goto label_3b289c;
        case 0x3b28a0u: goto label_3b28a0;
        case 0x3b28a4u: goto label_3b28a4;
        case 0x3b28a8u: goto label_3b28a8;
        case 0x3b28acu: goto label_3b28ac;
        case 0x3b28b0u: goto label_3b28b0;
        case 0x3b28b4u: goto label_3b28b4;
        case 0x3b28b8u: goto label_3b28b8;
        case 0x3b28bcu: goto label_3b28bc;
        case 0x3b28c0u: goto label_3b28c0;
        case 0x3b28c4u: goto label_3b28c4;
        case 0x3b28c8u: goto label_3b28c8;
        case 0x3b28ccu: goto label_3b28cc;
        case 0x3b28d0u: goto label_3b28d0;
        case 0x3b28d4u: goto label_3b28d4;
        case 0x3b28d8u: goto label_3b28d8;
        case 0x3b28dcu: goto label_3b28dc;
        case 0x3b28e0u: goto label_3b28e0;
        case 0x3b28e4u: goto label_3b28e4;
        default: break;
    }

    ctx->pc = 0x3b27a0u;

label_3b27a0:
    // 0x3b27a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3b27a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3b27a4:
    // 0x3b27a4: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3b27a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_3b27a8:
    // 0x3b27a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3b27a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3b27ac:
    // 0x3b27ac: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3b27acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3b27b0:
    // 0x3b27b0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3b27b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3b27b4:
    // 0x3b27b4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3b27b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3b27b8:
    // 0x3b27b8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3b27b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3b27bc:
    // 0x3b27bc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3b27bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_3b27c0:
    // 0x3b27c0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3b27c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_3b27c4:
    // 0x3b27c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b27c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b27c8:
    // 0x3b27c8: 0xc115ad6  jal         func_456B58
label_3b27cc:
    if (ctx->pc == 0x3B27CCu) {
        ctx->pc = 0x3B27CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B27C8u;
        // 0x3b27cc: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B27D0u;
        goto label_3b27d0;
    }
    ctx->pc = 0x3B27C8u;
    SET_GPR_U32(ctx, 31, 0x3B27D0u);
    ctx->pc = 0x3B27CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B27C8u;
    // 0x3b27cc: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B27C8u, 0x3B27D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B27D0u;
label_3b27d0:
    // 0x3b27d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b27d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b27d4:
    // 0x3b27d4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3b27d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3b27d8:
    // 0x3b27d8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3b27d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3b27dc:
    // 0x3b27dc: 0xa0f809  jalr        $a1
label_3b27e0:
    if (ctx->pc == 0x3B27E0u) {
        ctx->pc = 0x3B27E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B27DCu;
        // 0x3b27e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B27E4u;
        goto label_3b27e4;
    }
    ctx->pc = 0x3B27DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B27E4u);
        ctx->pc = 0x3B27E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B27DCu;
        // 0x3b27e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B27DCu, 0x3B27E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B27E4u;
label_3b27e4:
    // 0x3b27e4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3b27e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b27e8:
    // 0x3b27e8: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3b27e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3b27ec:
    // 0x3b27ec: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3b27ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3b27f0:
    // 0x3b27f0: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3b27f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3b27f4:
    // 0x3b27f4: 0x40f809  jalr        $v0
label_3b27f8:
    if (ctx->pc == 0x3B27F8u) {
        ctx->pc = 0x3B27F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B27F4u;
        // 0x3b27f8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B27FCu;
        goto label_3b27fc;
    }
    ctx->pc = 0x3B27F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B27FCu);
        ctx->pc = 0x3B27F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B27F4u;
        // 0x3b27f8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B27F4u, 0x3B27FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B27FCu;
label_3b27fc:
    // 0x3b27fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b27fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b2800:
    // 0x3b2800: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
label_3b2804:
    if (ctx->pc == 0x3B2804u) {
        ctx->pc = 0x3B2804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2800u;
        // 0x3b2804: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2808u;
        goto label_3b2808;
    }
    ctx->pc = 0x3B2800u;
    {
        const bool branch_taken_0x3b2800 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b2800) {
            ctx->pc = 0x3B2804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B2800u;
            // 0x3b2804: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B2810u;
            goto label_3b2810;
        }
    }
    ctx->pc = 0x3B2808u;
label_3b2808:
    // 0x3b2808: 0x1000002c  b           . + 4 + (0x2C << 2)
label_3b280c:
    if (ctx->pc == 0x3B280Cu) {
        ctx->pc = 0x3B280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2808u;
        // 0x3b280c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2810u;
        goto label_3b2810;
    }
    ctx->pc = 0x3B2808u;
    {
        const bool branch_taken_0x3b2808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2808u;
        // 0x3b280c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2808) {
            ctx->pc = 0x3B28BCu;
            goto label_3b28bc;
        }
    }
    ctx->pc = 0x3B2810u;
label_3b2810:
    // 0x3b2810: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3b2810u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b2814:
    // 0x3b2814: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3b2814u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3b2818:
    // 0x3b2818: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3b2818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3b281c:
    // 0x3b281c: 0x40f809  jalr        $v0
label_3b2820:
    if (ctx->pc == 0x3B2820u) {
        ctx->pc = 0x3B2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B281Cu;
        // 0x3b2820: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2824u;
        goto label_3b2824;
    }
    ctx->pc = 0x3B281Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B2824u);
        ctx->pc = 0x3B2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B281Cu;
        // 0x3b2820: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B281Cu, 0x3B2824u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B2824u;
label_3b2824:
    // 0x3b2824: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3b2824u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b2828:
    // 0x3b2828: 0x8ed50014  lw          $s5, 0x14($s6)
    ctx->pc = 0x3b2828u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
label_3b282c:
    // 0x3b282c: 0x12a00023  beqz        $s5, . + 4 + (0x23 << 2)
label_3b2830:
    if (ctx->pc == 0x3B2830u) {
        ctx->pc = 0x3B2830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B282Cu;
        // 0x3b2830: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2834u;
        goto label_3b2834;
    }
    ctx->pc = 0x3B282Cu;
    {
        const bool branch_taken_0x3b282c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B282Cu;
        // 0x3b2830: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b282c) {
            ctx->pc = 0x3B28BCu;
            goto label_3b28bc;
        }
    }
    ctx->pc = 0x3B2834u;
label_3b2834:
    // 0x3b2834: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3b2834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b2838:
    // 0x3b2838: 0xc116efa  jal         func_45BBE8
label_3b283c:
    if (ctx->pc == 0x3B283Cu) {
        ctx->pc = 0x3B283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2838u;
        // 0x3b283c: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2840u;
        goto label_3b2840;
    }
    ctx->pc = 0x3B2838u;
    SET_GPR_U32(ctx, 31, 0x3B2840u);
    ctx->pc = 0x3B283Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2838u;
    // 0x3b283c: 0x26c40008  addiu       $a0, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3B2838u, 0x3B2840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2840u;
label_3b2840:
    // 0x3b2840: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3b2840u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b2844:
    // 0x3b2844: 0x8e900004  lw          $s0, 0x4($s4)
    ctx->pc = 0x3b2844u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3b2848:
    // 0x3b2848: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3b2848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3b284c:
    // 0x3b284c: 0x86110078  lh          $s1, 0x78($s0)
    ctx->pc = 0x3b284cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 120)));
label_3b2850:
    // 0x3b2850: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b2850u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b2854:
    // 0x3b2854: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x3b2854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
label_3b2858:
    // 0x3b2858: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b2858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b285c:
    // 0x3b285c: 0x2918821  addu        $s1, $s4, $s1
    ctx->pc = 0x3b285cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
label_3b2860:
    // 0x3b2860: 0x40f809  jalr        $v0
label_3b2864:
    if (ctx->pc == 0x3B2864u) {
        ctx->pc = 0x3B2864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2860u;
        // 0x3b2864: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2868u;
        goto label_3b2868;
    }
    ctx->pc = 0x3B2860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B2868u);
        ctx->pc = 0x3B2864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2860u;
        // 0x3b2864: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2860u, 0x3B2868u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B2868u;
label_3b2868:
    // 0x3b2868: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b2868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b286c:
    // 0x3b286c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b286cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b2870:
    // 0x3b2870: 0x60f809  jalr        $v1
label_3b2874:
    if (ctx->pc == 0x3B2874u) {
        ctx->pc = 0x3B2874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2870u;
        // 0x3b2874: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2878u;
        goto label_3b2878;
    }
    ctx->pc = 0x3B2870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B2878u);
        ctx->pc = 0x3B2874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2870u;
        // 0x3b2874: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2870u, 0x3B2878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B2878u;
label_3b2878:
    // 0x3b2878: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_3b287c:
    if (ctx->pc == 0x3B287Cu) {
        ctx->pc = 0x3B287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2878u;
        // 0x3b287c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2880u;
        goto label_3b2880;
    }
    ctx->pc = 0x3B2878u;
    {
        const bool branch_taken_0x3b2878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b2878) {
            ctx->pc = 0x3B287Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B2878u;
            // 0x3b287c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B28ACu;
            goto label_3b28ac;
        }
    }
    ctx->pc = 0x3B2880u;
label_3b2880:
    // 0x3b2880: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3b2880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3b2884:
    // 0x3b2884: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b2884u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b2888:
    // 0x3b2888: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b2888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b288c:
    // 0x3b288c: 0x40f809  jalr        $v0
label_3b2890:
    if (ctx->pc == 0x3B2890u) {
        ctx->pc = 0x3B2890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B288Cu;
        // 0x3b2890: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B2894u;
        goto label_3b2894;
    }
    ctx->pc = 0x3B288Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B2894u);
        ctx->pc = 0x3B2890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B288Cu;
        // 0x3b2890: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B288Cu, 0x3B2894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B2894u;
label_3b2894:
    // 0x3b2894: 0x8ee50028  lw          $a1, 0x28($s7)
    ctx->pc = 0x3b2894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
label_3b2898:
    // 0x3b2898: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b2898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b289c:
    // 0x3b289c: 0xc0d9d72  jal         func_3675C8
label_3b28a0:
    if (ctx->pc == 0x3B28A0u) {
        ctx->pc = 0x3B28A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B289Cu;
        // 0x3b28a0: 0x24a50110  addiu       $a1, $a1, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B28A4u;
        goto label_3b28a4;
    }
    ctx->pc = 0x3B289Cu;
    SET_GPR_U32(ctx, 31, 0x3B28A4u);
    ctx->pc = 0x3B28A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B289Cu;
    // 0x3b28a0: 0x24a50110  addiu       $a1, $a1, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x3B289Cu, 0x3B28A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B28A4u;
label_3b28a4:
    // 0x3b28a4: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
label_3b28a8:
    if (ctx->pc == 0x3B28A8u) {
        ctx->pc = 0x3B28A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B28A4u;
        // 0x3b28a8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B28ACu;
        goto label_3b28ac;
    }
    ctx->pc = 0x3B28A4u;
    {
        const bool branch_taken_0x3b28a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B28A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B28A4u;
        // 0x3b28a8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b28a4) {
            ctx->pc = 0x3B2808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3b2808;
        }
    }
    ctx->pc = 0x3B28ACu;
label_3b28ac:
    // 0x3b28ac: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x3b28acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_3b28b0:
    // 0x3b28b0: 0x5440ffe1  bnel        $v0, $zero, . + 4 + (-0x1F << 2)
label_3b28b4:
    if (ctx->pc == 0x3B28B4u) {
        ctx->pc = 0x3B28B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B28B0u;
        // 0x3b28b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B28B8u;
        goto label_3b28b8;
    }
    ctx->pc = 0x3B28B0u;
    {
        const bool branch_taken_0x3b28b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b28b0) {
            ctx->pc = 0x3B28B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B28B0u;
            // 0x3b28b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B2838u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3b2838;
        }
    }
    ctx->pc = 0x3B28B8u;
label_3b28b8:
    // 0x3b28b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3b28b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b28bc:
    // 0x3b28bc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3b28bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3b28c0:
    // 0x3b28c0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3b28c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3b28c4:
    // 0x3b28c4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3b28c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3b28c8:
    // 0x3b28c8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3b28c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3b28cc:
    // 0x3b28cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3b28ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b28d0:
    // 0x3b28d0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3b28d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b28d4:
    // 0x3b28d4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3b28d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b28d8:
    // 0x3b28d8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3b28d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b28dc:
    // 0x3b28dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b28dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b28e0:
    // 0x3b28e0: 0x3e00008  jr          $ra
label_3b28e4:
    if (ctx->pc == 0x3B28E4u) {
        ctx->pc = 0x3B28E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B28E0u;
        // 0x3b28e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B28E8u;
        goto label_fallthrough_0x3b28e0;
    }
    ctx->pc = 0x3B28E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B28E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B28E0u;
        // 0x3b28e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B28E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b28e0:
    ctx->pc = 0x3B28E8u;
}
