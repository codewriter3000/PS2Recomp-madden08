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

// Function: FUN_00396788
// Address: 0x396788 - 0x3967a8
void FUN_00396788_0x396788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396788_0x396788");
#endif

    switch (ctx->pc) {
        case 0x39679cu: goto label_39679c;
        default: break;
    }

    ctx->pc = 0x396788u;

    // 0x396788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39678c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x39678cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x396790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x396794: 0xc0e5972  jal         func_3965C8
    ctx->pc = 0x396794u;
    SET_GPR_U32(ctx, 31, 0x39679Cu);
    ctx->pc = 0x396798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396794u;
    // 0x396798: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3965C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3965C8u, 0x396794u, 0x39679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39679Cu;
label_39679c:
    // 0x39679c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39679cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3967a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3967A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3967A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3967A0u;
        // 0x3967a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3967A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3967A8u;
}
