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

// Function: FUN_0049a698
// Address: 0x49a698 - 0x49a6f8
void FUN_0049a698_0x49a698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049a698_0x49a698");
#endif

    switch (ctx->pc) {
        case 0x49a6c0u: goto label_49a6c0;
        case 0x49a6d4u: goto label_49a6d4;
        default: break;
    }

    ctx->pc = 0x49a698u;

    // 0x49a698: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x49a698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x49a69c: 0x2485012c  addiu       $a1, $a0, 0x12C
    ctx->pc = 0x49a69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 300));
    // 0x49a6a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x49a6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x49a6a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x49a6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x49a6a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x49a6a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a6ac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x49a6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x49a6b0: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x49A6B0u;
    {
        const bool branch_taken_0x49a6b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A6B0u;
        // 0x49a6b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a6b0) {
            ctx->pc = 0x49A6E0u;
            goto label_49a6e0;
        }
    }
    ctx->pc = 0x49A6B8u;
    // 0x49a6b8: 0x8c920004  lw          $s2, 0x4($a0)
    ctx->pc = 0x49a6b8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x49a6bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x49a6bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_49a6c0:
    // 0x49a6c0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x49a6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49a6c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x49a6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a6c8: 0x2644002c  addiu       $a0, $s2, 0x2C
    ctx->pc = 0x49a6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x49a6cc: 0xc12690c  jal         func_49A430
    ctx->pc = 0x49A6CCu;
    SET_GPR_U32(ctx, 31, 0x49A6D4u);
    ctx->pc = 0x49A6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A6CCu;
    // 0x49a6d0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A430u, 0x49A6CCu, 0x49A6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A6D4u;
label_49a6d4:
    // 0x49a6d4: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x49a6d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x49a6d8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x49A6D8u;
    {
        const bool branch_taken_0x49a6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A6D8u;
        // 0x49a6dc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a6d8) {
            ctx->pc = 0x49A6C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49a6c0;
        }
    }
    ctx->pc = 0x49A6E0u;
label_49a6e0:
    // 0x49a6e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x49a6e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49a6e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x49a6e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49a6e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x49a6e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49a6ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49a6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49a6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x49A6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A6F0u;
        // 0x49a6f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A6F8u;
}
