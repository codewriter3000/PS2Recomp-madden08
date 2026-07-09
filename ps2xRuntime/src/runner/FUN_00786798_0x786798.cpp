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

// Function: FUN_00786798
// Address: 0x786798 - 0x7867b8
void FUN_00786798_0x786798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00786798_0x786798");
#endif

    ctx->pc = 0x786798u;

    // 0x786798: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x786798u;
    {
        const bool branch_taken_0x786798 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786798u;
        // 0x78679c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786798) {
            ctx->pc = 0x7867B0u;
            goto label_7867b0;
        }
    }
    ctx->pc = 0x7867A0u;
    // 0x7867a0: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x7867a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x7867a4: 0x2442f268  addiu       $v0, $v0, -0xD98
    ctx->pc = 0x7867a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963816));
    // 0x7867a8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x7867a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x7867ac: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7867acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_7867b0:
    // 0x7867b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7867B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7867B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7867B8u;
}
