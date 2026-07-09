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

// Function: FUN_00197878
// Address: 0x197878 - 0x1978a0
void FUN_00197878_0x197878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00197878_0x197878");
#endif

    switch (ctx->pc) {
        case 0x197894u: goto label_197894;
        default: break;
    }

    ctx->pc = 0x197878u;

    // 0x197878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19787c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x19787cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197880: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x197880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x197884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197888: 0x24a567a8  addiu       $a1, $a1, 0x67A8
    ctx->pc = 0x197888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26536));
    // 0x19788c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19788Cu;
    SET_GPR_U32(ctx, 31, 0x197894u);
    ctx->pc = 0x197890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19788Cu;
    // 0x197890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19788Cu, 0x197894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197894u;
label_197894:
    // 0x197894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197898: 0x3e00008  jr          $ra
    ctx->pc = 0x197898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197898u;
        // 0x19789c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1978A0u;
}
