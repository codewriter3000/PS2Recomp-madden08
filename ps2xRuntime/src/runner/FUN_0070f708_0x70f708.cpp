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

// Function: FUN_0070f708
// Address: 0x70f708 - 0x70f728
void FUN_0070f708_0x70f708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070f708_0x70f708");
#endif

    switch (ctx->pc) {
        case 0x70f71cu: goto label_70f71c;
        default: break;
    }

    ctx->pc = 0x70f708u;

    // 0x70f708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70f708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70f70c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70f70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70f710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70f710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70f714: 0xc1c3d94  jal         func_70F650
    ctx->pc = 0x70F714u;
    SET_GPR_U32(ctx, 31, 0x70F71Cu);
    ctx->pc = 0x70F718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F714u;
    // 0x70f718: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F650u, 0x70F714u, 0x70F71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F71Cu;
label_70f71c:
    // 0x70f71c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70f71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70f720: 0x3e00008  jr          $ra
    ctx->pc = 0x70F720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F720u;
        // 0x70f724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F728u;
}
