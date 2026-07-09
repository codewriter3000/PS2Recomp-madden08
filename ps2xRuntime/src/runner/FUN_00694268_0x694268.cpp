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

// Function: FUN_00694268
// Address: 0x694268 - 0x694298
void FUN_00694268_0x694268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00694268_0x694268");
#endif

    switch (ctx->pc) {
        case 0x694278u: goto label_694278;
        case 0x69428cu: goto label_69428c;
        default: break;
    }

    ctx->pc = 0x694268u;

    // 0x694268: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x694268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69426c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69426cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x694270: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x694270u;
    SET_GPR_U32(ctx, 31, 0x694278u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x694270u, 0x694278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694278u;
label_694278:
    // 0x694278: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x694278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69427c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x69427cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x694280: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x694280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x694284: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x694284u;
    SET_GPR_U32(ctx, 31, 0x69428Cu);
    ctx->pc = 0x694288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694284u;
    // 0x694288: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x694284u, 0x69428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69428Cu;
label_69428c:
    // 0x69428c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69428cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x694290: 0x3e00008  jr          $ra
    ctx->pc = 0x694290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x694294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694290u;
        // 0x694294: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x694290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694298u;
}
