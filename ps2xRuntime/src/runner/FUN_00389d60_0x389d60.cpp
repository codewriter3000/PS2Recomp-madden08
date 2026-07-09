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

// Function: FUN_00389d60
// Address: 0x389d60 - 0x389da0
void FUN_00389d60_0x389d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00389d60_0x389d60");
#endif

    switch (ctx->pc) {
        case 0x389d60u: goto label_389d60;
        case 0x389d64u: goto label_389d64;
        case 0x389d68u: goto label_389d68;
        case 0x389d6cu: goto label_389d6c;
        case 0x389d70u: goto label_389d70;
        case 0x389d74u: goto label_389d74;
        case 0x389d78u: goto label_389d78;
        case 0x389d7cu: goto label_389d7c;
        case 0x389d80u: goto label_389d80;
        case 0x389d84u: goto label_389d84;
        case 0x389d88u: goto label_389d88;
        case 0x389d8cu: goto label_389d8c;
        case 0x389d90u: goto label_389d90;
        case 0x389d94u: goto label_389d94;
        case 0x389d98u: goto label_389d98;
        case 0x389d9cu: goto label_389d9c;
        default: break;
    }

    ctx->pc = 0x389d60u;

label_389d60:
    // 0x389d60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x389d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_389d64:
    // 0x389d64: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x389d64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_389d68:
    // 0x389d68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389d6c:
    // 0x389d6c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x389d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_389d70:
    // 0x389d70: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x389d70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_389d74:
    // 0x389d74: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x389d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_389d78:
    // 0x389d78: 0x40f809  jalr        $v0
label_389d7c:
    if (ctx->pc == 0x389D7Cu) {
        ctx->pc = 0x389D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D78u;
        // 0x389d7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389D80u;
        goto label_389d80;
    }
    ctx->pc = 0x389D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389D80u);
        ctx->pc = 0x389D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D78u;
        // 0x389d7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389D78u, 0x389D80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389D80u;
label_389d80:
    // 0x389d80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x389d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_389d84:
    // 0x389d84: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x389d84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_389d88:
    // 0x389d88: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x389d88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_389d8c:
    // 0x389d8c: 0xa0f809  jalr        $a1
label_389d90:
    if (ctx->pc == 0x389D90u) {
        ctx->pc = 0x389D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D8Cu;
        // 0x389d90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389D94u;
        goto label_389d94;
    }
    ctx->pc = 0x389D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389D94u);
        ctx->pc = 0x389D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D8Cu;
        // 0x389d90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389D8Cu, 0x389D94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389D94u;
label_389d94:
    // 0x389d94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389d98:
    // 0x389d98: 0x3e00008  jr          $ra
label_389d9c:
    if (ctx->pc == 0x389D9Cu) {
        ctx->pc = 0x389D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D98u;
        // 0x389d9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389DA0u;
        goto label_fallthrough_0x389d98;
    }
    ctx->pc = 0x389D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389D98u;
        // 0x389d9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x389d98:
    ctx->pc = 0x389DA0u;
}
