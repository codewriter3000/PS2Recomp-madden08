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

// Function: FUN_00483fd8
// Address: 0x483fd8 - 0x483ff8
void FUN_00483fd8_0x483fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00483fd8_0x483fd8");
#endif

    switch (ctx->pc) {
        case 0x483fecu: goto label_483fec;
        default: break;
    }

    ctx->pc = 0x483fd8u;

    // 0x483fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483fdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x483fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483fe4: 0xc120fd0  jal         func_483F40
    ctx->pc = 0x483FE4u;
    SET_GPR_U32(ctx, 31, 0x483FECu);
    ctx->pc = 0x483FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483FE4u;
    // 0x483fe8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x483F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x483F40u, 0x483FE4u, 0x483FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483FECu;
label_483fec:
    // 0x483fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x483FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483FF0u;
        // 0x483ff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483FF8u;
}
