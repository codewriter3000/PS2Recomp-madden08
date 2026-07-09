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

// Function: FUN_00394d60
// Address: 0x394d60 - 0x394d90
void FUN_00394d60_0x394d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00394d60_0x394d60");
#endif

    switch (ctx->pc) {
        case 0x394d60u: goto label_394d60;
        case 0x394d64u: goto label_394d64;
        case 0x394d68u: goto label_394d68;
        case 0x394d6cu: goto label_394d6c;
        case 0x394d70u: goto label_394d70;
        case 0x394d74u: goto label_394d74;
        case 0x394d78u: goto label_394d78;
        case 0x394d7cu: goto label_394d7c;
        case 0x394d80u: goto label_394d80;
        case 0x394d84u: goto label_394d84;
        case 0x394d88u: goto label_394d88;
        case 0x394d8cu: goto label_394d8c;
        default: break;
    }

    ctx->pc = 0x394d60u;

label_394d60:
    // 0x394d60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x394d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_394d64:
    // 0x394d64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394d68:
    // 0x394d68: 0x8c850030  lw          $a1, 0x30($a0)
    ctx->pc = 0x394d68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_394d6c:
    // 0x394d6c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x394d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_394d70:
    // 0x394d70: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x394d70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_394d74:
    // 0x394d74: 0x8c6201c4  lw          $v0, 0x1C4($v1)
    ctx->pc = 0x394d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_394d78:
    // 0x394d78: 0x40f809  jalr        $v0
label_394d7c:
    if (ctx->pc == 0x394D7Cu) {
        ctx->pc = 0x394D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D78u;
        // 0x394d7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394D80u;
        goto label_394d80;
    }
    ctx->pc = 0x394D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x394D80u);
        ctx->pc = 0x394D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D78u;
        // 0x394d7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394D78u, 0x394D80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394D80u;
label_394d80:
    // 0x394d80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394d84:
    // 0x394d84: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x394d84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_394d88:
    // 0x394d88: 0x3e00008  jr          $ra
label_394d8c:
    if (ctx->pc == 0x394D8Cu) {
        ctx->pc = 0x394D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D88u;
        // 0x394d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394D90u;
        goto label_fallthrough_0x394d88;
    }
    ctx->pc = 0x394D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D88u;
        // 0x394d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x394d88:
    ctx->pc = 0x394D90u;
}
