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

// Function: FUN_007464f8
// Address: 0x7464f8 - 0x746518
void FUN_007464f8_0x7464f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007464f8_0x7464f8");
#endif

    switch (ctx->pc) {
        case 0x74650cu: goto label_74650c;
        default: break;
    }

    ctx->pc = 0x7464f8u;

    // 0x7464f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7464f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7464fc: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7464FCu;
    {
        const bool branch_taken_0x7464fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x746500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7464FCu;
        // 0x746500: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7464fc) {
            ctx->pc = 0x74650Cu;
            goto label_74650c;
        }
    }
    ctx->pc = 0x746504u;
    // 0x746504: 0xc1c425e  jal         func_710978
    ctx->pc = 0x746504u;
    SET_GPR_U32(ctx, 31, 0x74650Cu);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x746504u, 0x74650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74650Cu;
label_74650c:
    // 0x74650c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74650cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x746510: 0x3e00008  jr          $ra
    ctx->pc = 0x746510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746510u;
        // 0x746514: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x746518u;
}
