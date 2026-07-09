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

// Function: FUN_0059e040
// Address: 0x59e040 - 0x59e084
void FUN_0059e040_0x59e040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059e040_0x59e040");
#endif

    switch (ctx->pc) {
        case 0x59e050u: goto label_59e050;
        case 0x59e078u: goto label_59e078;
        default: break;
    }

    ctx->pc = 0x59e040u;

    // 0x59e040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59e040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59e044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59e044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59e048: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59E048u;
    SET_GPR_U32(ctx, 31, 0x59E050u);
    ctx->pc = 0x59E04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E048u;
    // 0x59e04c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59E048u, 0x59E050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E050u;
label_59e050:
    // 0x59e050: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59e050u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e054: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x59e054u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x59e058: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x59E058u;
    {
        const bool branch_taken_0x59e058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E058u;
        // 0x59e05c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e058) {
            ctx->pc = 0x59E078u;
            goto label_59e078;
        }
    }
    ctx->pc = 0x59E060u;
    // 0x59e060: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x59e060u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x59e064: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x59e064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x59e068: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59E068u;
    {
        const bool branch_taken_0x59e068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59E06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E068u;
        // 0x59e06c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e068) {
            ctx->pc = 0x59E07Cu;
            goto label_59e07c;
        }
    }
    ctx->pc = 0x59E070u;
    // 0x59e070: 0xc167822  jal         func_59E088
    ctx->pc = 0x59E070u;
    SET_GPR_U32(ctx, 31, 0x59E078u);
    ctx->pc = 0x59E088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59E088u, 0x59E070u, 0x59E078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E078u;
label_59e078:
    // 0x59e078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59e078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_59e07c:
    // 0x59e07c: 0x3e00008  jr          $ra
    ctx->pc = 0x59E07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E07Cu;
        // 0x59e080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E084u;
}
