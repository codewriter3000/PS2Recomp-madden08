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

// Function: FUN_002492f8
// Address: 0x2492f8 - 0x249328
void FUN_002492f8_0x2492f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002492f8_0x2492f8");
#endif

    switch (ctx->pc) {
        case 0x249314u: goto label_249314;
        default: break;
    }

    ctx->pc = 0x2492f8u;

    // 0x2492f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2492f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2492fc: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x2492fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x249300: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x249300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x249304: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x249304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x249308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x249308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24930c: 0xc0a13c6  jal         func_284F18
    ctx->pc = 0x24930Cu;
    SET_GPR_U32(ctx, 31, 0x249314u);
    ctx->pc = 0x249310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24930Cu;
    // 0x249310: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284F18u, 0x24930Cu, 0x249314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249314u;
label_249314:
    // 0x249314: 0xaf90e3a0  sw          $s0, -0x1C60($gp)
    ctx->pc = 0x249314u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960032), GPR_U32(ctx, 16));
    // 0x249318: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x249318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24931c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24931cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x249320: 0x3e00008  jr          $ra
    ctx->pc = 0x249320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249320u;
        // 0x249324: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249328u;
}
