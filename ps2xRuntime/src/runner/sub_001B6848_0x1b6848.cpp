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

// Function: sub_001B6848
// Address: 0x1b6848 - 0x1b68a0
void sub_001B6848_0x1b6848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6848_0x1b6848");
#endif

    switch (ctx->pc) {
        case 0x1b685cu: goto label_1b685c;
        case 0x1b686cu: goto label_1b686c;
        case 0x1b687cu: goto label_1b687c;
        case 0x1b688cu: goto label_1b688c;
        default: break;
    }

    ctx->pc = 0x1b6848u;

    // 0x1b6848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b684c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b684cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b6850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b6850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b6854: 0xc06da28  jal         func_1B68A0
    ctx->pc = 0x1B6854u;
    SET_GPR_U32(ctx, 31, 0x1B685Cu);
    ctx->pc = 0x1B6858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6854u;
    // 0x1b6858: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B68A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B68A0u, 0x1B6854u, 0x1B685Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B685Cu;
label_1b685c:
    // 0x1b685c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1B685Cu;
    {
        const bool branch_taken_0x1b685c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b685c) {
            ctx->pc = 0x1B6860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B685Cu;
            // 0x1b6860: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B6890u;
            goto label_1b6890;
        }
    }
    ctx->pc = 0x1B6864u;
    // 0x1b6864: 0xc06da5a  jal         func_1B6968
    ctx->pc = 0x1B6864u;
    SET_GPR_U32(ctx, 31, 0x1B686Cu);
    ctx->pc = 0x1B6868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6864u;
    // 0x1b6868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6968u, 0x1B6864u, 0x1B686Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B686Cu;
label_1b686c:
    // 0x1b686c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B686Cu;
    {
        const bool branch_taken_0x1b686c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b686c) {
            ctx->pc = 0x1B6870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B686Cu;
            // 0x1b6870: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B6890u;
            goto label_1b6890;
        }
    }
    ctx->pc = 0x1B6874u;
    // 0x1b6874: 0xc06db2a  jal         func_1B6CA8
    ctx->pc = 0x1B6874u;
    SET_GPR_U32(ctx, 31, 0x1B687Cu);
    ctx->pc = 0x1B6878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6874u;
    // 0x1b6878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6CA8u, 0x1B6874u, 0x1B687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B687Cu;
label_1b687c:
    // 0x1b687c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B687Cu;
    {
        const bool branch_taken_0x1b687c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b687c) {
            ctx->pc = 0x1B6880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B687Cu;
            // 0x1b6880: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B6890u;
            goto label_1b6890;
        }
    }
    ctx->pc = 0x1B6884u;
    // 0x1b6884: 0xc06db8e  jal         func_1B6E38
    ctx->pc = 0x1B6884u;
    SET_GPR_U32(ctx, 31, 0x1B688Cu);
    ctx->pc = 0x1B6888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6884u;
    // 0x1b6888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E38u, 0x1B6884u, 0x1B688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B688Cu;
label_1b688c:
    // 0x1b688c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b688cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1b6890:
    // 0x1b6890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b6890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6894: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6894u;
        // 0x1b6898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B689Cu;
    // 0x1b689c: 0x0  nop
    ctx->pc = 0x1b689cu;
    // NOP
}
