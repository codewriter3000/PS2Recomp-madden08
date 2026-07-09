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

// Function: sub_0066D7F0
// Address: 0x66d7f0 - 0x66d8a0
void sub_0066D7F0_0x66d7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066D7F0_0x66d7f0");
#endif

    switch (ctx->pc) {
        case 0x66d830u: goto label_66d830;
        case 0x66d85cu: goto label_66d85c;
        case 0x66d878u: goto label_66d878;
        default: break;
    }

    ctx->pc = 0x66d7f0u;

    // 0x66d7f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x66d7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x66d7f4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x66d7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x66d7f8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x66d7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x66d7fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66d7fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d800: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x66d800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x66d804: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66d804u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d808: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x66d808u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d80c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x66d80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x66d810: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x66d810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x66d814: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x66d814u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d818: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x66d818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x66d81c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x66d81cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d820: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x66d820u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66d828: 0xc18ed56  jal         func_63B558
    ctx->pc = 0x66D828u;
    SET_GPR_U32(ctx, 31, 0x66D830u);
    ctx->pc = 0x66D82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D828u;
    // 0x66d82c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B558u, 0x66D828u, 0x66D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D830u;
label_66d830:
    // 0x66d830: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x66D830u;
    {
        const bool branch_taken_0x66d830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x66d830) {
            ctx->pc = 0x66D834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66D830u;
            // 0x66d834: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66D87Cu;
            goto label_66d87c;
        }
    }
    ctx->pc = 0x66D838u;
    // 0x66d838: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x66d838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d83c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66d83cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66d840: 0x24a56088  addiu       $a1, $a1, 0x6088
    ctx->pc = 0x66d840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24712));
    // 0x66d844: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x66d844u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d848: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x66d848u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d84c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66d84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d850: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x66d850u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d854: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66D854u;
    SET_GPR_U32(ctx, 31, 0x66D85Cu);
    ctx->pc = 0x66D858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D854u;
    // 0x66d858: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66D854u, 0x66D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D85Cu;
label_66d85c:
    // 0x66d85c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x66D85Cu;
    {
        const bool branch_taken_0x66d85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x66d85c) {
            ctx->pc = 0x66D860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66D85Cu;
            // 0x66d860: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66D87Cu;
            goto label_66d87c;
        }
    }
    ctx->pc = 0x66D864u;
    // 0x66d864: 0x8f84a444  lw          $a0, -0x5BBC($gp)
    ctx->pc = 0x66d864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943812)));
    // 0x66d868: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66d868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d86c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x66d86cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d870: 0xc18ec78  jal         func_63B1E0
    ctx->pc = 0x66D870u;
    SET_GPR_U32(ctx, 31, 0x66D878u);
    ctx->pc = 0x66D874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D870u;
    // 0x66d874: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B1E0u, 0x66D870u, 0x66D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D878u;
label_66d878:
    // 0x66d878: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x66d878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_66d87c:
    // 0x66d87c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x66d87cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66d880: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x66d880u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66d884: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x66d884u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66d888: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x66d888u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66d88c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x66d88cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66d890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66d894: 0x3e00008  jr          $ra
    ctx->pc = 0x66D894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D894u;
        // 0x66d898: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D89Cu;
    // 0x66d89c: 0x0  nop
    ctx->pc = 0x66d89cu;
    // NOP
}
