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

// Function: sub_00571820
// Address: 0x571820 - 0x5718b0
void sub_00571820_0x571820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571820_0x571820");
#endif

    switch (ctx->pc) {
        case 0x571844u: goto label_571844;
        case 0x57184cu: goto label_57184c;
        case 0x571870u: goto label_571870;
        case 0x571888u: goto label_571888;
        default: break;
    }

    ctx->pc = 0x571820u;

    // 0x571820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x571820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x571824: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x571824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x571828: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x571828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57182c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x57182cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x571830: 0x8c42025c  lw          $v0, 0x25C($v0)
    ctx->pc = 0x571830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 604)));
    // 0x571834: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x571834u;
    {
        const bool branch_taken_0x571834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x571838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571834u;
        // 0x571838: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571834) {
            ctx->pc = 0x5718A4u;
            goto label_5718a4;
        }
    }
    ctx->pc = 0x57183Cu;
    // 0x57183c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x57183Cu;
    SET_GPR_U32(ctx, 31, 0x571844u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x57183Cu, 0x571844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571844u;
label_571844:
    // 0x571844: 0xc12688e  jal         func_49A238
    ctx->pc = 0x571844u;
    SET_GPR_U32(ctx, 31, 0x57184Cu);
    ctx->pc = 0x571848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571844u;
    // 0x571848: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x571844u, 0x57184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57184Cu;
label_57184c:
    // 0x57184c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x57184cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x571850: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x571850u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571854: 0x24a56ea8  addiu       $a1, $a1, 0x6EA8
    ctx->pc = 0x571854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28328));
    // 0x571858: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x571858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x57185c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57185cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571860: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x571860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571864: 0x24080013  addiu       $t0, $zero, 0x13
    ctx->pc = 0x571864u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x571868: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x571868u;
    SET_GPR_U32(ctx, 31, 0x571870u);
    ctx->pc = 0x57186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571868u;
    // 0x57186c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x571868u, 0x571870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571870u;
label_571870:
    // 0x571870: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x571870u;
    {
        const bool branch_taken_0x571870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x571874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571870u;
        // 0x571874: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571870) {
            ctx->pc = 0x571894u;
            goto label_571894;
        }
    }
    ctx->pc = 0x571878u;
    // 0x571878: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x571878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57187c: 0x3c055250  lui         $a1, 0x5250
    ctx->pc = 0x57187cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21072 << 16));
    // 0x571880: 0xc15066a  jal         func_5419A8
    ctx->pc = 0x571880u;
    SET_GPR_U32(ctx, 31, 0x571888u);
    ctx->pc = 0x571884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571880u;
    // 0x571884: 0x34a54b50  ori         $a1, $a1, 0x4B50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19280);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419A8u, 0x571880u, 0x571888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571888u;
label_571888:
    // 0x571888: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x571888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x57188c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x57188Cu;
    {
        const bool branch_taken_0x57188c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x571890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57188Cu;
        // 0x571890: 0xac62025c  sw          $v0, 0x25C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 604), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57188c) {
            ctx->pc = 0x571898u;
            goto label_571898;
        }
    }
    ctx->pc = 0x571894u;
label_571894:
    // 0x571894: 0xac40025c  sw          $zero, 0x25C($v0)
    ctx->pc = 0x571894u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 604), GPR_U32(ctx, 0));
label_571898:
    // 0x571898: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x571898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x57189c: 0x8c42025c  lw          $v0, 0x25C($v0)
    ctx->pc = 0x57189cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 604)));
    // 0x5718a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5718a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_5718a4:
    // 0x5718a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5718A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5718A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5718A4u;
        // 0x5718a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5718A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5718ACu;
    // 0x5718ac: 0x0  nop
    ctx->pc = 0x5718acu;
    // NOP
}
