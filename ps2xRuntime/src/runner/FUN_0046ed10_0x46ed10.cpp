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

// Function: FUN_0046ed10
// Address: 0x46ed10 - 0x46ed48
void FUN_0046ed10_0x46ed10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046ed10_0x46ed10");
#endif

    switch (ctx->pc) {
        case 0x46ed10u: goto label_46ed10;
        case 0x46ed14u: goto label_46ed14;
        case 0x46ed18u: goto label_46ed18;
        case 0x46ed1cu: goto label_46ed1c;
        case 0x46ed20u: goto label_46ed20;
        case 0x46ed24u: goto label_46ed24;
        case 0x46ed28u: goto label_46ed28;
        case 0x46ed2cu: goto label_46ed2c;
        case 0x46ed30u: goto label_46ed30;
        case 0x46ed34u: goto label_46ed34;
        case 0x46ed38u: goto label_46ed38;
        case 0x46ed3cu: goto label_46ed3c;
        case 0x46ed40u: goto label_46ed40;
        case 0x46ed44u: goto label_46ed44;
        default: break;
    }

    ctx->pc = 0x46ed10u;

label_46ed10:
    // 0x46ed10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46ed10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_46ed14:
    // 0x46ed14: 0x8f86826c  lw          $a2, -0x7D94($gp)
    ctx->pc = 0x46ed14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
label_46ed18:
    // 0x46ed18: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
label_46ed1c:
    if (ctx->pc == 0x46ED1Cu) {
        ctx->pc = 0x46ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ED18u;
        // 0x46ed1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46ED20u;
        goto label_46ed20;
    }
    ctx->pc = 0x46ED18u;
    {
        const bool branch_taken_0x46ed18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x46ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ED18u;
        // 0x46ed1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ed18) {
            ctx->pc = 0x46ED3Cu;
            goto label_46ed3c;
        }
    }
    ctx->pc = 0x46ED20u;
label_46ed20:
    // 0x46ed20: 0x8cc2014c  lw          $v0, 0x14C($a2)
    ctx->pc = 0x46ed20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 332)));
label_46ed24:
    // 0x46ed24: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x46ed24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_46ed28:
    // 0x46ed28: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x46ed28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_46ed2c:
    // 0x46ed2c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x46ed2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_46ed30:
    // 0x46ed30: 0x60f809  jalr        $v1
label_46ed34:
    if (ctx->pc == 0x46ED34u) {
        ctx->pc = 0x46ED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ED30u;
        // 0x46ed34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46ED38u;
        goto label_46ed38;
    }
    ctx->pc = 0x46ED30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x46ED38u);
        ctx->pc = 0x46ED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ED30u;
        // 0x46ed34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46ED30u, 0x46ED38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46ED38u;
label_46ed38:
    // 0x46ed38: 0xaf80826c  sw          $zero, -0x7D94($gp)
    ctx->pc = 0x46ed38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935148), GPR_U32(ctx, 0));
label_46ed3c:
    // 0x46ed3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46ed3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_46ed40:
    // 0x46ed40: 0x3e00008  jr          $ra
label_46ed44:
    if (ctx->pc == 0x46ED44u) {
        ctx->pc = 0x46ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ED40u;
        // 0x46ed44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46ED48u;
        goto label_fallthrough_0x46ed40;
    }
    ctx->pc = 0x46ED40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ED40u;
        // 0x46ed44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46ED40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x46ed40:
    ctx->pc = 0x46ED48u;
}
