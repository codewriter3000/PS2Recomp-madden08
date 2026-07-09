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

// Function: FUN_00489040
// Address: 0x489040 - 0x48906c
void FUN_00489040_0x489040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489040_0x489040");
#endif

    switch (ctx->pc) {
        case 0x489054u: goto label_489054;
        case 0x48905cu: goto label_48905c;
        default: break;
    }

    ctx->pc = 0x489040u;

    // 0x489040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489044: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48904c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x48904Cu;
    SET_GPR_U32(ctx, 31, 0x489054u);
    ctx->pc = 0x489050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48904Cu;
    // 0x489050: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x48904Cu, 0x489054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489054u;
label_489054:
    // 0x489054: 0xc1601be  jal         func_5806F8
    ctx->pc = 0x489054u;
    SET_GPR_U32(ctx, 31, 0x48905Cu);
    ctx->pc = 0x489058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489054u;
    // 0x489058: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5806F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5806F8u, 0x489054u, 0x48905Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48905Cu;
label_48905c:
    // 0x48905c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48905cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489060: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489064: 0x3e00008  jr          $ra
    ctx->pc = 0x489064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489064u;
        // 0x489068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48906Cu;
}
