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

// Function: FUN_00282e30
// Address: 0x282e30 - 0x282e58
void FUN_00282e30_0x282e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00282e30_0x282e30");
#endif

    switch (ctx->pc) {
        case 0x282e4cu: goto label_282e4c;
        default: break;
    }

    ctx->pc = 0x282e30u;

    // 0x282e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x282e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x282e34: 0x2c82001f  sltiu       $v0, $a0, 0x1F
    ctx->pc = 0x282e34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x282e38: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x282E38u;
    {
        const bool branch_taken_0x282e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282E38u;
        // 0x282e3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282e38) {
            ctx->pc = 0x282E44u;
            goto label_282e44;
        }
    }
    ctx->pc = 0x282E40u;
    // 0x282e40: 0xaf84f550  sw          $a0, -0xAB0($gp)
    ctx->pc = 0x282e40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964560), GPR_U32(ctx, 4));
label_282e44:
    // 0x282e44: 0xc0a0b96  jal         func_282E58
    ctx->pc = 0x282E44u;
    SET_GPR_U32(ctx, 31, 0x282E4Cu);
    ctx->pc = 0x282E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282E58u, 0x282E44u, 0x282E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282E4Cu;
label_282e4c:
    // 0x282e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x282e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282e50: 0x3e00008  jr          $ra
    ctx->pc = 0x282E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282E50u;
        // 0x282e54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282E58u;
}
