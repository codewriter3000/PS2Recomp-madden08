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

// Function: FUN_006af730
// Address: 0x6af730 - 0x6af758
void FUN_006af730_0x6af730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006af730_0x6af730");
#endif

    switch (ctx->pc) {
        case 0x6af748u: goto label_6af748;
        default: break;
    }

    ctx->pc = 0x6af730u;

    // 0x6af730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6af730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6af734: 0x8f84b854  lw          $a0, -0x47AC($gp)
    ctx->pc = 0x6af734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948948)));
    // 0x6af738: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AF738u;
    {
        const bool branch_taken_0x6af738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF738u;
        // 0x6af73c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af738) {
            ctx->pc = 0x6AF74Cu;
            goto label_6af74c;
        }
    }
    ctx->pc = 0x6AF740u;
    // 0x6af740: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6AF740u;
    SET_GPR_U32(ctx, 31, 0x6AF748u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6AF740u, 0x6AF748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF748u;
label_6af748:
    // 0x6af748: 0xaf80b854  sw          $zero, -0x47AC($gp)
    ctx->pc = 0x6af748u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948948), GPR_U32(ctx, 0));
label_6af74c:
    // 0x6af74c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6af74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6af750: 0x3e00008  jr          $ra
    ctx->pc = 0x6AF750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AF754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF750u;
        // 0x6af754: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AF750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AF758u;
}
