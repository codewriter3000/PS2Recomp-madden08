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

// Function: sub_006DB980
// Address: 0x6db980 - 0x6db9a8
void sub_006DB980_0x6db980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DB980_0x6db980");
#endif

    switch (ctx->pc) {
        case 0x6db998u: goto label_6db998;
        default: break;
    }

    ctx->pc = 0x6db980u;

    // 0x6db980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6db980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6db984: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x6db984u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6db988: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DB988u;
    {
        const bool branch_taken_0x6db988 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB988u;
        // 0x6db98c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db988) {
            ctx->pc = 0x6DB998u;
            goto label_6db998;
        }
    }
    ctx->pc = 0x6DB990u;
    // 0x6db990: 0xc1b6c98  jal         func_6DB260
    ctx->pc = 0x6DB990u;
    SET_GPR_U32(ctx, 31, 0x6DB998u);
    ctx->pc = 0x6DB260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB260u, 0x6DB990u, 0x6DB998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB998u;
label_6db998:
    // 0x6db998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6db998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6db99c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DB9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB99Cu;
        // 0x6db9a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB9A4u;
    // 0x6db9a4: 0x0  nop
    ctx->pc = 0x6db9a4u;
    // NOP
}
