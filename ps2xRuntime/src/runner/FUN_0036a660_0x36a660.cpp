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

// Function: FUN_0036a660
// Address: 0x36a660 - 0x36a694
void FUN_0036a660_0x36a660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a660_0x36a660");
#endif

    switch (ctx->pc) {
        case 0x36a688u: goto label_36a688;
        default: break;
    }

    ctx->pc = 0x36a660u;

    // 0x36a660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36a660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x36a664: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36a664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x36a668: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36a668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x36a66c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36a66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x36a670: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x36a670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x36a674: 0x8cc40014  lw          $a0, 0x14($a2)
    ctx->pc = 0x36a674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x36a678: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x36a678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x36a67c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x36a67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x36a680: 0xc117028  jal         func_45C0A0
    ctx->pc = 0x36A680u;
    SET_GPR_U32(ctx, 31, 0x36A688u);
    ctx->pc = 0x36A684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A680u;
    // 0x36a684: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x36A680u, 0x36A688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A688u;
label_36a688:
    // 0x36a688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36a688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36a68c: 0x3e00008  jr          $ra
    ctx->pc = 0x36A68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A68Cu;
        // 0x36a690: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A694u;
}
