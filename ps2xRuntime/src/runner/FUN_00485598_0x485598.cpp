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

// Function: FUN_00485598
// Address: 0x485598 - 0x4855cc
void FUN_00485598_0x485598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485598_0x485598");
#endif

    switch (ctx->pc) {
        case 0x4855acu: goto label_4855ac;
        case 0x4855b4u: goto label_4855b4;
        case 0x4855bcu: goto label_4855bc;
        default: break;
    }

    ctx->pc = 0x485598u;

    // 0x485598: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48559c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48559cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4855a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4855a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4855a4: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x4855A4u;
    SET_GPR_U32(ctx, 31, 0x4855ACu);
    ctx->pc = 0x4855A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4855A4u;
    // 0x4855a8: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x4855A4u, 0x4855ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4855ACu;
label_4855ac:
    // 0x4855ac: 0xc2065da  jal         func_819768
    ctx->pc = 0x4855ACu;
    SET_GPR_U32(ctx, 31, 0x4855B4u);
    ctx->pc = 0x4855B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4855ACu;
    // 0x4855b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819768u, 0x4855ACu, 0x4855B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4855B4u;
label_4855b4:
    // 0x4855b4: 0xc15e71c  jal         func_579C70
    ctx->pc = 0x4855B4u;
    SET_GPR_U32(ctx, 31, 0x4855BCu);
    ctx->pc = 0x579C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579C70u, 0x4855B4u, 0x4855BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4855BCu;
label_4855bc:
    // 0x4855bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4855bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4855c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4855c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4855c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4855C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4855C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4855C4u;
        // 0x4855c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4855C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4855CCu;
}
