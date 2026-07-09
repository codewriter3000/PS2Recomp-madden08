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

// Function: sub_003BEB60
// Address: 0x3beb60 - 0x3beb98
void sub_003BEB60_0x3beb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BEB60_0x3beb60");
#endif

    switch (ctx->pc) {
        case 0x3beb60u: goto label_3beb60;
        case 0x3beb64u: goto label_3beb64;
        case 0x3beb68u: goto label_3beb68;
        case 0x3beb6cu: goto label_3beb6c;
        case 0x3beb70u: goto label_3beb70;
        case 0x3beb74u: goto label_3beb74;
        case 0x3beb78u: goto label_3beb78;
        case 0x3beb7cu: goto label_3beb7c;
        case 0x3beb80u: goto label_3beb80;
        case 0x3beb84u: goto label_3beb84;
        case 0x3beb88u: goto label_3beb88;
        case 0x3beb8cu: goto label_3beb8c;
        case 0x3beb90u: goto label_3beb90;
        case 0x3beb94u: goto label_3beb94;
        default: break;
    }

    ctx->pc = 0x3beb60u;

label_3beb60:
    // 0x3beb60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3beb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3beb64:
    // 0x3beb64: 0x8f865c34  lw          $a2, 0x5C34($gp)
    ctx->pc = 0x3beb64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23604)));
label_3beb68:
    // 0x3beb68: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3beb6c:
    if (ctx->pc == 0x3BEB6Cu) {
        ctx->pc = 0x3BEB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEB68u;
        // 0x3beb6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEB70u;
        goto label_3beb70;
    }
    ctx->pc = 0x3BEB68u;
    {
        const bool branch_taken_0x3beb68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BEB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEB68u;
        // 0x3beb6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3beb68) {
            ctx->pc = 0x3BEB88u;
            goto label_3beb88;
        }
    }
    ctx->pc = 0x3BEB70u;
label_3beb70:
    // 0x3beb70: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3beb70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3beb74:
    // 0x3beb74: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3beb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3beb78:
    // 0x3beb78: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3beb78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3beb7c:
    // 0x3beb7c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3beb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3beb80:
    // 0x3beb80: 0x60f809  jalr        $v1
label_3beb84:
    if (ctx->pc == 0x3BEB84u) {
        ctx->pc = 0x3BEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEB80u;
        // 0x3beb84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEB88u;
        goto label_3beb88;
    }
    ctx->pc = 0x3BEB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BEB88u);
        ctx->pc = 0x3BEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEB80u;
        // 0x3beb84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEB80u, 0x3BEB88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEB88u;
label_3beb88:
    // 0x3beb88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3beb88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3beb8c:
    // 0x3beb8c: 0x3e00008  jr          $ra
label_3beb90:
    if (ctx->pc == 0x3BEB90u) {
        ctx->pc = 0x3BEB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEB8Cu;
        // 0x3beb90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEB94u;
        goto label_3beb94;
    }
    ctx->pc = 0x3BEB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BEB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEB8Cu;
        // 0x3beb90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BEB94u;
label_3beb94:
    // 0x3beb94: 0x0  nop
    ctx->pc = 0x3beb94u;
    // NOP
}
