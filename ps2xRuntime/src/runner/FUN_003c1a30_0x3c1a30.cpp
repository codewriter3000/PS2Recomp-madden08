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

// Function: FUN_003c1a30
// Address: 0x3c1a30 - 0x3c1a64
void FUN_003c1a30_0x3c1a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c1a30_0x3c1a30");
#endif

    switch (ctx->pc) {
        case 0x3c1a30u: goto label_3c1a30;
        case 0x3c1a34u: goto label_3c1a34;
        case 0x3c1a38u: goto label_3c1a38;
        case 0x3c1a3cu: goto label_3c1a3c;
        case 0x3c1a40u: goto label_3c1a40;
        case 0x3c1a44u: goto label_3c1a44;
        case 0x3c1a48u: goto label_3c1a48;
        case 0x3c1a4cu: goto label_3c1a4c;
        case 0x3c1a50u: goto label_3c1a50;
        case 0x3c1a54u: goto label_3c1a54;
        case 0x3c1a58u: goto label_3c1a58;
        case 0x3c1a5cu: goto label_3c1a5c;
        case 0x3c1a60u: goto label_3c1a60;
        default: break;
    }

    ctx->pc = 0x3c1a30u;

label_3c1a30:
    // 0x3c1a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c1a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c1a34:
    // 0x3c1a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1a38:
    // 0x3c1a38: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x3c1a38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3c1a3c:
    // 0x3c1a3c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c1a40:
    if (ctx->pc == 0x3C1A40u) {
        ctx->pc = 0x3C1A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A3Cu;
        // 0x3c1a40: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A44u;
        goto label_3c1a44;
    }
    ctx->pc = 0x3C1A3Cu;
    {
        const bool branch_taken_0x3c1a3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A3Cu;
        // 0x3c1a40: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1a3c) {
            ctx->pc = 0x3C1A58u;
            goto label_3c1a58;
        }
    }
    ctx->pc = 0x3C1A44u;
label_3c1a44:
    // 0x3c1a44: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c1a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c1a48:
    // 0x3c1a48: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c1a48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c1a4c:
    // 0x3c1a4c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c1a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c1a50:
    // 0x3c1a50: 0x60f809  jalr        $v1
label_3c1a54:
    if (ctx->pc == 0x3C1A54u) {
        ctx->pc = 0x3C1A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A50u;
        // 0x3c1a54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A58u;
        goto label_3c1a58;
    }
    ctx->pc = 0x3C1A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1A58u);
        ctx->pc = 0x3C1A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A50u;
        // 0x3c1a54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1A50u, 0x3C1A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1A58u;
label_3c1a58:
    // 0x3c1a58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1a5c:
    // 0x3c1a5c: 0x3e00008  jr          $ra
label_3c1a60:
    if (ctx->pc == 0x3C1A60u) {
        ctx->pc = 0x3C1A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A5Cu;
        // 0x3c1a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1A64u;
        goto label_fallthrough_0x3c1a5c;
    }
    ctx->pc = 0x3C1A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1A5Cu;
        // 0x3c1a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c1a5c:
    ctx->pc = 0x3C1A64u;
}
