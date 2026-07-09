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

// Function: sub_0074C788
// Address: 0x74c788 - 0x74c850
void sub_0074C788_0x74c788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074C788_0x74c788");
#endif

    switch (ctx->pc) {
        case 0x74c7b8u: goto label_74c7b8;
        case 0x74c7c0u: goto label_74c7c0;
        case 0x74c7e0u: goto label_74c7e0;
        case 0x74c7f4u: goto label_74c7f4;
        case 0x74c804u: goto label_74c804;
        default: break;
    }

    ctx->pc = 0x74c788u;

    // 0x74c788: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x74c788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x74c78c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x74c78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x74c790: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x74c790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x74c794: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x74c794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74c798: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x74c798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x74c79c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x74c79cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c7a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x74c7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x74c7a4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x74c7a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c7a8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x74c7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x74c7ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x74c7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x74c7b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x74c7b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c7b4: 0x0  nop
    ctx->pc = 0x74c7b4u;
    // NOP
label_74c7b8:
    // 0x74c7b8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x74C7B8u;
    {
        const bool branch_taken_0x74c7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C7B8u;
        // 0x74c7bc: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c7b8) {
            ctx->pc = 0x74C7FCu;
            goto label_74c7fc;
        }
    }
    ctx->pc = 0x74C7C0u;
label_74c7c0:
    // 0x74c7c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x74c7c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c7c4: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x74c7c4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x74c7c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x74c7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c7cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x74c7ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c7d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x74c7d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c7d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x74c7d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c7d8: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x74C7D8u;
    SET_GPR_U32(ctx, 31, 0x74C7E0u);
    ctx->pc = 0x74C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C7D8u;
    // 0x74c7dc: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x74C7D8u, 0x74C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C7E0u;
label_74c7e0:
    // 0x74c7e0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x74c7e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74c7e4: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x74C7E4u;
    {
        const bool branch_taken_0x74c7e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x74c7e4) {
            ctx->pc = 0x74C7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C7E4u;
            // 0x74c7e8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C7FCu;
            goto label_74c7fc;
        }
    }
    ctx->pc = 0x74C7ECu;
    // 0x74c7ec: 0xc1c1fb2  jal         func_707EC8
    ctx->pc = 0x74C7ECu;
    SET_GPR_U32(ctx, 31, 0x74C7F4u);
    ctx->pc = 0x74C7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C7ECu;
    // 0x74c7f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707EC8u, 0x74C7ECu, 0x74C7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C7F4u;
label_74c7f4:
    // 0x74c7f4: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x74c7f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x74c7f8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x74c7f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_74c7fc:
    // 0x74c7fc: 0xc1f2ab6  jal         func_7CAAD8
    ctx->pc = 0x74C7FCu;
    SET_GPR_U32(ctx, 31, 0x74C804u);
    ctx->pc = 0x74C800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C7FCu;
    // 0x74c800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAAD8u, 0x74C7FCu, 0x74C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C804u;
label_74c804:
    // 0x74c804: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x74c804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x74c808: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x74C808u;
    {
        const bool branch_taken_0x74c808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74c808) {
            ctx->pc = 0x74C80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C808u;
            // 0x74c80c: 0x112400  sll         $a0, $s1, 16 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C7C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74c7c0;
        }
    }
    ctx->pc = 0x74C810u;
    // 0x74c810: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x74c810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c814: 0x2a020015  slti        $v0, $s0, 0x15
    ctx->pc = 0x74c814u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x74c818: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x74C818u;
    {
        const bool branch_taken_0x74c818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C818u;
        // 0x74c81c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c818) {
            ctx->pc = 0x74C7B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74c7b8;
        }
    }
    ctx->pc = 0x74C820u;
    // 0x74c820: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x74c820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x74c824: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x74c824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x74c828: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x74c828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x74c82c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x74c82cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74c830: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x74c830u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x74c834: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x74c834u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74c838: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x74c838u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74c83c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x74c83cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74c840: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x74c840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74c844: 0x3e00008  jr          $ra
    ctx->pc = 0x74C844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74C848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C844u;
        // 0x74c848: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74C844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74C84Cu;
    // 0x74c84c: 0x0  nop
    ctx->pc = 0x74c84cu;
    // NOP
}
