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

// Function: FUN_00328e60
// Address: 0x328e60 - 0x328ea0
void FUN_00328e60_0x328e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00328e60_0x328e60");
#endif

    ctx->pc = 0x328e60u;

    // 0x328e60: 0x2ca21000  sltiu       $v0, $a1, 0x1000
    ctx->pc = 0x328e60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x328e64: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x328E64u;
    {
        const bool branch_taken_0x328e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x328E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328E64u;
        // 0x328e68: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328e64) {
            ctx->pc = 0x328E80u;
            goto label_328e80;
        }
    }
    ctx->pc = 0x328E6Cu;
    // 0x328e6c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x328e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x328e70: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x328e70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x328e74: 0x24050fff  addiu       $a1, $zero, 0xFFF
    ctx->pc = 0x328e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
    // 0x328e78: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x328e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x328e7c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x328e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_328e80:
    // 0x328e80: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x328e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x328e84: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x328e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x328e88: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x328e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x328e8c: 0x52400  sll         $a0, $a1, 16
    ctx->pc = 0x328e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x328e90: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x328e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x328e94: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x328e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x328e98: 0x3e00008  jr          $ra
    ctx->pc = 0x328E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328E98u;
        // 0x328e9c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328EA0u;
}
