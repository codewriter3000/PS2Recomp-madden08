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

// Function: FUN_004868c0
// Address: 0x4868c0 - 0x4868ec
void FUN_004868c0_0x4868c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004868c0_0x4868c0");
#endif

    switch (ctx->pc) {
        case 0x4868d4u: goto label_4868d4;
        case 0x4868dcu: goto label_4868dc;
        default: break;
    }

    ctx->pc = 0x4868c0u;

    // 0x4868c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4868c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4868c4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4868c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4868c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4868c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4868cc: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x4868CCu;
    SET_GPR_U32(ctx, 31, 0x4868D4u);
    ctx->pc = 0x4868D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4868CCu;
    // 0x4868d0: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x4868CCu, 0x4868D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4868D4u;
label_4868d4:
    // 0x4868d4: 0xc12484e  jal         func_492138
    ctx->pc = 0x4868D4u;
    SET_GPR_U32(ctx, 31, 0x4868DCu);
    ctx->pc = 0x4868D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4868D4u;
    // 0x4868d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492138u, 0x4868D4u, 0x4868DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4868DCu;
label_4868dc:
    // 0x4868dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4868dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4868e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4868e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4868e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4868E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4868E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4868E4u;
        // 0x4868e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4868E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4868ECu;
}
