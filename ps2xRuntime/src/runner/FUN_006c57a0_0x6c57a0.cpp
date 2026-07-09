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

// Function: FUN_006c57a0
// Address: 0x6c57a0 - 0x6c5880
void FUN_006c57a0_0x6c57a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c57a0_0x6c57a0");
#endif

    switch (ctx->pc) {
        case 0x6c57c0u: goto label_6c57c0;
        case 0x6c57d4u: goto label_6c57d4;
        case 0x6c57e8u: goto label_6c57e8;
        case 0x6c57fcu: goto label_6c57fc;
        case 0x6c5810u: goto label_6c5810;
        case 0x6c5824u: goto label_6c5824;
        case 0x6c5838u: goto label_6c5838;
        case 0x6c584cu: goto label_6c584c;
        case 0x6c5860u: goto label_6c5860;
        case 0x6c586cu: goto label_6c586c;
        default: break;
    }

    ctx->pc = 0x6c57a0u;

    // 0x6c57a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c57a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c57a4: 0x8f84bc54  lw          $a0, -0x43AC($gp)
    ctx->pc = 0x6c57a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    // 0x6c57a8: 0x8f85bb6c  lw          $a1, -0x4494($gp)
    ctx->pc = 0x6c57a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949740)));
    // 0x6c57ac: 0x8f86bb70  lw          $a2, -0x4490($gp)
    ctx->pc = 0x6c57acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949744)));
    // 0x6c57b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c57b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c57b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c57b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c57b8: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x6C57B8u;
    SET_GPR_U32(ctx, 31, 0x6C57C0u);
    ctx->pc = 0x6C57BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C57B8u;
    // 0x6c57bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x6C57B8u, 0x6C57C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C57C0u;
label_6c57c0:
    // 0x6c57c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c57c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c57c4: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6C57C4u;
    {
        const bool branch_taken_0x6c57c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c57c4) {
            ctx->pc = 0x6C5864u;
            goto label_6c5864;
        }
    }
    ctx->pc = 0x6C57CCu;
    // 0x6c57cc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6C57CCu;
    SET_GPR_U32(ctx, 31, 0x6C57D4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6C57CCu, 0x6C57D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C57D4u;
label_6c57d4:
    // 0x6c57d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6c57d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c57d8: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x6C57D8u;
    {
        const bool branch_taken_0x6c57d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6c57d8) {
            ctx->pc = 0x6C5858u;
            goto label_6c5858;
        }
    }
    ctx->pc = 0x6C57E0u;
    // 0x6c57e0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6C57E0u;
    SET_GPR_U32(ctx, 31, 0x6C57E8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6C57E0u, 0x6C57E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C57E8u;
label_6c57e8:
    // 0x6c57e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6c57e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c57ec: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x6C57ECu;
    {
        const bool branch_taken_0x6c57ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6c57ec) {
            ctx->pc = 0x6C5858u;
            goto label_6c5858;
        }
    }
    ctx->pc = 0x6C57F4u;
    // 0x6c57f4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6C57F4u;
    SET_GPR_U32(ctx, 31, 0x6C57FCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6C57F4u, 0x6C57FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C57FCu;
label_6c57fc:
    // 0x6c57fc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6c57fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6c5800: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x6C5800u;
    {
        const bool branch_taken_0x6c5800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6c5800) {
            ctx->pc = 0x6C5858u;
            goto label_6c5858;
        }
    }
    ctx->pc = 0x6C5808u;
    // 0x6c5808: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6C5808u;
    SET_GPR_U32(ctx, 31, 0x6C5810u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6C5808u, 0x6C5810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5810u;
label_6c5810:
    // 0x6c5810: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6c5810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6c5814: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C5814u;
    {
        const bool branch_taken_0x6c5814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6c5814) {
            ctx->pc = 0x6C5858u;
            goto label_6c5858;
        }
    }
    ctx->pc = 0x6C581Cu;
    // 0x6c581c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6C581Cu;
    SET_GPR_U32(ctx, 31, 0x6C5824u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6C581Cu, 0x6C5824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5824u;
label_6c5824:
    // 0x6c5824: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6c5824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6c5828: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6C5828u;
    {
        const bool branch_taken_0x6c5828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6c5828) {
            ctx->pc = 0x6C5858u;
            goto label_6c5858;
        }
    }
    ctx->pc = 0x6C5830u;
    // 0x6c5830: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6C5830u;
    SET_GPR_U32(ctx, 31, 0x6C5838u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6C5830u, 0x6C5838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5838u;
label_6c5838:
    // 0x6c5838: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x6c5838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6c583c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C583Cu;
    {
        const bool branch_taken_0x6c583c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6c583c) {
            ctx->pc = 0x6C5858u;
            goto label_6c5858;
        }
    }
    ctx->pc = 0x6C5844u;
    // 0x6c5844: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6C5844u;
    SET_GPR_U32(ctx, 31, 0x6C584Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6C5844u, 0x6C584Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C584Cu;
label_6c584c:
    // 0x6c584c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x6c584cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6c5850: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C5850u;
    {
        const bool branch_taken_0x6c5850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6c5850) {
            ctx->pc = 0x6C5864u;
            goto label_6c5864;
        }
    }
    ctx->pc = 0x6C5858u;
label_6c5858:
    // 0x6c5858: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x6C5858u;
    SET_GPR_U32(ctx, 31, 0x6C5860u);
    ctx->pc = 0x6C585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5858u;
    // 0x6c585c: 0x8f84bc54  lw          $a0, -0x43AC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x6C5858u, 0x6C5860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5860u;
label_6c5860:
    // 0x6c5860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c5860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6c5864:
    // 0x6c5864: 0xc1b1942  jal         func_6C6508
    ctx->pc = 0x6C5864u;
    SET_GPR_U32(ctx, 31, 0x6C586Cu);
    ctx->pc = 0x6C6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6508u, 0x6C5864u, 0x6C586Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C586Cu;
label_6c586c:
    // 0x6c586c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6c586cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c5870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c5874: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c5874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c5878: 0x3e00008  jr          $ra
    ctx->pc = 0x6C5878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5878u;
        // 0x6c587c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5880u;
}
