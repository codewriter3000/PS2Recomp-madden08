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

// Function: FUN_00748f30
// Address: 0x748f30 - 0x748f5c
void FUN_00748f30_0x748f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748f30_0x748f30");
#endif

    switch (ctx->pc) {
        case 0x748f48u: goto label_748f48;
        default: break;
    }

    ctx->pc = 0x748f30u;

    // 0x748f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748f34: 0x9382ce01  lbu         $v0, -0x31FF($gp)
    ctx->pc = 0x748f34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954497)));
    // 0x748f38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x748F38u;
    {
        const bool branch_taken_0x748f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x748F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748F38u;
        // 0x748f3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748f38) {
            ctx->pc = 0x748F48u;
            goto label_748f48;
        }
    }
    ctx->pc = 0x748F40u;
    // 0x748f40: 0xc1151c4  jal         func_454710
    ctx->pc = 0x748F40u;
    SET_GPR_U32(ctx, 31, 0x748F48u);
    ctx->pc = 0x748F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748F40u;
    // 0x748f44: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454710u, 0x748F40u, 0x748F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748F48u;
label_748f48:
    // 0x748f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748f50: 0xa380ce01  sb          $zero, -0x31FF($gp)
    ctx->pc = 0x748f50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954497), (uint8_t)GPR_U32(ctx, 0));
    // 0x748f54: 0x3e00008  jr          $ra
    ctx->pc = 0x748F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748F54u;
        // 0x748f58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748F5Cu;
}
