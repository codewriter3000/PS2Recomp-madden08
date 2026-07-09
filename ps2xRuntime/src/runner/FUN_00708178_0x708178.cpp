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

// Function: FUN_00708178
// Address: 0x708178 - 0x7081a0
void FUN_00708178_0x708178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00708178_0x708178");
#endif

    switch (ctx->pc) {
        case 0x708194u: goto label_708194;
        default: break;
    }

    ctx->pc = 0x708178u;

    // 0x708178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x708178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70817c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x70817cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x708180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x708180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x708184: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x708184u;
    {
        const bool branch_taken_0x708184 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x708188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708184u;
        // 0x708188: 0xa384ca74  sb          $a0, -0x358C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953588), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708184) {
            ctx->pc = 0x708194u;
            goto label_708194;
        }
    }
    ctx->pc = 0x70818Cu;
    // 0x70818c: 0xc1c2068  jal         func_7081A0
    ctx->pc = 0x70818Cu;
    SET_GPR_U32(ctx, 31, 0x708194u);
    ctx->pc = 0x708190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70818Cu;
    // 0x708190: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7081A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7081A0u, 0x70818Cu, 0x708194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708194u;
label_708194:
    // 0x708194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x708194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x708198: 0x3e00008  jr          $ra
    ctx->pc = 0x708198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708198u;
        // 0x70819c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7081A0u;
}
