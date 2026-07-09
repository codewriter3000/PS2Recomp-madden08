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

// Function: FUN_002c3e58
// Address: 0x2c3e58 - 0x2c3e98
void FUN_002c3e58_0x2c3e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c3e58_0x2c3e58");
#endif

    switch (ctx->pc) {
        case 0x2c3e68u: goto label_2c3e68;
        default: break;
    }

    ctx->pc = 0x2c3e58u;

    // 0x2c3e58: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2c3e58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3e5c: 0x278706c8  addiu       $a3, $gp, 0x6C8
    ctx->pc = 0x2c3e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 1736));
    // 0x2c3e60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c3e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3e64: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2c3e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2c3e68:
    // 0x2c3e68: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x2c3e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2c3e6c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2c3e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2c3e70: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c3e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c3e74: 0x661826  xor         $v1, $v1, $a2
    ctx->pc = 0x2c3e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 6));
    // 0x2c3e78: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x2c3e78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2c3e7c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C3E7Cu;
    {
        const bool branch_taken_0x2c3e7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E7Cu;
        // 0x2c3e80: 0x83280a  movz        $a1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3e7c) {
            ctx->pc = 0x2C3E90u;
            goto label_2c3e90;
        }
    }
    ctx->pc = 0x2C3E84u;
    // 0x2c3e84: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x2c3e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c3e88: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2C3E88u;
    {
        const bool branch_taken_0x2c3e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E88u;
        // 0x2c3e8c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3e88) {
            ctx->pc = 0x2C3E68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c3e68;
        }
    }
    ctx->pc = 0x2C3E90u;
label_2c3e90:
    // 0x2c3e90: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3E90u;
        // 0x2c3e94: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3E98u;
}
