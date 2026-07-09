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

// Function: sub_007BB830
// Address: 0x7bb830 - 0x7bb8d0
void sub_007BB830_0x7bb830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BB830_0x7bb830");
#endif

    switch (ctx->pc) {
        case 0x7bb860u: goto label_7bb860;
        case 0x7bb868u: goto label_7bb868;
        case 0x7bb878u: goto label_7bb878;
        case 0x7bb884u: goto label_7bb884;
        case 0x7bb898u: goto label_7bb898;
        default: break;
    }

    ctx->pc = 0x7bb830u;

label_7bb830:
    // 0x7bb830: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7bb830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7bb834: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7bb834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7bb838: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7bb838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7bb83c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7bb83cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bb840: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7bb840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7bb844: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7bb844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7bb848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bb848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bb84c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7bb84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7bb850: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7BB850u;
    {
        const bool branch_taken_0x7bb850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB850u;
        // 0x7bb854: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb850) {
            ctx->pc = 0x7BB8ACu;
            goto label_7bb8ac;
        }
    }
    ctx->pc = 0x7BB858u;
    // 0x7bb858: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7bb858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb85c: 0x0  nop
    ctx->pc = 0x7bb85cu;
    // NOP
label_7bb860:
    // 0x7bb860: 0xc1ef04e  jal         func_7BC138
    ctx->pc = 0x7BB860u;
    SET_GPR_U32(ctx, 31, 0x7BB868u);
    ctx->pc = 0x7BB864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB860u;
    // 0x7bb864: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC138u, 0x7BB860u, 0x7BB868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB868u;
label_7bb868:
    // 0x7bb868: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x7bb868u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bb86c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7bb86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb870: 0xc1eee0c  jal         func_7BB830
    ctx->pc = 0x7BB870u;
    SET_GPR_U32(ctx, 31, 0x7BB878u);
    ctx->pc = 0x7BB874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB870u;
    // 0x7bb874: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB830u;
    goto label_7bb830;
    ctx->pc = 0x7BB878u;
label_7bb878:
    // 0x7bb878: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7bb878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb87c: 0xc1ef04c  jal         func_7BC130
    ctx->pc = 0x7BB87Cu;
    SET_GPR_U32(ctx, 31, 0x7BB884u);
    ctx->pc = 0x7BB880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB87Cu;
    // 0x7bb880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC130u, 0x7BB87Cu, 0x7BB884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB884u;
label_7bb884:
    // 0x7bb884: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BB884u;
    {
        const bool branch_taken_0x7bb884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bb884) {
            ctx->pc = 0x7BB888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BB884u;
            // 0x7bb888: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BB8A0u;
            goto label_7bb8a0;
        }
    }
    ctx->pc = 0x7BB88Cu;
    // 0x7bb88c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7bb88cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb890: 0xc1eee84  jal         func_7BBA10
    ctx->pc = 0x7BB890u;
    SET_GPR_U32(ctx, 31, 0x7BB898u);
    ctx->pc = 0x7BB894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB890u;
    // 0x7bb894: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBA10u, 0x7BB890u, 0x7BB898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB898u;
label_7bb898:
    // 0x7bb898: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x7bb898u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x7bb89c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x7bb89cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_7bb8a0:
    // 0x7bb8a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7bb8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bb8a4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7BB8A4u;
    {
        const bool branch_taken_0x7bb8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bb8a4) {
            ctx->pc = 0x7BB860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bb860;
        }
    }
    ctx->pc = 0x7BB8ACu;
label_7bb8ac:
    // 0x7bb8ac: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7bb8acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb8b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7bb8b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bb8b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7bb8b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bb8b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7bb8b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bb8bc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7bb8bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bb8c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bb8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB8C4u;
        // 0x7bb8c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB8CCu;
    // 0x7bb8cc: 0x0  nop
    ctx->pc = 0x7bb8ccu;
    // NOP
}
