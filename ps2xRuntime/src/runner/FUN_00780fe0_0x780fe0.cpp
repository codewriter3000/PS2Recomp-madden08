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

// Function: FUN_00780fe0
// Address: 0x780fe0 - 0x781018
void FUN_00780fe0_0x780fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00780fe0_0x780fe0");
#endif

    switch (ctx->pc) {
        case 0x780ff0u: goto label_780ff0;
        default: break;
    }

    ctx->pc = 0x780fe0u;

    // 0x780fe0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x780fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x780fe4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x780fe4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780fe8: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x780fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x780fec: 0x0  nop
    ctx->pc = 0x780fecu;
    // NOP
label_780ff0:
    // 0x780ff0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x780ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x780ff4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x780ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x780ff8: 0xac85001c  sw          $a1, 0x1C($a0)
    ctx->pc = 0x780ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
    // 0x780ffc: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x780ffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x781000: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x781000u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x781004: 0x24a50800  addiu       $a1, $a1, 0x800
    ctx->pc = 0x781004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2048));
    // 0x781008: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x781008u;
    {
        const bool branch_taken_0x781008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781008u;
        // 0x78100c: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781008) {
            ctx->pc = 0x780FF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_780ff0;
        }
    }
    ctx->pc = 0x781010u;
    // 0x781010: 0x3e00008  jr          $ra
    ctx->pc = 0x781010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781018u;
}
