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

// Function: sub_0048D6C8
// Address: 0x48d6c8 - 0x48d740
void sub_0048D6C8_0x48d6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048D6C8_0x48d6c8");
#endif

    switch (ctx->pc) {
        case 0x48d6f0u: goto label_48d6f0;
        case 0x48d700u: goto label_48d700;
        default: break;
    }

    ctx->pc = 0x48d6c8u;

    // 0x48d6c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x48d6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x48d6cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x48d6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x48d6d0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x48d6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x48d6d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x48d6d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d6d8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x48d6d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d6dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x48d6dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d6e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x48d6e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d6e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x48d6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x48d6e8: 0xc1234e0  jal         func_48D380
    ctx->pc = 0x48D6E8u;
    SET_GPR_U32(ctx, 31, 0x48D6F0u);
    ctx->pc = 0x48D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D6E8u;
    // 0x48d6ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D380u, 0x48D6E8u, 0x48D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D6F0u;
label_48d6f0:
    // 0x48d6f0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x48d6f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x48d6f4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x48d6f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x48d6f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x48d6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48d6fc: 0x27a50004  addiu       $a1, $sp, 0x4
    ctx->pc = 0x48d6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_48d700:
    // 0x48d700: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x48d700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x48d704: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x48d704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x48d708: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x48d708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x48d70c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x48d70cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x48d710: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x48d710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x48d714: 0x2cc4000e  sltiu       $a0, $a2, 0xE
    ctx->pc = 0x48d714u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x48d718: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x48d718u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x48d71c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x48d71cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x48d720: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x48D720u;
    {
        const bool branch_taken_0x48d720 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x48D724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D720u;
        // 0x48d724: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d720) {
            ctx->pc = 0x48D700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48d700;
        }
    }
    ctx->pc = 0x48D728u;
    // 0x48d728: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x48d728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x48d72c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x48d72cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x48d730: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x48d730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48d734: 0x3e00008  jr          $ra
    ctx->pc = 0x48D734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48D738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D734u;
        // 0x48d738: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48D734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48D73Cu;
    // 0x48d73c: 0x0  nop
    ctx->pc = 0x48d73cu;
    // NOP
}
