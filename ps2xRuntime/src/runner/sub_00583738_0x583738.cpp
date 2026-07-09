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

// Function: sub_00583738
// Address: 0x583738 - 0x583760
void sub_00583738_0x583738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00583738_0x583738");
#endif

    switch (ctx->pc) {
        case 0x583750u: goto label_583750;
        default: break;
    }

    ctx->pc = 0x583738u;

    // 0x583738: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x583738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58373c: 0x8f82940c  lw          $v0, -0x6BF4($gp)
    ctx->pc = 0x58373cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939660)));
    // 0x583740: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x583740u;
    {
        const bool branch_taken_0x583740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x583744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583740u;
        // 0x583744: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583740) {
            ctx->pc = 0x583750u;
            goto label_583750;
        }
    }
    ctx->pc = 0x583748u;
    // 0x583748: 0xc160d78  jal         func_5835E0
    ctx->pc = 0x583748u;
    SET_GPR_U32(ctx, 31, 0x583750u);
    ctx->pc = 0x58374Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583748u;
    // 0x58374c: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5835E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5835E0u, 0x583748u, 0x583750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583750u;
label_583750:
    // 0x583750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x583750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x583754: 0x3e00008  jr          $ra
    ctx->pc = 0x583754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x583758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583754u;
        // 0x583758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x583754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58375Cu;
    // 0x58375c: 0x0  nop
    ctx->pc = 0x58375cu;
    // NOP
}
