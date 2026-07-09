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

// Function: sub_00701820
// Address: 0x701820 - 0x7018a8
void sub_00701820_0x701820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00701820_0x701820");
#endif

    switch (ctx->pc) {
        case 0x701844u: goto label_701844;
        case 0x70184cu: goto label_70184c;
        case 0x701854u: goto label_701854;
        case 0x70185cu: goto label_70185c;
        case 0x701864u: goto label_701864;
        case 0x70186cu: goto label_70186c;
        case 0x701874u: goto label_701874;
        case 0x70187cu: goto label_70187c;
        case 0x701884u: goto label_701884;
        case 0x70188cu: goto label_70188c;
        case 0x701894u: goto label_701894;
        default: break;
    }

    ctx->pc = 0x701820u;

    // 0x701820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x701820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x701824: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x701824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x701828: 0x90422af4  lbu         $v0, 0x2AF4($v0)
    ctx->pc = 0x701828u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912AF4u));
    // 0x70182c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70182cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x701830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x701830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x701834: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x701834u;
    {
        const bool branch_taken_0x701834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x701838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701834u;
        // 0x701838: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701834) {
            ctx->pc = 0x701894u;
            goto label_701894;
        }
    }
    ctx->pc = 0x70183Cu;
    // 0x70183c: 0xc1c41ea  jal         func_7107A8
    ctx->pc = 0x70183Cu;
    SET_GPR_U32(ctx, 31, 0x701844u);
    ctx->pc = 0x701840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70183Cu;
    // 0x701840: 0xa3805384  sb          $zero, 0x5384($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 21380), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7107A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7107A8u, 0x70183Cu, 0x701844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701844u;
label_701844:
    // 0x701844: 0xc1c42d0  jal         func_710B40
    ctx->pc = 0x701844u;
    SET_GPR_U32(ctx, 31, 0x70184Cu);
    ctx->pc = 0x710B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710B40u, 0x701844u, 0x70184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70184Cu;
label_70184c:
    // 0x70184c: 0xc1c42a0  jal         func_710A80
    ctx->pc = 0x70184Cu;
    SET_GPR_U32(ctx, 31, 0x701854u);
    ctx->pc = 0x710A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710A80u, 0x70184Cu, 0x701854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701854u;
label_701854:
    // 0x701854: 0xc1f6f48  jal         func_7DBD20
    ctx->pc = 0x701854u;
    SET_GPR_U32(ctx, 31, 0x70185Cu);
    ctx->pc = 0x7DBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBD20u, 0x701854u, 0x70185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70185Cu;
label_70185c:
    // 0x70185c: 0xc1d4304  jal         func_750C10
    ctx->pc = 0x70185Cu;
    SET_GPR_U32(ctx, 31, 0x701864u);
    ctx->pc = 0x750C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750C10u, 0x70185Cu, 0x701864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701864u;
label_701864:
    // 0x701864: 0xc1ec9ae  jal         func_7B26B8
    ctx->pc = 0x701864u;
    SET_GPR_U32(ctx, 31, 0x70186Cu);
    ctx->pc = 0x7B26B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B26B8u, 0x701864u, 0x70186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70186Cu;
label_70186c:
    // 0x70186c: 0xc1ec980  jal         func_7B2600
    ctx->pc = 0x70186Cu;
    SET_GPR_U32(ctx, 31, 0x701874u);
    ctx->pc = 0x701870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70186Cu;
    // 0x701870: 0x2404004b  addiu       $a0, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2600u, 0x70186Cu, 0x701874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701874u;
label_701874:
    // 0x701874: 0xc1ec984  jal         func_7B2610
    ctx->pc = 0x701874u;
    SET_GPR_U32(ctx, 31, 0x70187Cu);
    ctx->pc = 0x701878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701874u;
    // 0x701878: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2610u, 0x701874u, 0x70187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70187Cu;
label_70187c:
    // 0x70187c: 0xc1ec988  jal         func_7B2620
    ctx->pc = 0x70187Cu;
    SET_GPR_U32(ctx, 31, 0x701884u);
    ctx->pc = 0x701880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70187Cu;
    // 0x701880: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2620u, 0x70187Cu, 0x701884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701884u;
label_701884:
    // 0x701884: 0xc11b828  jal         func_46E0A0
    ctx->pc = 0x701884u;
    SET_GPR_U32(ctx, 31, 0x70188Cu);
    ctx->pc = 0x701888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701884u;
    // 0x701888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E0A0u, 0x701884u, 0x70188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70188Cu;
label_70188c:
    // 0x70188c: 0xc1ec9c0  jal         func_7B2700
    ctx->pc = 0x70188Cu;
    SET_GPR_U32(ctx, 31, 0x701894u);
    ctx->pc = 0x7B2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2700u, 0x70188Cu, 0x701894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701894u;
label_701894:
    // 0x701894: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x701894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x701898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x701898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70189c: 0x3e00008  jr          $ra
    ctx->pc = 0x70189Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7018A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70189Cu;
        // 0x7018a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70189Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7018A4u;
    // 0x7018a4: 0x0  nop
    ctx->pc = 0x7018a4u;
    // NOP
}
