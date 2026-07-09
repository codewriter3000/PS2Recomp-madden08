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

// Function: sub_005C2798
// Address: 0x5c2798 - 0x5c2888
void sub_005C2798_0x5c2798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C2798_0x5c2798");
#endif

    switch (ctx->pc) {
        case 0x5c27c8u: goto label_5c27c8;
        case 0x5c27ecu: goto label_5c27ec;
        case 0x5c2808u: goto label_5c2808;
        case 0x5c2824u: goto label_5c2824;
        case 0x5c2840u: goto label_5c2840;
        case 0x5c2864u: goto label_5c2864;
        default: break;
    }

    ctx->pc = 0x5c2798u;

    // 0x5c2798: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5c2798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5c279c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c279cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c27a0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5c27a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5c27a4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x5c27a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5c27a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c27a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c27ac: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5c27acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5c27b0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5c27b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5c27b4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5c27b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5c27b8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5c27b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5c27bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5c27bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5c27c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C27C0u;
    SET_GPR_U32(ctx, 31, 0x5C27C8u);
    ctx->pc = 0x5C27C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C27C0u;
    // 0x5c27c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C27C0u, 0x5C27C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C27C8u;
label_5c27c8:
    // 0x5c27c8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5c27c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5c27cc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5c27ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5c27d0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5c27d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5c27d4: 0x24a5c0e0  addiu       $a1, $a1, -0x3F20
    ctx->pc = 0x5c27d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951136));
    // 0x5c27d8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5c27d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5c27dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c27dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c27e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5c27e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c27e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5C27E4u;
    SET_GPR_U32(ctx, 31, 0x5C27ECu);
    ctx->pc = 0x5C27E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C27E4u;
    // 0x5c27e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5C27E4u, 0x5C27ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C27ECu;
label_5c27ec:
    // 0x5c27ec: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5C27ECu;
    {
        const bool branch_taken_0x5c27ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C27F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C27ECu;
        // 0x5c27f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c27ec) {
            ctx->pc = 0x5C2854u;
            goto label_5c2854;
        }
    }
    ctx->pc = 0x5C27F4u;
    // 0x5c27f4: 0x24147fff  addiu       $s4, $zero, 0x7FFF
    ctx->pc = 0x5c27f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x5c27f8: 0x2413001f  addiu       $s3, $zero, 0x1F
    ctx->pc = 0x5c27f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5c27fc: 0x3c12008c  lui         $s2, 0x8C
    ctx->pc = 0x5c27fcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
    // 0x5c2800: 0x3c11008c  lui         $s1, 0x8C
    ctx->pc = 0x5c2800u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)140 << 16));
    // 0x5c2804: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x5c2804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
label_5c2808:
    // 0x5c2808: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c2808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c280c: 0xafb30014  sw          $s3, 0x14($sp)
    ctx->pc = 0x5c280cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 19));
    // 0x5c2810: 0x2645c130  addiu       $a1, $s2, -0x3ED0
    ctx->pc = 0x5c2810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294951216));
    // 0x5c2814: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5c2814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2818: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x5c2818u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c281c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5C281Cu;
    SET_GPR_U32(ctx, 31, 0x5C2824u);
    ctx->pc = 0x5C2820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C281Cu;
    // 0x5c2820: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5C281Cu, 0x5C2824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2824u;
label_5c2824:
    // 0x5c2824: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5C2824u;
    {
        const bool branch_taken_0x5c2824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2824u;
        // 0x5c2828: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2824) {
            ctx->pc = 0x5C2850u;
            goto label_5c2850;
        }
    }
    ctx->pc = 0x5C282Cu;
    // 0x5c282c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c282cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2830: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x5c2830u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5c2834: 0x2625c160  addiu       $a1, $s1, -0x3EA0
    ctx->pc = 0x5c2834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951264));
    // 0x5c2838: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5C2838u;
    SET_GPR_U32(ctx, 31, 0x5C2840u);
    ctx->pc = 0x5C283Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2838u;
    // 0x5c283c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5C2838u, 0x5C2840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2840u;
label_5c2840:
    // 0x5c2840: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x5c2840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x5c2844: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x5c2844u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x5c2848: 0x5040ffef  beql        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x5C2848u;
    {
        const bool branch_taken_0x5c2848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c2848) {
            ctx->pc = 0x5C284Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C2848u;
            // 0x5c284c: 0xafb40010  sw          $s4, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C2808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c2808;
        }
    }
    ctx->pc = 0x5C2850u;
label_5c2850:
    // 0x5c2850: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5c2850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5c2854:
    // 0x5c2854: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C2854u;
    {
        const bool branch_taken_0x5c2854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2854u;
        // 0x5c2858: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2854) {
            ctx->pc = 0x5C2868u;
            goto label_5c2868;
        }
    }
    ctx->pc = 0x5C285Cu;
    // 0x5c285c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x5C285Cu;
    SET_GPR_U32(ctx, 31, 0x5C2864u);
    ctx->pc = 0x5C2860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C285Cu;
    // 0x5c2860: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x5C285Cu, 0x5C2864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2864u;
label_5c2864:
    // 0x5c2864: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5c2864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5c2868:
    // 0x5c2868: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5c2868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c286c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5c286cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c2870: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5c2870u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c2874: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5c2874u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c2878: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5c2878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c287c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C287Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C2880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C287Cu;
        // 0x5c2880: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C287Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C2884u;
    // 0x5c2884: 0x0  nop
    ctx->pc = 0x5c2884u;
    // NOP
}
