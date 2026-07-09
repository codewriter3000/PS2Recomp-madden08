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

// Function: FUN_00396ff0
// Address: 0x396ff0 - 0x397018
void FUN_00396ff0_0x396ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396ff0_0x396ff0");
#endif

    switch (ctx->pc) {
        case 0x396ff0u: goto label_396ff0;
        case 0x396ff4u: goto label_396ff4;
        case 0x396ff8u: goto label_396ff8;
        case 0x396ffcu: goto label_396ffc;
        case 0x397000u: goto label_397000;
        case 0x397004u: goto label_397004;
        case 0x397008u: goto label_397008;
        case 0x39700cu: goto label_39700c;
        case 0x397010u: goto label_397010;
        case 0x397014u: goto label_397014;
        default: break;
    }

    ctx->pc = 0x396ff0u;

label_396ff0:
    // 0x396ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396ff4:
    // 0x396ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396ff8:
    // 0x396ff8: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x396ff8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396ffc:
    // 0x396ffc: 0x85020060  lh          $v0, 0x60($t0)
    ctx->pc = 0x396ffcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 96)));
label_397000:
    // 0x397000: 0x8d030064  lw          $v1, 0x64($t0)
    ctx->pc = 0x397000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 100)));
label_397004:
    // 0x397004: 0x60f809  jalr        $v1
label_397008:
    if (ctx->pc == 0x397008u) {
        ctx->pc = 0x397008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397004u;
        // 0x397008: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39700Cu;
        goto label_39700c;
    }
    ctx->pc = 0x397004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39700Cu);
        ctx->pc = 0x397008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397004u;
        // 0x397008: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397004u, 0x39700Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39700Cu;
label_39700c:
    // 0x39700c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39700cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_397010:
    // 0x397010: 0x3e00008  jr          $ra
label_397014:
    if (ctx->pc == 0x397014u) {
        ctx->pc = 0x397014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397010u;
        // 0x397014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397018u;
        goto label_fallthrough_0x397010;
    }
    ctx->pc = 0x397010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397010u;
        // 0x397014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x397010:
    ctx->pc = 0x397018u;
}
