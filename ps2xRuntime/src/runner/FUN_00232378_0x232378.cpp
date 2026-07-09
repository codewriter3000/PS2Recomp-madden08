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

// Function: FUN_00232378
// Address: 0x232378 - 0x232410
void FUN_00232378_0x232378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00232378_0x232378");
#endif

    switch (ctx->pc) {
        case 0x2323c4u: goto label_2323c4;
        case 0x2323ccu: goto label_2323cc;
        case 0x2323dcu: goto label_2323dc;
        case 0x2323f0u: goto label_2323f0;
        case 0x2323f8u: goto label_2323f8;
        case 0x232404u: goto label_232404;
        default: break;
    }

    ctx->pc = 0x232378u;

    // 0x232378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x232378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23237c: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x23237cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x232380: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x232380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x232384: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x232384u;
    {
        const bool branch_taken_0x232384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232384u;
        // 0x232388: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232384) {
            ctx->pc = 0x232404u;
            goto label_232404;
        }
    }
    ctx->pc = 0x23238Cu;
    // 0x23238c: 0x8f83dccc  lw          $v1, -0x2334($gp)
    ctx->pc = 0x23238cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958284)));
    // 0x232390: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x232390u;
    {
        const bool branch_taken_0x232390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x232394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232390u;
        // 0x232394: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232390) {
            ctx->pc = 0x2323ACu;
            goto label_2323ac;
        }
    }
    ctx->pc = 0x232398u;
    // 0x232398: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23239c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x23239Cu;
    {
        const bool branch_taken_0x23239c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2323A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23239Cu;
        // 0x2323a0: 0x8f85dccc  lw          $a1, -0x2334($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23239c) {
            ctx->pc = 0x2323D4u;
            goto label_2323d4;
        }
    }
    ctx->pc = 0x2323A4u;
    // 0x2323a4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2323A4u;
    {
        const bool branch_taken_0x2323a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2323a4) {
            ctx->pc = 0x2323FCu;
            goto label_2323fc;
        }
    }
    ctx->pc = 0x2323ACu;
label_2323ac:
    // 0x2323ac: 0x8f84dcb8  lw          $a0, -0x2348($gp)
    ctx->pc = 0x2323acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958264)));
    // 0x2323b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2323b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2323b4: 0x8f86dcc0  lw          $a2, -0x2340($gp)
    ctx->pc = 0x2323b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958272)));
    // 0x2323b8: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2323b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2323bc: 0xc087654  jal         func_21D950
    ctx->pc = 0x2323BCu;
    SET_GPR_U32(ctx, 31, 0x2323C4u);
    ctx->pc = 0x2323C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2323BCu;
    // 0x2323c0: 0x8f87dcc8  lw          $a3, -0x2338($gp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D950u, 0x2323BCu, 0x2323C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2323C4u;
label_2323c4:
    // 0x2323c4: 0xc18ce54  jal         func_633950
    ctx->pc = 0x2323C4u;
    SET_GPR_U32(ctx, 31, 0x2323CCu);
    ctx->pc = 0x2323C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2323C4u;
    // 0x2323c8: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x2323C4u, 0x2323CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2323CCu;
label_2323cc:
    // 0x2323cc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2323CCu;
    {
        const bool branch_taken_0x2323cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2323D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2323CCu;
        // 0x2323d0: 0x8f85dccc  lw          $a1, -0x2334($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2323cc) {
            ctx->pc = 0x2323FCu;
            goto label_2323fc;
        }
    }
    ctx->pc = 0x2323D4u;
label_2323d4:
    // 0x2323d4: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x2323D4u;
    SET_GPR_U32(ctx, 31, 0x2323DCu);
    ctx->pc = 0x2323D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2323D4u;
    // 0x2323d8: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x2323D4u, 0x2323DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2323DCu;
label_2323dc:
    // 0x2323dc: 0x8f84dcb8  lw          $a0, -0x2348($gp)
    ctx->pc = 0x2323dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958264)));
    // 0x2323e0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2323e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2323e4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2323e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2323e8: 0xc08773c  jal         func_21DCF0
    ctx->pc = 0x2323E8u;
    SET_GPR_U32(ctx, 31, 0x2323F0u);
    ctx->pc = 0x2323ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2323E8u;
    // 0x2323ec: 0x8f86dcc8  lw          $a2, -0x2338($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DCF0u, 0x2323E8u, 0x2323F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2323F0u;
label_2323f0:
    // 0x2323f0: 0xc18ce54  jal         func_633950
    ctx->pc = 0x2323F0u;
    SET_GPR_U32(ctx, 31, 0x2323F8u);
    ctx->pc = 0x2323F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2323F0u;
    // 0x2323f4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x2323F0u, 0x2323F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2323F8u;
label_2323f8:
    // 0x2323f8: 0x8f85dccc  lw          $a1, -0x2334($gp)
    ctx->pc = 0x2323f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958284)));
label_2323fc:
    // 0x2323fc: 0xc08c6b2  jal         func_231AC8
    ctx->pc = 0x2323FCu;
    SET_GPR_U32(ctx, 31, 0x232404u);
    ctx->pc = 0x232400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2323FCu;
    // 0x232400: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231AC8u, 0x2323FCu, 0x232404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232404u;
label_232404:
    // 0x232404: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232408: 0x3e00008  jr          $ra
    ctx->pc = 0x232408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232408u;
        // 0x23240c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232410u;
}
