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

// Function: FUN_008217f0
// Address: 0x8217f0 - 0x821898
void FUN_008217f0_0x8217f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008217f0_0x8217f0");
#endif

    switch (ctx->pc) {
        case 0x821808u: goto label_821808;
        case 0x821820u: goto label_821820;
        case 0x821864u: goto label_821864;
        case 0x821880u: goto label_821880;
        default: break;
    }

    ctx->pc = 0x8217f0u;

    // 0x8217f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8217f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8217f4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8217f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8217f8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8217f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8217fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8217fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x821800: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x821800u;
    SET_GPR_U32(ctx, 31, 0x821808u);
    ctx->pc = 0x821804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x821800u;
    // 0x821804: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x821800u, 0x821808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x821808u;
label_821808:
    // 0x821808: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x821808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x82180c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x82180cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821810: 0x18800019  blez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x821810u;
    {
        const bool branch_taken_0x821810 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x821814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821810u;
        // 0x821814: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x821810) {
            ctx->pc = 0x821878u;
            goto label_821878;
        }
    }
    ctx->pc = 0x821818u;
    // 0x821818: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x821818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82181c: 0x0  nop
    ctx->pc = 0x82181cu;
    // NOP
label_821820:
    // 0x821820: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x821820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x821824: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x821824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x821828: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x821828u;
    {
        const bool branch_taken_0x821828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x821828) {
            ctx->pc = 0x82182Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x821828u;
            // 0x82182c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82186Cu;
            goto label_82186c;
        }
    }
    ctx->pc = 0x821830u;
    // 0x821830: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x821830u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x821834: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x821834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x821838: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x821838u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x82183c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x82183cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x821840: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x821840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x821844: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x821844u;
    {
        const bool branch_taken_0x821844 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x821848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821844u;
        // 0x821848: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x821844) {
            ctx->pc = 0x821858u;
            goto label_821858;
        }
    }
    ctx->pc = 0x82184Cu;
    // 0x82184c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x82184cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x821850: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x821850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x821854: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x821854u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_821858:
    // 0x821858: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x821858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x82185c: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x82185Cu;
    SET_GPR_U32(ctx, 31, 0x821864u);
    ctx->pc = 0x821860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82185Cu;
    // 0x821860: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x82185Cu, 0x821864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x821864u;
label_821864:
    // 0x821864: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x821864u;
    {
        const bool branch_taken_0x821864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x821868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821864u;
        // 0x821868: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x821864) {
            ctx->pc = 0x821884u;
            goto label_821884;
        }
    }
    ctx->pc = 0x82186Cu;
label_82186c:
    // 0x82186c: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x82186cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x821870: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x821870u;
    {
        const bool branch_taken_0x821870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x821874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821870u;
        // 0x821874: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x821870) {
            ctx->pc = 0x821820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_821820;
        }
    }
    ctx->pc = 0x821878u;
label_821878:
    // 0x821878: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x821878u;
    SET_GPR_U32(ctx, 31, 0x821880u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x821878u, 0x821880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x821880u;
label_821880:
    // 0x821880: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x821880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_821884:
    // 0x821884: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x821884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x821888: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x821888u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82188c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82188cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x821890: 0x3e00008  jr          $ra
    ctx->pc = 0x821890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x821894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821890u;
        // 0x821894: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x821890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x821898u;
}
