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

// Function: FUN_007bbc60
// Address: 0x7bbc60 - 0x7bbca8
void FUN_007bbc60_0x7bbc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bbc60_0x7bbc60");
#endif

    switch (ctx->pc) {
        case 0x7bbc80u: goto label_7bbc80;
        default: break;
    }

    ctx->pc = 0x7bbc60u;

    // 0x7bbc60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bbc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7bbc64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7bbc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bbc68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bbc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7bbc6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bbc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bbc70: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BBC70u;
    {
        const bool branch_taken_0x7bbc70 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7BBC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBC70u;
        // 0x7bbc74: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbc70) {
            ctx->pc = 0x7BBC88u;
            goto label_7bbc88;
        }
    }
    ctx->pc = 0x7BBC78u;
    // 0x7bbc78: 0xc1eef3a  jal         func_7BBCE8
    ctx->pc = 0x7BBC78u;
    SET_GPR_U32(ctx, 31, 0x7BBC80u);
    ctx->pc = 0x7BBCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCE8u, 0x7BBC78u, 0x7BBC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBC80u;
label_7bbc80:
    // 0x7bbc80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7BBC80u;
    {
        const bool branch_taken_0x7bbc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBC80u;
        // 0x7bbc84: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbc80) {
            ctx->pc = 0x7BBC8Cu;
            goto label_7bbc8c;
        }
    }
    ctx->pc = 0x7BBC88u;
label_7bbc88:
    // 0x7bbc88: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x7bbc88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_7bbc8c:
    // 0x7bbc8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7bbc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bbc90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bbc90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bbc94: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x7bbc94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x7bbc98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bbc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bbc9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bbc9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bbca0: 0x3e00008  jr          $ra
    ctx->pc = 0x7BBCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBCA0u;
        // 0x7bbca4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBCA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBCA8u;
}
