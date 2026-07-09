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

// Function: FUN_003ad6b8
// Address: 0x3ad6b8 - 0x3ad6fc
void FUN_003ad6b8_0x3ad6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ad6b8_0x3ad6b8");
#endif

    switch (ctx->pc) {
        case 0x3ad6e8u: goto label_3ad6e8;
        default: break;
    }

    ctx->pc = 0x3ad6b8u;

    // 0x3ad6b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ad6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ad6bc: 0x28a50006  slti        $a1, $a1, 0x6
    ctx->pc = 0x3ad6bcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3ad6c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ad6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ad6c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ad6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ad6c8: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3AD6C8u;
    {
        const bool branch_taken_0x3ad6c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AD6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD6C8u;
        // 0x3ad6cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad6c8) {
            ctx->pc = 0x3AD6ECu;
            goto label_3ad6ec;
        }
    }
    ctx->pc = 0x3AD6D0u;
    // 0x3ad6d0: 0x28c20006  slti        $v0, $a2, 0x6
    ctx->pc = 0x3ad6d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3ad6d4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3AD6D4u;
    {
        const bool branch_taken_0x3ad6d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ad6d4) {
            ctx->pc = 0x3AD6D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AD6D4u;
            // 0x3ad6d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AD6F0u;
            goto label_3ad6f0;
        }
    }
    ctx->pc = 0x3AD6DCu;
    // 0x3ad6dc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ad6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3ad6e0: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3AD6E0u;
    SET_GPR_U32(ctx, 31, 0x3AD6E8u);
    ctx->pc = 0x3AD6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD6E0u;
    // 0x3ad6e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AD6E0u, 0x3AD6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD6E8u;
label_3ad6e8:
    // 0x3ad6e8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3ad6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3ad6ec:
    // 0x3ad6ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ad6ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ad6f0:
    // 0x3ad6f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad6f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ad6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AD6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD6F4u;
        // 0x3ad6f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD6FCu;
}
