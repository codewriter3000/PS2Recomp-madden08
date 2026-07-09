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

// Function: FUN_0076c828
// Address: 0x76c828 - 0x76c8c8
void FUN_0076c828_0x76c828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076c828_0x76c828");
#endif

    switch (ctx->pc) {
        case 0x76c868u: goto label_76c868;
        case 0x76c874u: goto label_76c874;
        case 0x76c894u: goto label_76c894;
        default: break;
    }

    ctx->pc = 0x76c828u;

    // 0x76c828: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x76c828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x76c82c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x76c82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x76c830: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x76c830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x76c834: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x76c834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c838: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x76c838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x76c83c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x76c83cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c840: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x76c840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x76c844: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x76c844u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c848: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x76c848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x76c84c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x76c84cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c850: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x76c850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x76c854: 0x12800013  beqz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x76C854u;
    {
        const bool branch_taken_0x76c854 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C854u;
        // 0x76c858: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c854) {
            ctx->pc = 0x76C8A4u;
            goto label_76c8a4;
        }
    }
    ctx->pc = 0x76C85Cu;
    // 0x76c85c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x76c85cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c860: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x76c860u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c864: 0x0  nop
    ctx->pc = 0x76c864u;
    // NOP
label_76c868:
    // 0x76c868: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x76c868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c86c: 0xc204876  jal         func_8121D8
    ctx->pc = 0x76C86Cu;
    SET_GPR_U32(ctx, 31, 0x76C874u);
    ctx->pc = 0x76C870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C86Cu;
    // 0x76c870: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x76C86Cu, 0x76C874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C874u;
label_76c874:
    // 0x76c874: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x76C874u;
    {
        const bool branch_taken_0x76c874 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C874u;
        // 0x76c878: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c874) {
            ctx->pc = 0x76C880u;
            goto label_76c880;
        }
    }
    ctx->pc = 0x76C87Cu;
    // 0x76c87c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x76c87cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_76c880:
    // 0x76c880: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x76c880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c884: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76c884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c888: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x76c888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c88c: 0xc203cec  jal         func_80F3B0
    ctx->pc = 0x76C88Cu;
    SET_GPR_U32(ctx, 31, 0x76C894u);
    ctx->pc = 0x76C890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C88Cu;
    // 0x76c890: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F3B0u, 0x76C88Cu, 0x76C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C894u;
label_76c894:
    // 0x76c894: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x76c894u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x76c898: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x76c898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x76c89c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x76C89Cu;
    {
        const bool branch_taken_0x76c89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76C8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C89Cu;
        // 0x76c8a0: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c89c) {
            ctx->pc = 0x76C868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76c868;
        }
    }
    ctx->pc = 0x76C8A4u;
label_76c8a4:
    // 0x76c8a4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x76c8a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76c8a8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x76c8a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76c8ac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x76c8acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76c8b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x76c8b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76c8b4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x76c8b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76c8b8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x76c8b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76c8bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76c8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76c8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x76C8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C8C0u;
        // 0x76c8c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C8C8u;
}
