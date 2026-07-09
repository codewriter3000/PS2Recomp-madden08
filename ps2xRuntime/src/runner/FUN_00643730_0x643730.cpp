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

// Function: FUN_00643730
// Address: 0x643730 - 0x643758
void FUN_00643730_0x643730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00643730_0x643730");
#endif

    switch (ctx->pc) {
        case 0x643748u: goto label_643748;
        default: break;
    }

    ctx->pc = 0x643730u;

    // 0x643730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x643730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x643734: 0x8f84a054  lw          $a0, -0x5FAC($gp)
    ctx->pc = 0x643734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
    // 0x643738: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x643738u;
    {
        const bool branch_taken_0x643738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x64373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643738u;
        // 0x64373c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643738) {
            ctx->pc = 0x64374Cu;
            goto label_64374c;
        }
    }
    ctx->pc = 0x643740u;
    // 0x643740: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x643740u;
    SET_GPR_U32(ctx, 31, 0x643748u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x643740u, 0x643748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643748u;
label_643748:
    // 0x643748: 0xaf80a054  sw          $zero, -0x5FAC($gp)
    ctx->pc = 0x643748u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942804), GPR_U32(ctx, 0));
label_64374c:
    // 0x64374c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64374cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x643750: 0x3e00008  jr          $ra
    ctx->pc = 0x643750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x643754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643750u;
        // 0x643754: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x643750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x643758u;
}
