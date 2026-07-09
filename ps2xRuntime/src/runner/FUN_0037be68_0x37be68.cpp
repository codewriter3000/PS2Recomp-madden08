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

// Function: FUN_0037be68
// Address: 0x37be68 - 0x37be94
void FUN_0037be68_0x37be68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037be68_0x37be68");
#endif

    switch (ctx->pc) {
        case 0x37be68u: goto label_37be68;
        case 0x37be6cu: goto label_37be6c;
        case 0x37be70u: goto label_37be70;
        case 0x37be74u: goto label_37be74;
        case 0x37be78u: goto label_37be78;
        case 0x37be7cu: goto label_37be7c;
        case 0x37be80u: goto label_37be80;
        case 0x37be84u: goto label_37be84;
        case 0x37be88u: goto label_37be88;
        case 0x37be8cu: goto label_37be8c;
        case 0x37be90u: goto label_37be90;
        default: break;
    }

    ctx->pc = 0x37be68u;

label_37be68:
    // 0x37be68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37be68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37be6c:
    // 0x37be6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37be6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37be70:
    // 0x37be70: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x37be70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_37be74:
    // 0x37be74: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x37be74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
label_37be78:
    // 0x37be78: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x37be78u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37be7c:
    // 0x37be7c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37be7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37be80:
    // 0x37be80: 0x40f809  jalr        $v0
label_37be84:
    if (ctx->pc == 0x37BE84u) {
        ctx->pc = 0x37BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BE80u;
        // 0x37be84: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BE88u;
        goto label_37be88;
    }
    ctx->pc = 0x37BE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37BE88u);
        ctx->pc = 0x37BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BE80u;
        // 0x37be84: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BE80u, 0x37BE88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37BE88u;
label_37be88:
    // 0x37be88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37be88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37be8c:
    // 0x37be8c: 0x3e00008  jr          $ra
label_37be90:
    if (ctx->pc == 0x37BE90u) {
        ctx->pc = 0x37BE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BE8Cu;
        // 0x37be90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BE94u;
        goto label_fallthrough_0x37be8c;
    }
    ctx->pc = 0x37BE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37BE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BE8Cu;
        // 0x37be90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BE8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37be8c:
    ctx->pc = 0x37BE94u;
}
