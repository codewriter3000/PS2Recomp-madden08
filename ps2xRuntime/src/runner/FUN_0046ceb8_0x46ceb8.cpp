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

// Function: FUN_0046ceb8
// Address: 0x46ceb8 - 0x46cf10
void FUN_0046ceb8_0x46ceb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046ceb8_0x46ceb8");
#endif

    switch (ctx->pc) {
        case 0x46ced8u: goto label_46ced8;
        case 0x46ceecu: goto label_46ceec;
        default: break;
    }

    ctx->pc = 0x46ceb8u;

    // 0x46ceb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46ceb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46cebc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46cebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46cec0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46cec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46cec4: 0x24423590  addiu       $v0, $v0, 0x3590
    ctx->pc = 0x46cec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13712));
    // 0x46cec8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46cec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x46cecc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x46ceccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ced0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46ced0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46ced4: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x46ced4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_46ced8:
    // 0x46ced8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x46ced8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x46cedc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x46CEDCu;
    {
        const bool branch_taken_0x46cedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46cedc) {
            ctx->pc = 0x46CEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46CEDCu;
            // 0x46cee0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46CEF0u;
            goto label_46cef0;
        }
    }
    ctx->pc = 0x46CEE4u;
    // 0x46cee4: 0xc11b262  jal         func_46C988
    ctx->pc = 0x46CEE4u;
    SET_GPR_U32(ctx, 31, 0x46CEECu);
    ctx->pc = 0x46CEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46CEE4u;
    // 0x46cee8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C988u, 0x46CEE4u, 0x46CEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CEECu;
label_46ceec:
    // 0x46ceec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x46ceecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_46cef0:
    // 0x46cef0: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x46cef0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x46cef4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x46CEF4u;
    {
        const bool branch_taken_0x46cef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CEF4u;
        // 0x46cef8: 0x26310034  addiu       $s1, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46cef4) {
            ctx->pc = 0x46CED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46ced8;
        }
    }
    ctx->pc = 0x46CEFCu;
    // 0x46cefc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46cefcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46cf00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46cf00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46cf04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46cf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46cf08: 0x3e00008  jr          $ra
    ctx->pc = 0x46CF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CF08u;
        // 0x46cf0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46CF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46CF10u;
}
