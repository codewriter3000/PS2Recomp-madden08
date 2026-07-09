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

// Function: FUN_001bc708
// Address: 0x1bc708 - 0x1bc728
void FUN_001bc708_0x1bc708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bc708_0x1bc708");
#endif

    switch (ctx->pc) {
        case 0x1bc71cu: goto label_1bc71c;
        default: break;
    }

    ctx->pc = 0x1bc708u;

    // 0x1bc708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bc708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bc70c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bc70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bc710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bc714: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x1BC714u;
    SET_GPR_U32(ctx, 31, 0x1BC71Cu);
    ctx->pc = 0x1BC718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC714u;
    // 0x1bc718: 0x3c060200  lui         $a2, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)512 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x1BC714u, 0x1BC71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC71Cu;
label_1bc71c:
    // 0x1bc71c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bc71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc720: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC720u;
        // 0x1bc724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC728u;
}
