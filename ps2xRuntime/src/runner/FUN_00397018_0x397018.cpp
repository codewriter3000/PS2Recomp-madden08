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

// Function: FUN_00397018
// Address: 0x397018 - 0x397040
void FUN_00397018_0x397018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00397018_0x397018");
#endif

    switch (ctx->pc) {
        case 0x397018u: goto label_397018;
        case 0x39701cu: goto label_39701c;
        case 0x397020u: goto label_397020;
        case 0x397024u: goto label_397024;
        case 0x397028u: goto label_397028;
        case 0x39702cu: goto label_39702c;
        case 0x397030u: goto label_397030;
        case 0x397034u: goto label_397034;
        case 0x397038u: goto label_397038;
        case 0x39703cu: goto label_39703c;
        default: break;
    }

    ctx->pc = 0x397018u;

label_397018:
    // 0x397018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x397018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39701c:
    // 0x39701c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39701cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_397020:
    // 0x397020: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x397020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_397024:
    // 0x397024: 0x84660068  lh          $a2, 0x68($v1)
    ctx->pc = 0x397024u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_397028:
    // 0x397028: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x397028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_39702c:
    // 0x39702c: 0x40f809  jalr        $v0
label_397030:
    if (ctx->pc == 0x397030u) {
        ctx->pc = 0x397030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39702Cu;
        // 0x397030: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397034u;
        goto label_397034;
    }
    ctx->pc = 0x39702Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x397034u);
        ctx->pc = 0x397030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39702Cu;
        // 0x397030: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39702Cu, 0x397034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x397034u;
label_397034:
    // 0x397034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x397034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_397038:
    // 0x397038: 0x3e00008  jr          $ra
label_39703c:
    if (ctx->pc == 0x39703Cu) {
        ctx->pc = 0x39703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397038u;
        // 0x39703c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397040u;
        goto label_fallthrough_0x397038;
    }
    ctx->pc = 0x397038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397038u;
        // 0x39703c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x397038:
    ctx->pc = 0x397040u;
}
