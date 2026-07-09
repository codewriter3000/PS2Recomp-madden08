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

// Function: sub_0018D7F8
// Address: 0x18d7f8 - 0x18d890
void sub_0018D7F8_0x18d7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D7F8_0x18d7f8");
#endif

    switch (ctx->pc) {
        case 0x18d81cu: goto label_18d81c;
        case 0x18d830u: goto label_18d830;
        case 0x18d83cu: goto label_18d83c;
        case 0x18d848u: goto label_18d848;
        case 0x18d858u: goto label_18d858;
        case 0x18d860u: goto label_18d860;
        case 0x18d870u: goto label_18d870;
        default: break;
    }

    ctx->pc = 0x18d7f8u;

    // 0x18d7f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18d7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18d7fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18d7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18d800: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x18d800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x18d804: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18d804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d808: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x18d808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d80c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x18d80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x18d810: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18d810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18d814: 0xc06354e  jal         func_18D538
    ctx->pc = 0x18D814u;
    SET_GPR_U32(ctx, 31, 0x18D81Cu);
    ctx->pc = 0x18D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D814u;
    // 0x18d818: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D538u, 0x18D814u, 0x18D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D81Cu;
label_18d81c:
    // 0x18d81c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18d81cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d820: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x18d820u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18d824: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18d824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d828: 0xc063582  jal         func_18D608
    ctx->pc = 0x18D828u;
    SET_GPR_U32(ctx, 31, 0x18D830u);
    ctx->pc = 0x18D82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D828u;
    // 0x18d82c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D608u, 0x18D828u, 0x18D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D830u;
label_18d830:
    // 0x18d830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18d830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d834: 0xc063508  jal         func_18D420
    ctx->pc = 0x18D834u;
    SET_GPR_U32(ctx, 31, 0x18D83Cu);
    ctx->pc = 0x18D838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D834u;
    // 0x18d838: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D420u, 0x18D834u, 0x18D83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D83Cu;
label_18d83c:
    // 0x18d83c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x18D83Cu;
    {
        const bool branch_taken_0x18d83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d83c) {
            ctx->pc = 0x18D858u;
            goto label_18d858;
        }
    }
    ctx->pc = 0x18D844u;
    // 0x18d844: 0x0  nop
    ctx->pc = 0x18d844u;
    // NOP
label_18d848:
    // 0x18d848: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18d848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d84c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18d84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d850: 0xc0634b2  jal         func_18D2C8
    ctx->pc = 0x18D850u;
    SET_GPR_U32(ctx, 31, 0x18D858u);
    ctx->pc = 0x18D854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D850u;
    // 0x18d854: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D2C8u, 0x18D850u, 0x18D858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D858u;
label_18d858:
    // 0x18d858: 0xc063458  jal         func_18D160
    ctx->pc = 0x18D858u;
    SET_GPR_U32(ctx, 31, 0x18D860u);
    ctx->pc = 0x18D85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D858u;
    // 0x18d85c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D160u, 0x18D858u, 0x18D860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D860u;
label_18d860:
    // 0x18d860: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x18D860u;
    {
        const bool branch_taken_0x18d860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D860u;
        // 0x18d864: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d860) {
            ctx->pc = 0x18D848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18d848;
        }
    }
    ctx->pc = 0x18D868u;
    // 0x18d868: 0xc0635e0  jal         func_18D780
    ctx->pc = 0x18D868u;
    SET_GPR_U32(ctx, 31, 0x18D870u);
    ctx->pc = 0x18D86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D868u;
    // 0x18d86c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D780u, 0x18D868u, 0x18D870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D870u;
label_18d870:
    // 0x18d870: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x18d870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d874: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x18d874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18d878: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x18d878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d87c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18d87cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d880: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18d880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d884: 0x3e00008  jr          $ra
    ctx->pc = 0x18D884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D884u;
        // 0x18d888: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D88Cu;
    // 0x18d88c: 0x0  nop
    ctx->pc = 0x18d88cu;
    // NOP
}
