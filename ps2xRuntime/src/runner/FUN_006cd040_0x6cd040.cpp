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

// Function: FUN_006cd040
// Address: 0x6cd040 - 0x6cd0a0
void FUN_006cd040_0x6cd040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cd040_0x6cd040");
#endif

    switch (ctx->pc) {
        case 0x6cd074u: goto label_6cd074;
        case 0x6cd090u: goto label_6cd090;
        default: break;
    }

    ctx->pc = 0x6cd040u;

    // 0x6cd040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6cd040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6cd044: 0x9783be20  lhu         $v1, -0x41E0($gp)
    ctx->pc = 0x6cd044u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950432)));
    // 0x6cd048: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6cd048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6cd04c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6cd04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6cd050: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cd050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cd054: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CD054u;
    {
        const bool branch_taken_0x6cd054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CD058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD054u;
        // 0x6cd058: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd054) {
            ctx->pc = 0x6CD07Cu;
            goto label_6cd07c;
        }
    }
    ctx->pc = 0x6CD05Cu;
    // 0x6cd05c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cd05cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cd060: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cd060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd064: 0x24a584e8  addiu       $a1, $a1, -0x7B18
    ctx->pc = 0x6cd064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935784));
    // 0x6cd068: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6cd068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd06c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CD06Cu;
    SET_GPR_U32(ctx, 31, 0x6CD074u);
    ctx->pc = 0x6CD070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD06Cu;
    // 0x6cd070: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CD06Cu, 0x6CD074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD074u;
label_6cd074:
    // 0x6cd074: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6CD074u;
    {
        const bool branch_taken_0x6cd074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD074u;
        // 0x6cd078: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd074) {
            ctx->pc = 0x6CD088u;
            goto label_6cd088;
        }
    }
    ctx->pc = 0x6CD07Cu;
label_6cd07c:
    // 0x6cd07c: 0x9782be20  lhu         $v0, -0x41E0($gp)
    ctx->pc = 0x6cd07cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950432)));
    // 0x6cd080: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6cd080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6cd084: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6cd084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6cd088:
    // 0x6cd088: 0xc076b1e  jal         func_1DAC78
    ctx->pc = 0x6CD088u;
    SET_GPR_U32(ctx, 31, 0x6CD090u);
    ctx->pc = 0x6CD08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD088u;
    // 0x6cd08c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAC78u, 0x6CD088u, 0x6CD090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD090u;
label_6cd090:
    // 0x6cd090: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6cd090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cd094: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cd094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cd098: 0x3e00008  jr          $ra
    ctx->pc = 0x6CD098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CD09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD098u;
        // 0x6cd09c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CD098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CD0A0u;
}
