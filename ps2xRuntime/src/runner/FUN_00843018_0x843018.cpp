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

// Function: FUN_00843018
// Address: 0x843018 - 0x843068
void FUN_00843018_0x843018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00843018_0x843018");
#endif

    switch (ctx->pc) {
        case 0x84303cu: goto label_84303c;
        case 0x843050u: goto label_843050;
        default: break;
    }

    ctx->pc = 0x843018u;

    // 0x843018: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x843018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x84301c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x84301cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x843020: 0x244228f0  addiu       $v0, $v0, 0x28F0
    ctx->pc = 0x843020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10480));
    // 0x843024: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x843024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x843028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x843028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x84302c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x84302cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x843030: 0xaf825ae0  sw          $v0, 0x5AE0($gp)
    ctx->pc = 0x843030u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23264), GPR_U32(ctx, 2));
    // 0x843034: 0xc20808c  jal         func_820230
    ctx->pc = 0x843034u;
    SET_GPR_U32(ctx, 31, 0x84303Cu);
    ctx->pc = 0x843038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843034u;
    // 0x843038: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820230u, 0x843034u, 0x84303Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x84303Cu;
label_84303c:
    // 0x84303c: 0x8f854de0  lw          $a1, 0x4DE0($gp)
    ctx->pc = 0x84303cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19936)));
    // 0x843040: 0x50b00005  beql        $a1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x843040u;
    {
        const bool branch_taken_0x843040 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x843040) {
            ctx->pc = 0x843044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x843040u;
            // 0x843044: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x843058u;
            goto label_843058;
        }
    }
    ctx->pc = 0x843048u;
    // 0x843048: 0xc207d34  jal         func_81F4D0
    ctx->pc = 0x843048u;
    SET_GPR_U32(ctx, 31, 0x843050u);
    ctx->pc = 0x84304Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843048u;
    // 0x84304c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4D0u, 0x843048u, 0x843050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843050u;
label_843050:
    // 0x843050: 0xaf904de0  sw          $s0, 0x4DE0($gp)
    ctx->pc = 0x843050u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19936), GPR_U32(ctx, 16));
    // 0x843054: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x843054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_843058:
    // 0x843058: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x843058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x84305c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x84305cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x843060: 0x3e00008  jr          $ra
    ctx->pc = 0x843060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843060u;
        // 0x843064: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x843060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x843068u;
}
