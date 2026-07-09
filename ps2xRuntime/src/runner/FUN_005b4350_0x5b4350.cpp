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

// Function: FUN_005b4350
// Address: 0x5b4350 - 0x5b43b8
void FUN_005b4350_0x5b4350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b4350_0x5b4350");
#endif

    switch (ctx->pc) {
        case 0x5b4364u: goto label_5b4364;
        case 0x5b4378u: goto label_5b4378;
        case 0x5b4388u: goto label_5b4388;
        case 0x5b4390u: goto label_5b4390;
        case 0x5b43a0u: goto label_5b43a0;
        case 0x5b43a8u: goto label_5b43a8;
        default: break;
    }

    ctx->pc = 0x5b4350u;

    // 0x5b4350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b4350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b4354: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b4354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b4358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b4358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b435c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B435Cu;
    SET_GPR_U32(ctx, 31, 0x5B4364u);
    ctx->pc = 0x5B4360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B435Cu;
    // 0x5b4360: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B435Cu, 0x5B4364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4364u;
label_5b4364:
    // 0x5b4364: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x5b4364u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b4368: 0x26050014  addiu       $a1, $s0, 0x14
    ctx->pc = 0x5b4368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x5b436c: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x5b436cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x5b4370: 0xc16b410  jal         func_5AD040
    ctx->pc = 0x5B4370u;
    SET_GPR_U32(ctx, 31, 0x5B4378u);
    ctx->pc = 0x5B4374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4370u;
    // 0x5b4374: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD040u, 0x5B4370u, 0x5B4378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4378u;
label_5b4378:
    // 0x5b4378: 0x2605001c  addiu       $a1, $s0, 0x1C
    ctx->pc = 0x5b4378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x5b437c: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x5b437cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x5b4380: 0xc16b410  jal         func_5AD040
    ctx->pc = 0x5B4380u;
    SET_GPR_U32(ctx, 31, 0x5B4388u);
    ctx->pc = 0x5B4384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4380u;
    // 0x5b4384: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD040u, 0x5B4380u, 0x5B4388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4388u;
label_5b4388:
    // 0x5b4388: 0xc16c266  jal         func_5B0998
    ctx->pc = 0x5B4388u;
    SET_GPR_U32(ctx, 31, 0x5B4390u);
    ctx->pc = 0x5B438Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4388u;
    // 0x5b438c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0998u, 0x5B4388u, 0x5B4390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4390u;
label_5b4390:
    // 0x5b4390: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x5b4390u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x5b4394: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b4394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4398: 0xc16c5f4  jal         func_5B17D0
    ctx->pc = 0x5B4398u;
    SET_GPR_U32(ctx, 31, 0x5B43A0u);
    ctx->pc = 0x5B439Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4398u;
    // 0x5b439c: 0xa6000022  sh          $zero, 0x22($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B17D0u, 0x5B4398u, 0x5B43A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B43A0u;
label_5b43a0:
    // 0x5b43a0: 0xc16ced8  jal         func_5B3B60
    ctx->pc = 0x5B43A0u;
    SET_GPR_U32(ctx, 31, 0x5B43A8u);
    ctx->pc = 0x5B43A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B43A0u;
    // 0x5b43a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3B60u, 0x5B43A0u, 0x5B43A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B43A8u;
label_5b43a8:
    // 0x5b43a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b43a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b43ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b43acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b43b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B43B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B43B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B43B0u;
        // 0x5b43b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B43B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B43B8u;
}
