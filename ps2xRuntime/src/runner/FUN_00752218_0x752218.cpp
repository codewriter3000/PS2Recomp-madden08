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

// Function: FUN_00752218
// Address: 0x752218 - 0x752238
void FUN_00752218_0x752218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752218_0x752218");
#endif

    switch (ctx->pc) {
        case 0x75222cu: goto label_75222c;
        default: break;
    }

    ctx->pc = 0x752218u;

    // 0x752218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75221c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x75221cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752224: 0xc1d4860  jal         func_752180
    ctx->pc = 0x752224u;
    SET_GPR_U32(ctx, 31, 0x75222Cu);
    ctx->pc = 0x752228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752224u;
    // 0x752228: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x752180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x752180u, 0x752224u, 0x75222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75222Cu;
label_75222c:
    // 0x75222c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75222cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752230: 0x3e00008  jr          $ra
    ctx->pc = 0x752230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752230u;
        // 0x752234: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752238u;
}
