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

// Function: FUN_007833b0
// Address: 0x7833b0 - 0x783408
void FUN_007833b0_0x7833b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007833b0_0x7833b0");
#endif

    switch (ctx->pc) {
        case 0x7833d0u: goto label_7833d0;
        case 0x7833e0u: goto label_7833e0;
        case 0x7833f0u: goto label_7833f0;
        case 0x7833f8u: goto label_7833f8;
        default: break;
    }

    ctx->pc = 0x7833b0u;

    // 0x7833b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7833b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7833b4: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x7833b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x7833b8: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x7833b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x7833bc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x7833bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7833c0: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x7833c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x7833c4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x7833c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x7833c8: 0xc1e0c34  jal         func_7830D0
    ctx->pc = 0x7833C8u;
    SET_GPR_U32(ctx, 31, 0x7833D0u);
    ctx->pc = 0x7833CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7833C8u;
    // 0x7833cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7830D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7830D0u, 0x7833C8u, 0x7833D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7833D0u;
label_7833d0:
    // 0x7833d0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x7833d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7833d4: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x7833d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x7833d8: 0xc1e0c34  jal         func_7830D0
    ctx->pc = 0x7833D8u;
    SET_GPR_U32(ctx, 31, 0x7833E0u);
    ctx->pc = 0x7833DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7833D8u;
    // 0x7833dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7830D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7830D0u, 0x7833D8u, 0x7833E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7833E0u;
label_7833e0:
    // 0x7833e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7833e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7833e4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x7833e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7833e8: 0xc1e0c5c  jal         func_783170
    ctx->pc = 0x7833E8u;
    SET_GPR_U32(ctx, 31, 0x7833F0u);
    ctx->pc = 0x7833ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7833E8u;
    // 0x7833ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783170u, 0x7833E8u, 0x7833F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7833F0u;
label_7833f0:
    // 0x7833f0: 0xc1e0be8  jal         func_782FA0
    ctx->pc = 0x7833F0u;
    SET_GPR_U32(ctx, 31, 0x7833F8u);
    ctx->pc = 0x7833F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7833F0u;
    // 0x7833f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782FA0u, 0x7833F0u, 0x7833F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7833F8u;
label_7833f8:
    // 0x7833f8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x7833f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7833fc: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x7833fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x783400: 0x3e00008  jr          $ra
    ctx->pc = 0x783400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783400u;
        // 0x783404: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783408u;
}
