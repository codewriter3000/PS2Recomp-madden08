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

// Function: FUN_00561bc8
// Address: 0x561bc8 - 0x561bf8
void FUN_00561bc8_0x561bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00561bc8_0x561bc8");
#endif

    switch (ctx->pc) {
        case 0x561becu: goto label_561bec;
        default: break;
    }

    ctx->pc = 0x561bc8u;

    // 0x561bc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x561bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x561bcc: 0x8f849000  lw          $a0, -0x7000($gp)
    ctx->pc = 0x561bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561bd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x561bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x561bd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x561bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x561bd8: 0xa083015c  sb          $v1, 0x15C($a0)
    ctx->pc = 0x561bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 348), (uint8_t)GPR_U32(ctx, 3));
    // 0x561bdc: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x561bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x561be0: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x561be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561be4: 0xc1562e4  jal         func_558B90
    ctx->pc = 0x561BE4u;
    SET_GPR_U32(ctx, 31, 0x561BECu);
    ctx->pc = 0x561BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561BE4u;
    // 0x561be8: 0xac450148  sw          $a1, 0x148($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 328), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558B90u, 0x561BE4u, 0x561BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561BECu;
label_561bec:
    // 0x561bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x561becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x561bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x561BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561BF0u;
        // 0x561bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561BF8u;
}
