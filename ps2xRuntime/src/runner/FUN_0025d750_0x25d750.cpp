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

// Function: FUN_0025d750
// Address: 0x25d750 - 0x25d780
void FUN_0025d750_0x25d750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025d750_0x25d750");
#endif

    switch (ctx->pc) {
        case 0x25d774u: goto label_25d774;
        default: break;
    }

    ctx->pc = 0x25d750u;

    // 0x25d750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25d750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25d754: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x25d754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x25d758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d75c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x25d75cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x25d760: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x25d760u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x25d764: 0x24840d70  addiu       $a0, $a0, 0xD70
    ctx->pc = 0x25d764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3440));
    // 0x25d768: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25d768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d76c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25D76Cu;
    SET_GPR_U32(ctx, 31, 0x25D774u);
    ctx->pc = 0x25D770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D76Cu;
    // 0x25d770: 0x24060078  addiu       $a2, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25D76Cu, 0x25D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D774u;
label_25d774:
    // 0x25d774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d778: 0x3e00008  jr          $ra
    ctx->pc = 0x25D778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D778u;
        // 0x25d77c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D780u;
}
