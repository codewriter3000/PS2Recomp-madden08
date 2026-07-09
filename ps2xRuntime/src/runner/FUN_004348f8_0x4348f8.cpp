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

// Function: FUN_004348f8
// Address: 0x4348f8 - 0x434918
void FUN_004348f8_0x4348f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004348f8_0x4348f8");
#endif

    switch (ctx->pc) {
        case 0x43490cu: goto label_43490c;
        default: break;
    }

    ctx->pc = 0x4348f8u;

    // 0x4348f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4348f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4348fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4348fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x434900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434904: 0xc10d21c  jal         func_434870
    ctx->pc = 0x434904u;
    SET_GPR_U32(ctx, 31, 0x43490Cu);
    ctx->pc = 0x434908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434904u;
    // 0x434908: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x434870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434870u, 0x434904u, 0x43490Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43490Cu;
label_43490c:
    // 0x43490c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43490cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434910: 0x3e00008  jr          $ra
    ctx->pc = 0x434910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434910u;
        // 0x434914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434918u;
}
