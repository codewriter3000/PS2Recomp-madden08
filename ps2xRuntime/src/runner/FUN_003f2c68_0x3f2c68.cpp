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

// Function: FUN_003f2c68
// Address: 0x3f2c68 - 0x3f2cd0
void FUN_003f2c68_0x3f2c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f2c68_0x3f2c68");
#endif

    switch (ctx->pc) {
        case 0x3f2c88u: goto label_3f2c88;
        default: break;
    }

    ctx->pc = 0x3f2c68u;

    // 0x3f2c68: 0x8c82014c  lw          $v0, 0x14C($a0)
    ctx->pc = 0x3f2c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 332)));
    // 0x3f2c6c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x3f2c6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f2c70: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3F2C70u;
    {
        const bool branch_taken_0x3f2c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2C70u;
        // 0x3f2c74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2c70) {
            ctx->pc = 0x3F2CC4u;
            goto label_3f2cc4;
        }
    }
    ctx->pc = 0x3F2C78u;
    // 0x3f2c78: 0x3c032a2a  lui         $v1, 0x2A2A
    ctx->pc = 0x3f2c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10794 << 16));
    // 0x3f2c7c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x3f2c7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f2c80: 0x24840150  addiu       $a0, $a0, 0x150
    ctx->pc = 0x3f2c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x3f2c84: 0x34632a2a  ori         $v1, $v1, 0x2A2A
    ctx->pc = 0x3f2c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)10794);
label_3f2c88:
    // 0x3f2c88: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x3f2c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f2c8c: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F2C8Cu;
    {
        const bool branch_taken_0x3f2c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3f2c8c) {
            ctx->pc = 0x3F2C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2C8Cu;
            // 0x3f2c90: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2CA0u;
            goto label_3f2ca0;
        }
    }
    ctx->pc = 0x3F2C94u;
    // 0x3f2c94: 0x54450008  bnel        $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F2C94u;
    {
        const bool branch_taken_0x3f2c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x3f2c94) {
            ctx->pc = 0x3F2C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2C94u;
            // 0x3f2c98: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2CB8u;
            goto label_3f2cb8;
        }
    }
    ctx->pc = 0x3F2C9Cu;
    // 0x3f2c9c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3f2c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3f2ca0:
    // 0x3f2ca0: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F2CA0u;
    {
        const bool branch_taken_0x3f2ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3f2ca0) {
            ctx->pc = 0x3F2CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2CA0u;
            // 0x3f2ca4: 0x8c890000  lw          $t1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2CB4u;
            goto label_3f2cb4;
        }
    }
    ctx->pc = 0x3F2CA8u;
    // 0x3f2ca8: 0x54460003  bnel        $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F2CA8u;
    {
        const bool branch_taken_0x3f2ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x3f2ca8) {
            ctx->pc = 0x3F2CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F2CA8u;
            // 0x3f2cac: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F2CB8u;
            goto label_3f2cb8;
        }
    }
    ctx->pc = 0x3F2CB0u;
    // 0x3f2cb0: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x3f2cb0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3f2cb4:
    // 0x3f2cb4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3f2cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_3f2cb8:
    // 0x3f2cb8: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x3f2cb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x3f2cbc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3F2CBCu;
    {
        const bool branch_taken_0x3f2cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F2CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2CBCu;
        // 0x3f2cc0: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2cbc) {
            ctx->pc = 0x3F2C88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f2c88;
        }
    }
    ctx->pc = 0x3F2CC4u;
label_3f2cc4:
    // 0x3f2cc4: 0x39220001  xori        $v0, $t1, 0x1
    ctx->pc = 0x3f2cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)1);
    // 0x3f2cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2CC8u;
        // 0x3f2ccc: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2CD0u;
}
