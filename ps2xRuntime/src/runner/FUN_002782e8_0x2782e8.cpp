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

// Function: FUN_002782e8
// Address: 0x2782e8 - 0x278320
void FUN_002782e8_0x2782e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002782e8_0x2782e8");
#endif

    switch (ctx->pc) {
        case 0x278308u: goto label_278308;
        case 0x278310u: goto label_278310;
        default: break;
    }

    ctx->pc = 0x2782e8u;

    // 0x2782e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2782e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2782ec: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x2782ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x2782f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2782f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2782f4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2782f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2782f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2782f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2782fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2782fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278300: 0xc09e0d6  jal         func_278358
    ctx->pc = 0x278300u;
    SET_GPR_U32(ctx, 31, 0x278308u);
    ctx->pc = 0x278304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278300u;
    // 0x278304: 0x24841a28  addiu       $a0, $a0, 0x1A28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x278300u, 0x278308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278308u;
label_278308:
    // 0x278308: 0xc1c484a  jal         func_712128
    ctx->pc = 0x278308u;
    SET_GPR_U32(ctx, 31, 0x278310u);
    ctx->pc = 0x27830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278308u;
    // 0x27830c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x278308u, 0x278310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278310u;
label_278310:
    // 0x278310: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x278310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x278314: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x278314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x278318: 0x3e00008  jr          $ra
    ctx->pc = 0x278318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278318u;
        // 0x27831c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278320u;
}
