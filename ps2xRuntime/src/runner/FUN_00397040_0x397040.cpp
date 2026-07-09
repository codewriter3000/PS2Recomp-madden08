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

// Function: FUN_00397040
// Address: 0x397040 - 0x397068
void FUN_00397040_0x397040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00397040_0x397040");
#endif

    switch (ctx->pc) {
        case 0x397040u: goto label_397040;
        case 0x397044u: goto label_397044;
        case 0x397048u: goto label_397048;
        case 0x39704cu: goto label_39704c;
        case 0x397050u: goto label_397050;
        case 0x397054u: goto label_397054;
        case 0x397058u: goto label_397058;
        case 0x39705cu: goto label_39705c;
        case 0x397060u: goto label_397060;
        case 0x397064u: goto label_397064;
        default: break;
    }

    ctx->pc = 0x397040u;

label_397040:
    // 0x397040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x397040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_397044:
    // 0x397044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x397044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_397048:
    // 0x397048: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x397048u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_39704c:
    // 0x39704c: 0x85230070  lh          $v1, 0x70($t1)
    ctx->pc = 0x39704cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 112)));
label_397050:
    // 0x397050: 0x8d220074  lw          $v0, 0x74($t1)
    ctx->pc = 0x397050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 116)));
label_397054:
    // 0x397054: 0x40f809  jalr        $v0
label_397058:
    if (ctx->pc == 0x397058u) {
        ctx->pc = 0x397058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397054u;
        // 0x397058: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39705Cu;
        goto label_39705c;
    }
    ctx->pc = 0x397054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39705Cu);
        ctx->pc = 0x397058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397054u;
        // 0x397058: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397054u, 0x39705Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39705Cu;
label_39705c:
    // 0x39705c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39705cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_397060:
    // 0x397060: 0x3e00008  jr          $ra
label_397064:
    if (ctx->pc == 0x397064u) {
        ctx->pc = 0x397064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397060u;
        // 0x397064: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x397068u;
        goto label_fallthrough_0x397060;
    }
    ctx->pc = 0x397060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397060u;
        // 0x397064: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x397060:
    ctx->pc = 0x397068u;
}
