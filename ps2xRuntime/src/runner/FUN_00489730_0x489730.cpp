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

// Function: FUN_00489730
// Address: 0x489730 - 0x48975c
void FUN_00489730_0x489730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489730_0x489730");
#endif

    switch (ctx->pc) {
        case 0x489744u: goto label_489744;
        case 0x48974cu: goto label_48974c;
        default: break;
    }

    ctx->pc = 0x489730u;

    // 0x489730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489734: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48973c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x48973Cu;
    SET_GPR_U32(ctx, 31, 0x489744u);
    ctx->pc = 0x489740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48973Cu;
    // 0x489740: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x48973Cu, 0x489744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489744u;
label_489744:
    // 0x489744: 0xc15275e  jal         func_549D78
    ctx->pc = 0x489744u;
    SET_GPR_U32(ctx, 31, 0x48974Cu);
    ctx->pc = 0x489748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489744u;
    // 0x489748: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549D78u, 0x489744u, 0x48974Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48974Cu;
label_48974c:
    // 0x48974c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48974cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489754: 0x3e00008  jr          $ra
    ctx->pc = 0x489754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489754u;
        // 0x489758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48975Cu;
}
