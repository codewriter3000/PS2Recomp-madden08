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

// Function: FUN_0035fc58
// Address: 0x35fc58 - 0x35fc98
void FUN_0035fc58_0x35fc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035fc58_0x35fc58");
#endif

    switch (ctx->pc) {
        case 0x35fc58u: goto label_35fc58;
        case 0x35fc5cu: goto label_35fc5c;
        case 0x35fc60u: goto label_35fc60;
        case 0x35fc64u: goto label_35fc64;
        case 0x35fc68u: goto label_35fc68;
        case 0x35fc6cu: goto label_35fc6c;
        case 0x35fc70u: goto label_35fc70;
        case 0x35fc74u: goto label_35fc74;
        case 0x35fc78u: goto label_35fc78;
        case 0x35fc7cu: goto label_35fc7c;
        case 0x35fc80u: goto label_35fc80;
        case 0x35fc84u: goto label_35fc84;
        case 0x35fc88u: goto label_35fc88;
        case 0x35fc8cu: goto label_35fc8c;
        case 0x35fc90u: goto label_35fc90;
        case 0x35fc94u: goto label_35fc94;
        default: break;
    }

    ctx->pc = 0x35fc58u;

label_35fc58:
    // 0x35fc58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35fc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35fc5c:
    // 0x35fc5c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x35fc5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35fc60:
    // 0x35fc60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35fc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35fc64:
    // 0x35fc64: 0x8cc2005c  lw          $v0, 0x5C($a2)
    ctx->pc = 0x35fc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 92)));
label_35fc68:
    // 0x35fc68: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
label_35fc6c:
    if (ctx->pc == 0x35FC6Cu) {
        ctx->pc = 0x35FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC68u;
        // 0x35fc6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FC70u;
        goto label_35fc70;
    }
    ctx->pc = 0x35FC68u;
    {
        const bool branch_taken_0x35fc68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x35FC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC68u;
        // 0x35fc6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35fc68) {
            ctx->pc = 0x35FC90u;
            goto label_35fc90;
        }
    }
    ctx->pc = 0x35FC70u;
label_35fc70:
    // 0x35fc70: 0xacc5005c  sw          $a1, 0x5C($a2)
    ctx->pc = 0x35fc70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 92), GPR_U32(ctx, 5));
label_35fc74:
    // 0x35fc74: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x35fc74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_35fc78:
    // 0x35fc78: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x35fc78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_35fc7c:
    // 0x35fc7c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x35fc7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_35fc80:
    // 0x35fc80: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x35fc80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_35fc84:
    // 0x35fc84: 0x60f809  jalr        $v1
label_35fc88:
    if (ctx->pc == 0x35FC88u) {
        ctx->pc = 0x35FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC84u;
        // 0x35fc88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FC8Cu;
        goto label_35fc8c;
    }
    ctx->pc = 0x35FC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35FC8Cu);
        ctx->pc = 0x35FC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC84u;
        // 0x35fc88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FC84u, 0x35FC8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35FC8Cu;
label_35fc8c:
    // 0x35fc8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35fc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35fc90:
    // 0x35fc90: 0x3e00008  jr          $ra
label_35fc94:
    if (ctx->pc == 0x35FC94u) {
        ctx->pc = 0x35FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC90u;
        // 0x35fc94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35FC98u;
        goto label_fallthrough_0x35fc90;
    }
    ctx->pc = 0x35FC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35FC90u;
        // 0x35fc94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35FC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35fc90:
    ctx->pc = 0x35FC98u;
}
