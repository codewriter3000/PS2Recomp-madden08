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

// Function: FUN_00489878
// Address: 0x489878 - 0x4898b0
void FUN_00489878_0x489878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489878_0x489878");
#endif

    switch (ctx->pc) {
        case 0x48988cu: goto label_48988c;
        case 0x489898u: goto label_489898;
        case 0x4898a0u: goto label_4898a0;
        default: break;
    }

    ctx->pc = 0x489878u;

    // 0x489878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48987c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48987cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489884: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489884u;
    SET_GPR_U32(ctx, 31, 0x48988Cu);
    ctx->pc = 0x489888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489884u;
    // 0x489888: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489884u, 0x48988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48988Cu;
label_48988c:
    // 0x48988c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x48988cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489890: 0xc162d88  jal         func_58B620
    ctx->pc = 0x489890u;
    SET_GPR_U32(ctx, 31, 0x489898u);
    ctx->pc = 0x489894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489890u;
    // 0x489894: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B620u, 0x489890u, 0x489898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489898u;
label_489898:
    // 0x489898: 0xc15311e  jal         func_54C478
    ctx->pc = 0x489898u;
    SET_GPR_U32(ctx, 31, 0x4898A0u);
    ctx->pc = 0x48989Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489898u;
    // 0x48989c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54C478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C478u, 0x489898u, 0x4898A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4898A0u;
label_4898a0:
    // 0x4898a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4898a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4898a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4898a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4898a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4898A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4898ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4898A8u;
        // 0x4898ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4898A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4898B0u;
}
