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

// Function: FUN_0064b6a8
// Address: 0x64b6a8 - 0x64b6e8
void FUN_0064b6a8_0x64b6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064b6a8_0x64b6a8");
#endif

    switch (ctx->pc) {
        case 0x64b6c0u: goto label_64b6c0;
        default: break;
    }

    ctx->pc = 0x64b6a8u;

    // 0x64b6a8: 0x8f88a058  lw          $t0, -0x5FA8($gp)
    ctx->pc = 0x64b6a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942808)));
    // 0x64b6ac: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x64b6acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b6b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x64b6b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64b6b4: 0x1100000a  beqz        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x64B6B4u;
    {
        const bool branch_taken_0x64b6b4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x64B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B6B4u;
        // 0x64b6b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b6b4) {
            ctx->pc = 0x64B6E0u;
            goto label_64b6e0;
        }
    }
    ctx->pc = 0x64B6BCu;
    // 0x64b6bc: 0x8f86a054  lw          $a2, -0x5FAC($gp)
    ctx->pc = 0x64b6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
label_64b6c0:
    // 0x64b6c0: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x64b6c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x64b6c4: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x64b6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x64b6c8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x64b6c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x64b6cc: 0x24c60009  addiu       $a2, $a2, 0x9
    ctx->pc = 0x64b6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9));
    // 0x64b6d0: 0x491026  xor         $v0, $v0, $t1
    ctx->pc = 0x64b6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 9));
    // 0x64b6d4: 0xe8182b  sltu        $v1, $a3, $t0
    ctx->pc = 0x64b6d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x64b6d8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x64B6D8u;
    {
        const bool branch_taken_0x64b6d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B6D8u;
        // 0x64b6dc: 0x82280a  movz        $a1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64b6d8) {
            ctx->pc = 0x64B6C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64b6c0;
        }
    }
    ctx->pc = 0x64B6E0u;
label_64b6e0:
    // 0x64b6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x64B6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64B6E0u;
        // 0x64b6e4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64B6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64B6E8u;
}
