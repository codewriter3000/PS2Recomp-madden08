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

// Function: sub_007A7C40
// Address: 0x7a7c40 - 0x7a7cb0
void sub_007A7C40_0x7a7c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A7C40_0x7a7c40");
#endif

    switch (ctx->pc) {
        case 0x7a7c60u: goto label_7a7c60;
        default: break;
    }

    ctx->pc = 0x7a7c40u;

    // 0x7a7c40: 0x8f825898  lw          $v0, 0x5898($gp)
    ctx->pc = 0x7a7c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
    // 0x7a7c44: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7a7c44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7a7c48: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7A7C48u;
    {
        const bool branch_taken_0x7a7c48 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A7C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7C48u;
        // 0x7a7c4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7c48) {
            ctx->pc = 0x7A7C9Cu;
            goto label_7a7c9c;
        }
    }
    ctx->pc = 0x7A7C50u;
    // 0x7a7c50: 0x8f8658b0  lw          $a2, 0x58B0($gp)
    ctx->pc = 0x7a7c50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a7c54: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7a7c54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7c58: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7a7c58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a7c5c: 0x0  nop
    ctx->pc = 0x7a7c5cu;
    // NOP
label_7a7c60:
    // 0x7a7c60: 0x90c20012  lbu         $v0, 0x12($a2)
    ctx->pc = 0x7a7c60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x7a7c64: 0x5449000a  bnel        $v0, $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x7A7C64u;
    {
        const bool branch_taken_0x7a7c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x7a7c64) {
            ctx->pc = 0x7A7C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7C64u;
            // 0x7a7c68: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7C90u;
            goto label_7a7c90;
        }
    }
    ctx->pc = 0x7A7C6Cu;
    // 0x7a7c6c: 0x94c20014  lhu         $v0, 0x14($a2)
    ctx->pc = 0x7a7c6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x7a7c70: 0x54440007  bnel        $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A7C70u;
    {
        const bool branch_taken_0x7a7c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7a7c70) {
            ctx->pc = 0x7A7C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7C70u;
            // 0x7a7c74: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7C90u;
            goto label_7a7c90;
        }
    }
    ctx->pc = 0x7A7C78u;
    // 0x7a7c78: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x7a7c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7a7c7c: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x7a7c7cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7a7c80: 0x54650003  bnel        $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A7C80u;
    {
        const bool branch_taken_0x7a7c80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x7a7c80) {
            ctx->pc = 0x7A7C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7C80u;
            // 0x7a7c84: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7C90u;
            goto label_7a7c90;
        }
    }
    ctx->pc = 0x7A7C88u;
    // 0x7a7c88: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7C88u;
        // 0x7a7c8c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7C90u;
label_7a7c90:
    // 0x7a7c90: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x7a7c90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7a7c94: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7A7C94u;
    {
        const bool branch_taken_0x7a7c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A7C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7C94u;
        // 0x7a7c98: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7c94) {
            ctx->pc = 0x7A7C60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7c60;
        }
    }
    ctx->pc = 0x7A7C9Cu;
label_7a7c9c:
    // 0x7a7c9c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7a7c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7a7ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7CA0u;
        // 0x7a7ca4: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7CA8u;
    // 0x7a7ca8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7a7ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7a7cac: 0x0  nop
    ctx->pc = 0x7a7cacu;
    // NOP
}
