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

// Function: FUN_0036dc58
// Address: 0x36dc58 - 0x36dc90
void FUN_0036dc58_0x36dc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036dc58_0x36dc58");
#endif

    switch (ctx->pc) {
        case 0x36dc58u: goto label_36dc58;
        case 0x36dc5cu: goto label_36dc5c;
        case 0x36dc60u: goto label_36dc60;
        case 0x36dc64u: goto label_36dc64;
        case 0x36dc68u: goto label_36dc68;
        case 0x36dc6cu: goto label_36dc6c;
        case 0x36dc70u: goto label_36dc70;
        case 0x36dc74u: goto label_36dc74;
        case 0x36dc78u: goto label_36dc78;
        case 0x36dc7cu: goto label_36dc7c;
        case 0x36dc80u: goto label_36dc80;
        case 0x36dc84u: goto label_36dc84;
        case 0x36dc88u: goto label_36dc88;
        case 0x36dc8cu: goto label_36dc8c;
        default: break;
    }

    ctx->pc = 0x36dc58u;

label_36dc58:
    // 0x36dc58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dc5c:
    // 0x36dc5c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36dc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36dc60:
    // 0x36dc60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dc64:
    // 0x36dc64: 0x24a50628  addiu       $a1, $a1, 0x628
    ctx->pc = 0x36dc64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1576));
label_36dc68:
    // 0x36dc68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36dc68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36dc6c:
    // 0x36dc6c: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36dc6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36dc70:
    // 0x36dc70: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36dc70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36dc74:
    // 0x36dc74: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x36dc74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_36dc78:
    // 0x36dc78: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x36dc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_36dc7c:
    // 0x36dc7c: 0x40f809  jalr        $v0
label_36dc80:
    if (ctx->pc == 0x36DC80u) {
        ctx->pc = 0x36DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC7Cu;
        // 0x36dc80: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DC84u;
        goto label_36dc84;
    }
    ctx->pc = 0x36DC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DC84u);
        ctx->pc = 0x36DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC7Cu;
        // 0x36dc80: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DC7Cu, 0x36DC84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DC84u;
label_36dc84:
    // 0x36dc84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dc88:
    // 0x36dc88: 0x3e00008  jr          $ra
label_36dc8c:
    if (ctx->pc == 0x36DC8Cu) {
        ctx->pc = 0x36DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC88u;
        // 0x36dc8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DC90u;
        goto label_fallthrough_0x36dc88;
    }
    ctx->pc = 0x36DC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC88u;
        // 0x36dc8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36dc88:
    ctx->pc = 0x36DC90u;
}
