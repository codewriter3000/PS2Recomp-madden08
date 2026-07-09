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

// Function: sub_00651A30
// Address: 0x651a30 - 0x651ab0
void sub_00651A30_0x651a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00651A30_0x651a30");
#endif

    switch (ctx->pc) {
        case 0x651a70u: goto label_651a70;
        case 0x651a78u: goto label_651a78;
        default: break;
    }

    ctx->pc = 0x651a30u;

    // 0x651a30: 0x9782a090  lhu         $v0, -0x5F70($gp)
    ctx->pc = 0x651a30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942864)));
    // 0x651a34: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x651a34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x651a38: 0x2409000f  addiu       $t1, $zero, 0xF
    ctx->pc = 0x651a38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x651a3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x651a3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651a40: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x651a40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651a44: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x651A44u;
    {
        const bool branch_taken_0x651a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651A44u;
        // 0x651a48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651a44) {
            ctx->pc = 0x651AA4u;
            goto label_651aa4;
        }
    }
    ctx->pc = 0x651A4Cu;
    // 0x651a4c: 0x8f83a08c  lw          $v1, -0x5F74($gp)
    ctx->pc = 0x651a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942860)));
    // 0x651a50: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x651a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x651a54: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x651A54u;
    {
        const bool branch_taken_0x651a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x651A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651A54u;
        // 0x651a58: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651a54) {
            ctx->pc = 0x651A74u;
            goto label_651a74;
        }
    }
    ctx->pc = 0x651A5Cu;
    // 0x651a5c: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x651A5Cu;
    {
        const bool branch_taken_0x651a5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x651A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651A5Cu;
        // 0x651a60: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651a5c) {
            ctx->pc = 0x651A70u;
            goto label_651a70;
        }
    }
    ctx->pc = 0x651A64u;
    // 0x651a64: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x651A64u;
    {
        const bool branch_taken_0x651a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x651A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651A64u;
        // 0x651a68: 0x8d090000  lw          $t1, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651a64) {
            ctx->pc = 0x651AA4u;
            goto label_651aa4;
        }
    }
    ctx->pc = 0x651A6Cu;
    // 0x651a6c: 0x0  nop
    ctx->pc = 0x651a6cu;
    // NOP
label_651a70:
    // 0x651a70: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x651a70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_651a74:
    // 0x651a74: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x651a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_651a78:
    // 0x651a78: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x651a78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x651a7c: 0xea182b  sltu        $v1, $a3, $t2
    ctx->pc = 0x651a7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x651a80: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x651A80u;
    {
        const bool branch_taken_0x651a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x651A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651A80u;
        // 0x651a84: 0x710c0  sll         $v0, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651a80) {
            ctx->pc = 0x651AA4u;
            goto label_651aa4;
        }
    }
    ctx->pc = 0x651A88u;
    // 0x651a88: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x651a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x651a8c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x651a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x651a90: 0x5464fff9  bnel        $v1, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x651A90u;
    {
        const bool branch_taken_0x651a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x651a90) {
            ctx->pc = 0x651A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x651A90u;
            // 0x651a94: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x651A78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651a78;
        }
    }
    ctx->pc = 0x651A98u;
    // 0x651a98: 0x54c5fff5  bnel        $a2, $a1, . + 4 + (-0xB << 2)
    ctx->pc = 0x651A98u;
    {
        const bool branch_taken_0x651a98 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x651a98) {
            ctx->pc = 0x651A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x651A98u;
            // 0x651a9c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x651A70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651a70;
        }
    }
    ctx->pc = 0x651AA0u;
    // 0x651aa0: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x651aa0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_651aa4:
    // 0x651aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x651AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651AA4u;
        // 0x651aa8: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651AACu;
    // 0x651aac: 0x0  nop
    ctx->pc = 0x651aacu;
    // NOP
}
