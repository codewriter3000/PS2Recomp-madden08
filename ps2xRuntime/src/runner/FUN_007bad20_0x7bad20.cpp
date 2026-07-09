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

// Function: FUN_007bad20
// Address: 0x7bad20 - 0x7bad48
void FUN_007bad20_0x7bad20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bad20_0x7bad20");
#endif

    switch (ctx->pc) {
        case 0x7bad34u: goto label_7bad34;
        case 0x7bad3cu: goto label_7bad3c;
        default: break;
    }

    ctx->pc = 0x7bad20u;

    // 0x7bad20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7bad20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7bad24: 0x8f845924  lw          $a0, 0x5924($gp)
    ctx->pc = 0x7bad24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22820)));
    // 0x7bad28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bad28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bad2c: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x7BAD2Cu;
    SET_GPR_U32(ctx, 31, 0x7BAD34u);
    ctx->pc = 0x7BAD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAD2Cu;
    // 0x7bad30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7BAD2Cu, 0x7BAD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAD34u;
label_7bad34:
    // 0x7bad34: 0xc1eeb24  jal         func_7BAC90
    ctx->pc = 0x7BAD34u;
    SET_GPR_U32(ctx, 31, 0x7BAD3Cu);
    ctx->pc = 0x7BAD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BAD34u;
    // 0x7bad38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BAC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BAC90u, 0x7BAD34u, 0x7BAD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BAD3Cu;
label_7bad3c:
    // 0x7bad3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bad3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bad40: 0x3e00008  jr          $ra
    ctx->pc = 0x7BAD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BAD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BAD40u;
        // 0x7bad44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BAD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BAD48u;
}
