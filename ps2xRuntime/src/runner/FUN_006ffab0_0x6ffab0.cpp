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

// Function: FUN_006ffab0
// Address: 0x6ffab0 - 0x6ffae4
void FUN_006ffab0_0x6ffab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ffab0_0x6ffab0");
#endif

    switch (ctx->pc) {
        case 0x6ffac4u: goto label_6ffac4;
        default: break;
    }

    ctx->pc = 0x6ffab0u;

    // 0x6ffab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ffab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ffab4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6ffab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6ffab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffabc: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FFABCu;
    SET_GPR_U32(ctx, 31, 0x6FFAC4u);
    ctx->pc = 0x6FFAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFABCu;
    // 0x6ffac0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FFABCu, 0x6FFAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFAC4u;
label_6ffac4:
    // 0x6ffac4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6ffac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6ffac8: 0x8c632ae0  lw          $v1, 0x2AE0($v1)
    ctx->pc = 0x6ffac8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912AE0u));
    // 0x6ffacc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ffaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ffad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ffad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ffad4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6ffad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6ffad8: 0xac232adc  sw          $v1, 0x2ADC($at)
    ctx->pc = 0x6ffad8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912ADCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912ADCu, _value); } while (0);
    // 0x6ffadc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFADCu;
        // 0x6ffae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFAE4u;
}
