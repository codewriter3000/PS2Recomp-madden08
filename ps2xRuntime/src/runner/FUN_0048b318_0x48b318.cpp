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

// Function: FUN_0048b318
// Address: 0x48b318 - 0x48b398
void FUN_0048b318_0x48b318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048b318_0x48b318");
#endif

    switch (ctx->pc) {
        case 0x48b328u: goto label_48b328;
        case 0x48b338u: goto label_48b338;
        case 0x48b348u: goto label_48b348;
        case 0x48b358u: goto label_48b358;
        case 0x48b368u: goto label_48b368;
        case 0x48b378u: goto label_48b378;
        case 0x48b388u: goto label_48b388;
        default: break;
    }

    ctx->pc = 0x48b318u;

    // 0x48b318: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48b318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48b31c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x48b31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x48b320: 0xc1c1f50  jal         func_707D40
    ctx->pc = 0x48B320u;
    SET_GPR_U32(ctx, 31, 0x48B328u);
    ctx->pc = 0x707D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707D40u, 0x48B320u, 0x48B328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B328u;
label_48b328:
    // 0x48b328: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x48b328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48b32c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x48b32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b330: 0xc1c2194  jal         func_708650
    ctx->pc = 0x48B330u;
    SET_GPR_U32(ctx, 31, 0x48B338u);
    ctx->pc = 0x48B334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B330u;
    // 0x48b334: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x48B330u, 0x48B338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B338u;
label_48b338:
    // 0x48b338: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x48b338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b33c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x48b33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48b340: 0xc1c2542  jal         func_709508
    ctx->pc = 0x48B340u;
    SET_GPR_U32(ctx, 31, 0x48B348u);
    ctx->pc = 0x48B344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B340u;
    // 0x48b344: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x48B340u, 0x48B348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B348u;
label_48b348:
    // 0x48b348: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x48b348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b34c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x48b34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x48b350: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x48B350u;
    SET_GPR_U32(ctx, 31, 0x48B358u);
    ctx->pc = 0x48B354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B350u;
    // 0x48b354: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x48B350u, 0x48B358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B358u;
label_48b358:
    // 0x48b358: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x48b358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x48b35c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x48b35cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b360: 0xc1c2194  jal         func_708650
    ctx->pc = 0x48B360u;
    SET_GPR_U32(ctx, 31, 0x48B368u);
    ctx->pc = 0x48B364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B360u;
    // 0x48b364: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x48B360u, 0x48B368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B368u;
label_48b368:
    // 0x48b368: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x48b368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b36c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x48b36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x48b370: 0xc1c2542  jal         func_709508
    ctx->pc = 0x48B370u;
    SET_GPR_U32(ctx, 31, 0x48B378u);
    ctx->pc = 0x48B374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B370u;
    // 0x48b374: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x48B370u, 0x48B378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B378u;
label_48b378:
    // 0x48b378: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x48b378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x48b37c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x48b37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48b380: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x48B380u;
    SET_GPR_U32(ctx, 31, 0x48B388u);
    ctx->pc = 0x48B384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B380u;
    // 0x48b384: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x48B380u, 0x48B388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B388u;
label_48b388:
    // 0x48b388: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x48b388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48b38c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b390: 0x3e00008  jr          $ra
    ctx->pc = 0x48B390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B390u;
        // 0x48b394: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B398u;
}
