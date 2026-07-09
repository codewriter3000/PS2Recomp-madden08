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

// Function: FUN_007a2c28
// Address: 0x7a2c28 - 0x7a2cc8
void FUN_007a2c28_0x7a2c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a2c28_0x7a2c28");
#endif

    switch (ctx->pc) {
        case 0x7a2c70u: goto label_7a2c70;
        default: break;
    }

    ctx->pc = 0x7a2c28u;

    // 0x7a2c28: 0x90a30004  lbu         $v1, 0x4($a1)
    ctx->pc = 0x7a2c28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7a2c2c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7a2c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x7a2c30: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x7a2c30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x7a2c34: 0x34e7fffc  ori         $a3, $a3, 0xFFFC
    ctx->pc = 0x7a2c34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65532);
    // 0x7a2c38: 0x3069007f  andi        $t1, $v1, 0x7F
    ctx->pc = 0x7a2c38u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x7a2c3c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7a2c3cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2c40: 0x25230002  addiu       $v1, $t1, 0x2
    ctx->pc = 0x7a2c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x7a2c44: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x7a2c44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a2c48: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7a2c48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a2c4c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7a2c4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2c50: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x7a2c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x7a2c54: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x7a2c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x7a2c58: 0x11200019  beqz        $t1, . + 4 + (0x19 << 2)
    ctx->pc = 0x7A2C58u;
    {
        const bool branch_taken_0x7a2c58 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2C58u;
        // 0x7a2c5c: 0xa22021  addu        $a0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2c58) {
            ctx->pc = 0x7A2CC0u;
            goto label_7a2cc0;
        }
    }
    ctx->pc = 0x7A2C60u;
    // 0x7a2c60: 0x2547000c  addiu       $a3, $t2, 0xC
    ctx->pc = 0x7a2c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 12));
    // 0x7a2c64: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7a2c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2c68: 0x240c00ff  addiu       $t4, $zero, 0xFF
    ctx->pc = 0x7a2c68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7a2c6c: 0x240a00fe  addiu       $t2, $zero, 0xFE
    ctx->pc = 0x7a2c6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_7a2c70:
    // 0x7a2c70: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x7a2c70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7a2c74: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7A2C74u;
    {
        const bool branch_taken_0x7a2c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a2c74) {
            ctx->pc = 0x7A2C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2C74u;
            // 0x7a2c78: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A2CB0u;
            goto label_7a2cb0;
        }
    }
    ctx->pc = 0x7A2C7Cu;
    // 0x7a2c7c: 0x504c000c  beql        $v0, $t4, . + 4 + (0xC << 2)
    ctx->pc = 0x7A2C7Cu;
    {
        const bool branch_taken_0x7a2c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
        if (branch_taken_0x7a2c7c) {
            ctx->pc = 0x7A2C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2C7Cu;
            // 0x7a2c80: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A2CB0u;
            goto label_7a2cb0;
        }
    }
    ctx->pc = 0x7A2C84u;
    // 0x7a2c84: 0x104a0009  beq         $v0, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A2C84u;
    {
        const bool branch_taken_0x7a2c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x7A2C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2C84u;
        // 0x7a2c88: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2c84) {
            ctx->pc = 0x7A2CACu;
            goto label_7a2cac;
        }
    }
    ctx->pc = 0x7A2C8Cu;
    // 0x7a2c8c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x7a2c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a2c90: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7a2c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7a2c94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7a2c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a2c98: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x7a2c98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x7a2c9c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A2C9Cu;
    {
        const bool branch_taken_0x7a2c9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A2CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2C9Cu;
        // 0x7a2ca0: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2c9c) {
            ctx->pc = 0x7A2CB0u;
            goto label_7a2cb0;
        }
    }
    ctx->pc = 0x7A2CA4u;
    // 0x7a2ca4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7A2CA4u;
    {
        const bool branch_taken_0x7a2ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2CA4u;
        // 0x7a2ca8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2ca4) {
            ctx->pc = 0x7A2CC0u;
            goto label_7a2cc0;
        }
    }
    ctx->pc = 0x7A2CACu;
label_7a2cac:
    // 0x7a2cac: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7a2cacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_7a2cb0:
    // 0x7a2cb0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7a2cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x7a2cb4: 0x109102a  slt         $v0, $t0, $t1
    ctx->pc = 0x7a2cb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x7a2cb8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x7A2CB8u;
    {
        const bool branch_taken_0x7a2cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A2CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2CB8u;
        // 0x7a2cbc: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2cb8) {
            ctx->pc = 0x7A2C70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a2c70;
        }
    }
    ctx->pc = 0x7A2CC0u;
label_7a2cc0:
    // 0x7a2cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2CC0u;
        // 0x7a2cc4: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2CC8u;
}
