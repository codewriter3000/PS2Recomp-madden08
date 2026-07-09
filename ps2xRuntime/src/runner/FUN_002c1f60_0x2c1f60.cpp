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

// Function: FUN_002c1f60
// Address: 0x2c1f60 - 0x2c1f98
void FUN_002c1f60_0x2c1f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c1f60_0x2c1f60");
#endif

    switch (ctx->pc) {
        case 0x2c1f70u: goto label_2c1f70;
        default: break;
    }

    ctx->pc = 0x2c1f60u;

    // 0x2c1f60: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2c1f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c1f64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c1f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1f68: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x2c1f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2c1f6c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x2c1f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2c1f70:
    // 0x2c1f70: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2c1f70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c1f74: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2c1f74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2c1f78: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c1f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c1f7c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C1F7Cu;
    {
        const bool branch_taken_0x2c1f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1F7Cu;
        // 0x2c1f80: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1f7c) {
            ctx->pc = 0x2C1F90u;
            goto label_2c1f90;
        }
    }
    ctx->pc = 0x2C1F84u;
    // 0x2c1f84: 0x2c82001a  sltiu       $v0, $a0, 0x1A
    ctx->pc = 0x2c1f84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c1f88: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C1F88u;
    {
        const bool branch_taken_0x2c1f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C1F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1F88u;
        // 0x2c1f8c: 0xa41021  addu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1f88) {
            ctx->pc = 0x2C1F70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c1f70;
        }
    }
    ctx->pc = 0x2C1F90u;
label_2c1f90:
    // 0x2c1f90: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1F90u;
        // 0x2c1f94: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1F98u;
}
