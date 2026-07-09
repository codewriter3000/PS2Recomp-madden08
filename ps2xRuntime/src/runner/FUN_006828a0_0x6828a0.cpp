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

// Function: FUN_006828a0
// Address: 0x6828a0 - 0x682928
void FUN_006828a0_0x6828a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006828a0_0x6828a0");
#endif

    switch (ctx->pc) {
        case 0x6828dcu: goto label_6828dc;
        case 0x682904u: goto label_682904;
        default: break;
    }

    ctx->pc = 0x6828a0u;

    // 0x6828a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6828a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6828a4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6828a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6828a8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6828a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6828ac: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6828acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6828b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6828b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6828b4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x6828b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6828b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6828b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6828bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6828bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6828c0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6828c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6828c4: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x6828c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6828c8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6828c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6828cc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6828ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6828d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6828d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6828d4: 0xc1a0b58  jal         func_682D60
    ctx->pc = 0x6828D4u;
    SET_GPR_U32(ctx, 31, 0x6828DCu);
    ctx->pc = 0x6828D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6828D4u;
    // 0x6828d8: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682D60u, 0x6828D4u, 0x6828DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6828DCu;
label_6828dc:
    // 0x6828dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6828DCu;
    {
        const bool branch_taken_0x6828dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6828E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6828DCu;
        // 0x6828e0: 0x8f84a658  lw          $a0, -0x59A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6828dc) {
            ctx->pc = 0x682904u;
            goto label_682904;
        }
    }
    ctx->pc = 0x6828E4u;
    // 0x6828e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6828e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6828e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6828e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6828ec: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x6828ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6828f0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6828f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6828f4: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x6828f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6828f8: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x6828f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6828fc: 0xc16a2ce  jal         func_5A8B38
    ctx->pc = 0x6828FCu;
    SET_GPR_U32(ctx, 31, 0x682904u);
    ctx->pc = 0x682900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6828FCu;
    // 0x682900: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8B38u, 0x6828FCu, 0x682904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682904u;
label_682904:
    // 0x682904: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x682904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x682908: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x682908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68290c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x68290cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x682910: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x682910u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x682914: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x682914u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x682918: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x682918u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68291c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68291cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x682920: 0x3e00008  jr          $ra
    ctx->pc = 0x682920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682920u;
        // 0x682924: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682928u;
}
