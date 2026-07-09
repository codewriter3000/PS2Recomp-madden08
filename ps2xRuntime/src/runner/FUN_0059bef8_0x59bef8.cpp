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

// Function: FUN_0059bef8
// Address: 0x59bef8 - 0x59bf18
void FUN_0059bef8_0x59bef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059bef8_0x59bef8");
#endif

    switch (ctx->pc) {
        case 0x59bf0cu: goto label_59bf0c;
        default: break;
    }

    ctx->pc = 0x59bef8u;

    // 0x59bef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59bef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59befc: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x59befcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x59bf00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59bf00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59bf04: 0xc1e002c  jal         func_7800B0
    ctx->pc = 0x59BF04u;
    SET_GPR_U32(ctx, 31, 0x59BF0Cu);
    ctx->pc = 0x59BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BF04u;
    // 0x59bf08: 0x24c6dc00  addiu       $a2, $a2, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7800B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7800B0u, 0x59BF04u, 0x59BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BF0Cu;
label_59bf0c:
    // 0x59bf0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59bf0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59bf10: 0x3e00008  jr          $ra
    ctx->pc = 0x59BF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BF10u;
        // 0x59bf14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59BF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59BF18u;
}
