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

// Function: FUN_006ae9a0
// Address: 0x6ae9a0 - 0x6aeae8
void FUN_006ae9a0_0x6ae9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ae9a0_0x6ae9a0");
#endif

    switch (ctx->pc) {
        case 0x6aea08u: goto label_6aea08;
        case 0x6aea4cu: goto label_6aea4c;
        case 0x6aea60u: goto label_6aea60;
        case 0x6aea74u: goto label_6aea74;
        case 0x6aea88u: goto label_6aea88;
        case 0x6aeaa0u: goto label_6aeaa0;
        case 0x6aeab8u: goto label_6aeab8;
        default: break;
    }

    ctx->pc = 0x6ae9a0u;

    // 0x6ae9a0: 0x27bdfce0  addiu       $sp, $sp, -0x320
    ctx->pc = 0x6ae9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966496));
    // 0x6ae9a4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6ae9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6ae9a8: 0x7fb00310  sq          $s0, 0x310($sp)
    ctx->pc = 0x6ae9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 16));
    // 0x6ae9ac: 0x7fb302e0  sq          $s3, 0x2E0($sp)
    ctx->pc = 0x6ae9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 19));
    // 0x6ae9b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ae9b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae9b4: 0x7fb402d0  sq          $s4, 0x2D0($sp)
    ctx->pc = 0x6ae9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 20));
    // 0x6ae9b8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6ae9b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae9bc: 0x7fb502c0  sq          $s5, 0x2C0($sp)
    ctx->pc = 0x6ae9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 21));
    // 0x6ae9c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ae9c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae9c4: 0x7fb702a0  sq          $s7, 0x2A0($sp)
    ctx->pc = 0x6ae9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 23));
    // 0x6ae9c8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6ae9c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae9cc: 0xafa60264  sw          $a2, 0x264($sp)
    ctx->pc = 0x6ae9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 6));
    // 0x6ae9d0: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x6ae9d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae9d4: 0x7fb10300  sq          $s1, 0x300($sp)
    ctx->pc = 0x6ae9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 768), GPR_VEC(ctx, 17));
    // 0x6ae9d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ae9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae9dc: 0x7fb202f0  sq          $s2, 0x2F0($sp)
    ctx->pc = 0x6ae9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 18));
    // 0x6ae9e0: 0x27a60260  addiu       $a2, $sp, 0x260
    ctx->pc = 0x6ae9e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x6ae9e4: 0x7fb602b0  sq          $s6, 0x2B0($sp)
    ctx->pc = 0x6ae9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 22));
    // 0x6ae9e8: 0x7fbe0290  sq          $fp, 0x290($sp)
    ctx->pc = 0x6ae9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 30));
    // 0x6ae9ec: 0xafa80268  sw          $t0, 0x268($sp)
    ctx->pc = 0x6ae9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 8));
    // 0x6ae9f0: 0xafaa026c  sw          $t2, 0x26C($sp)
    ctx->pc = 0x6ae9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 10));
    // 0x6ae9f4: 0xafab0270  sw          $t3, 0x270($sp)
    ctx->pc = 0x6ae9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 11));
    // 0x6ae9f8: 0xffbf0280  sd          $ra, 0x280($sp)
    ctx->pc = 0x6ae9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 640), GPR_U64(ctx, 31));
    // 0x6ae9fc: 0xafa20260  sw          $v0, 0x260($sp)
    ctx->pc = 0x6ae9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 608), GPR_U32(ctx, 2));
    // 0x6aea00: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x6AEA00u;
    SET_GPR_U32(ctx, 31, 0x6AEA08u);
    ctx->pc = 0x6AEA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEA00u;
    // 0x6aea04: 0x8fb40320  lw          $s4, 0x320($sp) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 800)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x6AEA00u, 0x6AEA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEA08u;
label_6aea08:
    // 0x6aea08: 0x8fa20260  lw          $v0, 0x260($sp)
    ctx->pc = 0x6aea08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x6aea0c: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x6aea0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6aea10: 0x27b20140  addiu       $s2, $sp, 0x140
    ctx->pc = 0x6aea10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x6aea14: 0x27b601a0  addiu       $s6, $sp, 0x1A0
    ctx->pc = 0x6aea14u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x6aea18: 0x27be0200  addiu       $fp, $sp, 0x200
    ctx->pc = 0x6aea18u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x6aea1c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6aea1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6aea20: 0x24a53a30  addiu       $a1, $a1, 0x3A30
    ctx->pc = 0x6aea20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14896));
    // 0x6aea24: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x6aea24u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aea28: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6aea28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6aea2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6aea2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aea30: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6aea30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6aea34: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6aea34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6aea38: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6aea38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aea3c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6aea3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aea40: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x6aea40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aea44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AEA44u;
    SET_GPR_U32(ctx, 31, 0x6AEA4Cu);
    ctx->pc = 0x6AEA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEA44u;
    // 0x6aea48: 0x3c0502d  daddu       $t2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AEA44u, 0x6AEA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEA4Cu;
label_6aea4c:
    // 0x6aea4c: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AEA4Cu;
    {
        const bool branch_taken_0x6aea4c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEA4Cu;
        // 0x6aea50: 0x8fa60264  lw          $a2, 0x264($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aea4c) {
            ctx->pc = 0x6AEA60u;
            goto label_6aea60;
        }
    }
    ctx->pc = 0x6AEA54u;
    // 0x6aea54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6aea54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aea58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AEA58u;
    SET_GPR_U32(ctx, 31, 0x6AEA60u);
    ctx->pc = 0x6AEA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEA58u;
    // 0x6aea5c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AEA58u, 0x6AEA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEA60u;
label_6aea60:
    // 0x6aea60: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AEA60u;
    {
        const bool branch_taken_0x6aea60 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEA60u;
        // 0x6aea64: 0x8fa60268  lw          $a2, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aea60) {
            ctx->pc = 0x6AEA74u;
            goto label_6aea74;
        }
    }
    ctx->pc = 0x6AEA68u;
    // 0x6aea68: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6aea68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aea6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AEA6Cu;
    SET_GPR_U32(ctx, 31, 0x6AEA74u);
    ctx->pc = 0x6AEA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEA6Cu;
    // 0x6aea70: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AEA6Cu, 0x6AEA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEA74u;
label_6aea74:
    // 0x6aea74: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AEA74u;
    {
        const bool branch_taken_0x6aea74 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEA74u;
        // 0x6aea78: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aea74) {
            ctx->pc = 0x6AEA88u;
            goto label_6aea88;
        }
    }
    ctx->pc = 0x6AEA7Cu;
    // 0x6aea7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6aea7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aea80: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AEA80u;
    SET_GPR_U32(ctx, 31, 0x6AEA88u);
    ctx->pc = 0x6AEA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEA80u;
    // 0x6aea84: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AEA80u, 0x6AEA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEA88u;
label_6aea88:
    // 0x6aea88: 0x8fa2026c  lw          $v0, 0x26C($sp)
    ctx->pc = 0x6aea88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 620)));
    // 0x6aea8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AEA8Cu;
    {
        const bool branch_taken_0x6aea8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEA8Cu;
        // 0x6aea90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aea8c) {
            ctx->pc = 0x6AEAA0u;
            goto label_6aeaa0;
        }
    }
    ctx->pc = 0x6AEA94u;
    // 0x6aea94: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6aea94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aea98: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AEA98u;
    SET_GPR_U32(ctx, 31, 0x6AEAA0u);
    ctx->pc = 0x6AEA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEA98u;
    // 0x6aea9c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AEA98u, 0x6AEAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEAA0u;
label_6aeaa0:
    // 0x6aeaa0: 0x8fa20270  lw          $v0, 0x270($sp)
    ctx->pc = 0x6aeaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x6aeaa4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AEAA4u;
    {
        const bool branch_taken_0x6aeaa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEAA4u;
        // 0x6aeaa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aeaa4) {
            ctx->pc = 0x6AEAB8u;
            goto label_6aeab8;
        }
    }
    ctx->pc = 0x6AEAACu;
    // 0x6aeaac: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x6aeaacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aeab0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AEAB0u;
    SET_GPR_U32(ctx, 31, 0x6AEAB8u);
    ctx->pc = 0x6AEAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEAB0u;
    // 0x6aeab4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AEAB0u, 0x6AEAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEAB8u;
label_6aeab8:
    // 0x6aeab8: 0x7bb00310  lq          $s0, 0x310($sp)
    ctx->pc = 0x6aeab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x6aeabc: 0x7bb10300  lq          $s1, 0x300($sp)
    ctx->pc = 0x6aeabcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x6aeac0: 0x7bb202f0  lq          $s2, 0x2F0($sp)
    ctx->pc = 0x6aeac0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x6aeac4: 0x7bb302e0  lq          $s3, 0x2E0($sp)
    ctx->pc = 0x6aeac4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x6aeac8: 0x7bb402d0  lq          $s4, 0x2D0($sp)
    ctx->pc = 0x6aeac8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x6aeacc: 0x7bb502c0  lq          $s5, 0x2C0($sp)
    ctx->pc = 0x6aeaccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x6aead0: 0x7bb602b0  lq          $s6, 0x2B0($sp)
    ctx->pc = 0x6aead0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x6aead4: 0x7bb702a0  lq          $s7, 0x2A0($sp)
    ctx->pc = 0x6aead4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x6aead8: 0x7bbe0290  lq          $fp, 0x290($sp)
    ctx->pc = 0x6aead8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x6aeadc: 0xdfbf0280  ld          $ra, 0x280($sp)
    ctx->pc = 0x6aeadcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x6aeae0: 0x3e00008  jr          $ra
    ctx->pc = 0x6AEAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AEAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEAE0u;
        // 0x6aeae4: 0x27bd0320  addiu       $sp, $sp, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AEAE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AEAE8u;
}
