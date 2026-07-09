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

// Function: sub_00405730
// Address: 0x405730 - 0x4057b8
void sub_00405730_0x405730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00405730_0x405730");
#endif

    switch (ctx->pc) {
        case 0x405760u: goto label_405760;
        case 0x405774u: goto label_405774;
        case 0x405794u: goto label_405794;
        default: break;
    }

    ctx->pc = 0x405730u;

    // 0x405730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x405730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x405734: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x405734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x405738: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x405738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x40573c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x40573cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x405740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x405744: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x405744u;
    {
        const bool branch_taken_0x405744 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x405748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405744u;
        // 0x405748: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405744) {
            ctx->pc = 0x40579Cu;
            goto label_40579c;
        }
    }
    ctx->pc = 0x40574Cu;
    // 0x40574c: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x40574cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x405750: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x405750u;
    {
        const bool branch_taken_0x405750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x405754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405750u;
        // 0x405754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405750) {
            ctx->pc = 0x40579Cu;
            goto label_40579c;
        }
    }
    ctx->pc = 0x405758u;
    // 0x405758: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x405758u;
    SET_GPR_U32(ctx, 31, 0x405760u);
    ctx->pc = 0x40575Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405758u;
    // 0x40575c: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x405758u, 0x405760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405760u;
label_405760:
    // 0x405760: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x405760u;
    {
        const bool branch_taken_0x405760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x405764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405760u;
        // 0x405764: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405760) {
            ctx->pc = 0x4057A0u;
            goto label_4057a0;
        }
    }
    ctx->pc = 0x405768u;
    // 0x405768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x405768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40576c: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x40576Cu;
    SET_GPR_U32(ctx, 31, 0x405774u);
    ctx->pc = 0x405770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40576Cu;
    // 0x405770: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x40576Cu, 0x405774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405774u;
label_405774:
    // 0x405774: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x405774u;
    {
        const bool branch_taken_0x405774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x405778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405774u;
        // 0x405778: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405774) {
            ctx->pc = 0x4057A0u;
            goto label_4057a0;
        }
    }
    ctx->pc = 0x40577Cu;
    // 0x40577c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x40577cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x405780: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x405780u;
    {
        const bool branch_taken_0x405780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x405784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405780u;
        // 0x405784: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405780) {
            ctx->pc = 0x4057A0u;
            goto label_4057a0;
        }
    }
    ctx->pc = 0x405788u;
    // 0x405788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x405788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40578c: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x40578Cu;
    SET_GPR_U32(ctx, 31, 0x405794u);
    ctx->pc = 0x405790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40578Cu;
    // 0x405790: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x40578Cu, 0x405794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405794u;
label_405794:
    // 0x405794: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x405794u;
    {
        const bool branch_taken_0x405794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x405798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405794u;
        // 0x405798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405794) {
            ctx->pc = 0x4057A0u;
            goto label_4057a0;
        }
    }
    ctx->pc = 0x40579Cu;
label_40579c:
    // 0x40579c: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x40579cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_4057a0:
    // 0x4057a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4057a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4057a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4057a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4057a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4057a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4057ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4057ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4057B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4057ACu;
        // 0x4057b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4057ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4057B4u;
    // 0x4057b4: 0x0  nop
    ctx->pc = 0x4057b4u;
    // NOP
}
