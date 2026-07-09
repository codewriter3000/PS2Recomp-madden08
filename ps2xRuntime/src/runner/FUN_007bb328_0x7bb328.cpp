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

// Function: FUN_007bb328
// Address: 0x7bb328 - 0x7bb358
void FUN_007bb328_0x7bb328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bb328_0x7bb328");
#endif

    switch (ctx->pc) {
        case 0x7bb34cu: goto label_7bb34c;
        default: break;
    }

    ctx->pc = 0x7bb328u;

    // 0x7bb328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7bb328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7bb32c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7bb32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7bb330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bb330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bb334: 0x244202d0  addiu       $v0, $v0, 0x2D0
    ctx->pc = 0x7bb334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 720));
    // 0x7bb338: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x7bb338u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x7bb33c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BB33Cu;
    {
        const bool branch_taken_0x7bb33c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB33Cu;
        // 0x7bb340: 0xac8200dc  sw          $v0, 0xDC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb33c) {
            ctx->pc = 0x7BB34Cu;
            goto label_7bb34c;
        }
    }
    ctx->pc = 0x7BB344u;
    // 0x7bb344: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x7BB344u;
    SET_GPR_U32(ctx, 31, 0x7BB34Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x7BB344u, 0x7BB34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB34Cu;
label_7bb34c:
    // 0x7bb34c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bb350: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB350u;
        // 0x7bb354: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB358u;
}
