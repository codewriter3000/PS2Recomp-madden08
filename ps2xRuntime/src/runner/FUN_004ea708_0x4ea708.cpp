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

// Function: FUN_004ea708
// Address: 0x4ea708 - 0x4ea734
void FUN_004ea708_0x4ea708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ea708_0x4ea708");
#endif

    switch (ctx->pc) {
        case 0x4ea71cu: goto label_4ea71c;
        default: break;
    }

    ctx->pc = 0x4ea708u;

    // 0x4ea708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4ea708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4ea70c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ea70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ea710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ea710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ea714: 0xc13a92c  jal         func_4EA4B0
    ctx->pc = 0x4EA714u;
    SET_GPR_U32(ctx, 31, 0x4EA71Cu);
    ctx->pc = 0x4EA718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA714u;
    // 0x4ea718: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EA4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EA4B0u, 0x4EA714u, 0x4EA71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA71Cu;
label_4ea71c:
    // 0x4ea71c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4ea71cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ea720: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ea720u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea724: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ea724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ea728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ea728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ea72c: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA72Cu;
        // 0x4ea730: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA734u;
}
