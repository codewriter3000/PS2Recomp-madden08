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

// Function: FUN_00685d68
// Address: 0x685d68 - 0x685da8
void FUN_00685d68_0x685d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00685d68_0x685d68");
#endif

    switch (ctx->pc) {
        case 0x685d94u: goto label_685d94;
        default: break;
    }

    ctx->pc = 0x685d68u;

    // 0x685d68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x685d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x685d6c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x685d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x685d70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x685d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x685d74: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x685d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x685d78: 0x58603  sra         $s0, $a1, 24
    ctx->pc = 0x685d78u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 24));
    // 0x685d7c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x685D7Cu;
    {
        const bool branch_taken_0x685d7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x685D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685D7Cu;
        // 0x685d80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685d7c) {
            ctx->pc = 0x685D8Cu;
            goto label_685d8c;
        }
    }
    ctx->pc = 0x685D84u;
    // 0x685d84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x685D84u;
    {
        const bool branch_taken_0x685d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685D84u;
        // 0x685d88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685d84) {
            ctx->pc = 0x685D98u;
            goto label_685d98;
        }
    }
    ctx->pc = 0x685D8Cu;
label_685d8c:
    // 0x685d8c: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x685D8Cu;
    SET_GPR_U32(ctx, 31, 0x685D94u);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x685D8Cu, 0x685D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685D94u;
label_685d94:
    // 0x685d94: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x685d94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_685d98:
    // 0x685d98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x685d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x685d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x685d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x685da0: 0x3e00008  jr          $ra
    ctx->pc = 0x685DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x685DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685DA0u;
        // 0x685da4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x685DA8u;
}
