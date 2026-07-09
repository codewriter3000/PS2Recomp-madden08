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

// Function: FUN_006f8878
// Address: 0x6f8878 - 0x6f88b4
void FUN_006f8878_0x6f8878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f8878_0x6f8878");
#endif

    switch (ctx->pc) {
        case 0x6f88a4u: goto label_6f88a4;
        default: break;
    }

    ctx->pc = 0x6f8878u;

    // 0x6f8878: 0x8f83c7d8  lw          $v1, -0x3828($gp)
    ctx->pc = 0x6f8878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952920)));
    // 0x6f887c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f887cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8880: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f8880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f8884: 0x8c429f4c  lw          $v0, -0x60B4($v0)
    ctx->pc = 0x6f8884u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x909F4Cu));
    // 0x6f8888: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6f8888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6f888c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f888cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8890: 0xaf83c7e0  sw          $v1, -0x3820($gp)
    ctx->pc = 0x6f8890u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952928), GPR_U32(ctx, 3));
    // 0x6f8894: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8898: 0xac229f54  sw          $v0, -0x60AC($at)
    ctx->pc = 0x6f8898u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x909F54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F54u, _value); } while (0);
    // 0x6f889c: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6F889Cu;
    SET_GPR_U32(ctx, 31, 0x6F88A4u);
    ctx->pc = 0x6F88A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F889Cu;
    // 0x6f88a0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6F889Cu, 0x6F88A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F88A4u;
label_6f88a4:
    // 0x6f88a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f88a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f88a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f88a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f88ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6F88ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F88B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F88ACu;
        // 0x6f88b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F88ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F88B4u;
}
