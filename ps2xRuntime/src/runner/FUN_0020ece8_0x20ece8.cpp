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

// Function: FUN_0020ece8
// Address: 0x20ece8 - 0x20ed50
void FUN_0020ece8_0x20ece8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020ece8_0x20ece8");
#endif

    switch (ctx->pc) {
        case 0x20ed00u: goto label_20ed00;
        case 0x20ed18u: goto label_20ed18;
        case 0x20ed30u: goto label_20ed30;
        case 0x20ed3cu: goto label_20ed3c;
        case 0x20ed44u: goto label_20ed44;
        default: break;
    }

    ctx->pc = 0x20ece8u;

    // 0x20ece8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20ece8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20ecec: 0x8f84d900  lw          $a0, -0x2700($gp)
    ctx->pc = 0x20ececu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957312)));
    // 0x20ecf0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20ECF0u;
    {
        const bool branch_taken_0x20ecf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ECF0u;
        // 0x20ecf4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ecf0) {
            ctx->pc = 0x20ED04u;
            goto label_20ed04;
        }
    }
    ctx->pc = 0x20ECF8u;
    // 0x20ecf8: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x20ECF8u;
    SET_GPR_U32(ctx, 31, 0x20ED00u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x20ECF8u, 0x20ED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ED00u;
label_20ed00:
    // 0x20ed00: 0xaf80d900  sw          $zero, -0x2700($gp)
    ctx->pc = 0x20ed00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957312), GPR_U32(ctx, 0));
label_20ed04:
    // 0x20ed04: 0x8f84d908  lw          $a0, -0x26F8($gp)
    ctx->pc = 0x20ed04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957320)));
    // 0x20ed08: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x20ED08u;
    {
        const bool branch_taken_0x20ed08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ed08) {
            ctx->pc = 0x20ED0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20ED08u;
            // 0x20ed0c: 0x8f84d904  lw          $a0, -0x26FC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20ED20u;
            goto label_20ed20;
        }
    }
    ctx->pc = 0x20ED10u;
    // 0x20ed10: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x20ED10u;
    SET_GPR_U32(ctx, 31, 0x20ED18u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x20ED10u, 0x20ED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ED18u;
label_20ed18:
    // 0x20ed18: 0xaf80d908  sw          $zero, -0x26F8($gp)
    ctx->pc = 0x20ed18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957320), GPR_U32(ctx, 0));
    // 0x20ed1c: 0x8f84d904  lw          $a0, -0x26FC($gp)
    ctx->pc = 0x20ed1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957316)));
label_20ed20:
    // 0x20ed20: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20ED20u;
    {
        const bool branch_taken_0x20ed20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20ed20) {
            ctx->pc = 0x20ED34u;
            goto label_20ed34;
        }
    }
    ctx->pc = 0x20ED28u;
    // 0x20ed28: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x20ED28u;
    SET_GPR_U32(ctx, 31, 0x20ED30u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x20ED28u, 0x20ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ED30u;
label_20ed30:
    // 0x20ed30: 0xaf80d904  sw          $zero, -0x26FC($gp)
    ctx->pc = 0x20ed30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957316), GPR_U32(ctx, 0));
label_20ed34:
    // 0x20ed34: 0xc083552  jal         func_20D548
    ctx->pc = 0x20ED34u;
    SET_GPR_U32(ctx, 31, 0x20ED3Cu);
    ctx->pc = 0x20D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D548u, 0x20ED34u, 0x20ED3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ED3Cu;
label_20ed3c:
    // 0x20ed3c: 0xc0835e8  jal         func_20D7A0
    ctx->pc = 0x20ED3Cu;
    SET_GPR_U32(ctx, 31, 0x20ED44u);
    ctx->pc = 0x20D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D7A0u, 0x20ED3Cu, 0x20ED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20ED44u;
label_20ed44:
    // 0x20ed44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20ed44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ed48: 0x3e00008  jr          $ra
    ctx->pc = 0x20ED48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ED48u;
        // 0x20ed4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20ED48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20ED50u;
}
