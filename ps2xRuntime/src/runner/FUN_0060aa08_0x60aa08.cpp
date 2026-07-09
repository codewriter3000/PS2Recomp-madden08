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

// Function: FUN_0060aa08
// Address: 0x60aa08 - 0x60aa68
void FUN_0060aa08_0x60aa08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060aa08_0x60aa08");
#endif

    switch (ctx->pc) {
        case 0x60aa28u: goto label_60aa28;
        case 0x60aa40u: goto label_60aa40;
        default: break;
    }

    ctx->pc = 0x60aa08u;

    // 0x60aa08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x60aa08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x60aa0c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x60aa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x60aa10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x60aa10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x60aa14: 0x24428da0  addiu       $v0, $v0, -0x7260
    ctx->pc = 0x60aa14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938016));
    // 0x60aa18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x60aa18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x60aa1c: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x60aa1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x60aa20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60aa20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60aa24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x60aa24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_60aa28:
    // 0x60aa28: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x60aa28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x60aa2c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x60aa2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x60aa30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60AA30u;
    {
        const bool branch_taken_0x60aa30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AA30u;
        // 0x60aa34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60aa30) {
            ctx->pc = 0x60AA40u;
            goto label_60aa40;
        }
    }
    ctx->pc = 0x60AA38u;
    // 0x60aa38: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x60AA38u;
    SET_GPR_U32(ctx, 31, 0x60AA40u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x60AA38u, 0x60AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60AA40u;
label_60aa40:
    // 0x60aa40: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x60aa40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x60aa44: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x60aa44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x60aa48: 0xae00fffc  sw          $zero, -0x4($s0)
    ctx->pc = 0x60aa48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 0));
    // 0x60aa4c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x60AA4Cu;
    {
        const bool branch_taken_0x60aa4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AA4Cu;
        // 0x60aa50: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60aa4c) {
            ctx->pc = 0x60AA28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60aa28;
        }
    }
    ctx->pc = 0x60AA54u;
    // 0x60aa54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x60aa54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60aa58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x60aa58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60aa5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60aa5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60aa60: 0x3e00008  jr          $ra
    ctx->pc = 0x60AA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60AA60u;
        // 0x60aa64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60AA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60AA68u;
}
