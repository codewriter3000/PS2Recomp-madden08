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

// Function: FUN_0057acb8
// Address: 0x57acb8 - 0x57ad30
void FUN_0057acb8_0x57acb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057acb8_0x57acb8");
#endif

    switch (ctx->pc) {
        case 0x57acd0u: goto label_57acd0;
        case 0x57ace8u: goto label_57ace8;
        case 0x57ad04u: goto label_57ad04;
        case 0x57ad18u: goto label_57ad18;
        default: break;
    }

    ctx->pc = 0x57acb8u;

    // 0x57acb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57acb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57acbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57acbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57acc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57acc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57acc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57acc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57acc8: 0xc15ea28  jal         func_57A8A0
    ctx->pc = 0x57ACC8u;
    SET_GPR_U32(ctx, 31, 0x57ACD0u);
    ctx->pc = 0x57A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A8A0u, 0x57ACC8u, 0x57ACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57ACD0u;
label_57acd0:
    // 0x57acd0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x57ACD0u;
    {
        const bool branch_taken_0x57acd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57ACD0u;
        // 0x57acd4: 0x8f829344  lw          $v0, -0x6CBC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57acd0) {
            ctx->pc = 0x57AD1Cu;
            goto label_57ad1c;
        }
    }
    ctx->pc = 0x57ACD8u;
    // 0x57acd8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x57acd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57acdc: 0x24105dd0  addiu       $s0, $zero, 0x5DD0
    ctx->pc = 0x57acdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24016));
    // 0x57ace0: 0xc15eace  jal         func_57AB38
    ctx->pc = 0x57ACE0u;
    SET_GPR_U32(ctx, 31, 0x57ACE8u);
    ctx->pc = 0x57ACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57ACE0u;
    // 0x57ace4: 0x8c445f14  lw          $a0, 0x5F14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57AB38u, 0x57ACE0u, 0x57ACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57ACE8u;
label_57ace8:
    // 0x57ace8: 0x8f829344  lw          $v0, -0x6CBC($gp)
    ctx->pc = 0x57ace8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939460)));
    // 0x57acec: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x57acecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x57acf0: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x57acf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x57acf4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x57ACF4u;
    {
        const bool branch_taken_0x57acf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57ACF4u;
        // 0x57acf8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57acf4) {
            ctx->pc = 0x57AD04u;
            goto label_57ad04;
        }
    }
    ctx->pc = 0x57ACFCu;
    // 0x57acfc: 0xc1da8a8  jal         func_76A2A0
    ctx->pc = 0x57ACFCu;
    SET_GPR_U32(ctx, 31, 0x57AD04u);
    ctx->pc = 0x76A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76A2A0u, 0x57ACFCu, 0x57AD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AD04u;
label_57ad04:
    // 0x57ad04: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x57ad04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x57ad08: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x57AD08u;
    {
        const bool branch_taken_0x57ad08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57AD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AD08u;
        // 0x57ad0c: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ad08) {
            ctx->pc = 0x57ACE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57ace8;
        }
    }
    ctx->pc = 0x57AD10u;
    // 0x57ad10: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x57AD10u;
    SET_GPR_U32(ctx, 31, 0x57AD18u);
    ctx->pc = 0x57AD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AD10u;
    // 0x57ad14: 0x8f849344  lw          $a0, -0x6CBC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x57AD10u, 0x57AD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AD18u;
label_57ad18:
    // 0x57ad18: 0xaf809344  sw          $zero, -0x6CBC($gp)
    ctx->pc = 0x57ad18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939460), GPR_U32(ctx, 0));
label_57ad1c:
    // 0x57ad1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57ad1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57ad20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57ad20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57ad24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57ad24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57ad28: 0x3e00008  jr          $ra
    ctx->pc = 0x57AD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AD28u;
        // 0x57ad2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57AD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57AD30u;
}
