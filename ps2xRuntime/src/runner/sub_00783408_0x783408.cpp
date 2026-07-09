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

// Function: sub_00783408
// Address: 0x783408 - 0x783470
void sub_00783408_0x783408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00783408_0x783408");
#endif

    switch (ctx->pc) {
        case 0x783428u: goto label_783428;
        case 0x783438u: goto label_783438;
        case 0x783454u: goto label_783454;
        case 0x78345cu: goto label_78345c;
        default: break;
    }

    ctx->pc = 0x783408u;

    // 0x783408: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x783408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x78340c: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x78340cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x783410: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x783410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x783414: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x783414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x783418: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x783418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x78341c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x78341cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x783420: 0xc1e0c34  jal         func_7830D0
    ctx->pc = 0x783420u;
    SET_GPR_U32(ctx, 31, 0x783428u);
    ctx->pc = 0x783424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783420u;
    // 0x783424: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7830D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7830D0u, 0x783420u, 0x783428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783428u;
label_783428:
    // 0x783428: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x783428u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x78342c: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x78342cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x783430: 0xc1e0c34  jal         func_7830D0
    ctx->pc = 0x783430u;
    SET_GPR_U32(ctx, 31, 0x783438u);
    ctx->pc = 0x783434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783430u;
    // 0x783434: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7830D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7830D0u, 0x783430u, 0x783438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783438u;
label_783438:
    // 0x783438: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x783438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x78343c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x78343cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783440: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x783440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x783444: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x783444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783448: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x783448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x78344c: 0xc1e0c5c  jal         func_783170
    ctx->pc = 0x78344Cu;
    SET_GPR_U32(ctx, 31, 0x783454u);
    ctx->pc = 0x783450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78344Cu;
    // 0x783450: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783170u, 0x78344Cu, 0x783454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783454u;
label_783454:
    // 0x783454: 0xc1e0be8  jal         func_782FA0
    ctx->pc = 0x783454u;
    SET_GPR_U32(ctx, 31, 0x78345Cu);
    ctx->pc = 0x783458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783454u;
    // 0x783458: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782FA0u, 0x783454u, 0x78345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78345Cu;
label_78345c:
    // 0x78345c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x78345cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x783460: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x783460u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x783464: 0x3e00008  jr          $ra
    ctx->pc = 0x783464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783464u;
        // 0x783468: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78346Cu;
    // 0x78346c: 0x0  nop
    ctx->pc = 0x78346cu;
    // NOP
}
