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

// Function: FUN_008219f8
// Address: 0x8219f8 - 0x821a38
void FUN_008219f8_0x8219f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008219f8_0x8219f8");
#endif

    switch (ctx->pc) {
        case 0x821a20u: goto label_821a20;
        default: break;
    }

    ctx->pc = 0x8219f8u;

    // 0x8219f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8219f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8219fc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x8219fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x821a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x821a04: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x821a04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x821a08: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x821a08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x821a0c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x821a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x821a10: 0x8ca70024  lw          $a3, 0x24($a1)
    ctx->pc = 0x821a10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x821a14: 0x8ca80028  lw          $t0, 0x28($a1)
    ctx->pc = 0x821a14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x821a18: 0xc2084fc  jal         func_8213F0
    ctx->pc = 0x821A18u;
    SET_GPR_U32(ctx, 31, 0x821A20u);
    ctx->pc = 0x821A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x821A18u;
    // 0x821a1c: 0x8ca9002c  lw          $t1, 0x2C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213F0u, 0x821A18u, 0x821A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x821A20u;
label_821a20:
    // 0x821a20: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x821a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x821a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x821a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x821a28: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x821a28u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x821a2c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x821a2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x821a30: 0x3e00008  jr          $ra
    ctx->pc = 0x821A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x821A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x821A30u;
        // 0x821a34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x821A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x821A38u;
}
