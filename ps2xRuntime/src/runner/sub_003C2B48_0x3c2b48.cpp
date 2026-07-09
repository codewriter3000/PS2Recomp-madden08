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

// Function: sub_003C2B48
// Address: 0x3c2b48 - 0x3c2b80
void sub_003C2B48_0x3c2b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C2B48_0x3c2b48");
#endif

    switch (ctx->pc) {
        case 0x3c2b48u: goto label_3c2b48;
        case 0x3c2b4cu: goto label_3c2b4c;
        case 0x3c2b50u: goto label_3c2b50;
        case 0x3c2b54u: goto label_3c2b54;
        case 0x3c2b58u: goto label_3c2b58;
        case 0x3c2b5cu: goto label_3c2b5c;
        case 0x3c2b60u: goto label_3c2b60;
        case 0x3c2b64u: goto label_3c2b64;
        case 0x3c2b68u: goto label_3c2b68;
        case 0x3c2b6cu: goto label_3c2b6c;
        case 0x3c2b70u: goto label_3c2b70;
        case 0x3c2b74u: goto label_3c2b74;
        case 0x3c2b78u: goto label_3c2b78;
        case 0x3c2b7cu: goto label_3c2b7c;
        default: break;
    }

    ctx->pc = 0x3c2b48u;

label_3c2b48:
    // 0x3c2b48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c2b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c2b4c:
    // 0x3c2b4c: 0x8f864a78  lw          $a2, 0x4A78($gp)
    ctx->pc = 0x3c2b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19064)));
label_3c2b50:
    // 0x3c2b50: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3c2b54:
    if (ctx->pc == 0x3C2B54u) {
        ctx->pc = 0x3C2B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2B50u;
        // 0x3c2b54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2B58u;
        goto label_3c2b58;
    }
    ctx->pc = 0x3C2B50u;
    {
        const bool branch_taken_0x3c2b50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C2B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2B50u;
        // 0x3c2b54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2b50) {
            ctx->pc = 0x3C2B70u;
            goto label_3c2b70;
        }
    }
    ctx->pc = 0x3C2B58u;
label_3c2b58:
    // 0x3c2b58: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c2b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c2b5c:
    // 0x3c2b5c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3c2b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c2b60:
    // 0x3c2b60: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c2b60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c2b64:
    // 0x3c2b64: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c2b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c2b68:
    // 0x3c2b68: 0x60f809  jalr        $v1
label_3c2b6c:
    if (ctx->pc == 0x3C2B6Cu) {
        ctx->pc = 0x3C2B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2B68u;
        // 0x3c2b6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2B70u;
        goto label_3c2b70;
    }
    ctx->pc = 0x3C2B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C2B70u);
        ctx->pc = 0x3C2B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2B68u;
        // 0x3c2b6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2B68u, 0x3C2B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2B70u;
label_3c2b70:
    // 0x3c2b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2b74:
    // 0x3c2b74: 0x3e00008  jr          $ra
label_3c2b78:
    if (ctx->pc == 0x3C2B78u) {
        ctx->pc = 0x3C2B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2B74u;
        // 0x3c2b78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2B7Cu;
        goto label_3c2b7c;
    }
    ctx->pc = 0x3C2B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2B74u;
        // 0x3c2b78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2B7Cu;
label_3c2b7c:
    // 0x3c2b7c: 0x0  nop
    ctx->pc = 0x3c2b7cu;
    // NOP
}
