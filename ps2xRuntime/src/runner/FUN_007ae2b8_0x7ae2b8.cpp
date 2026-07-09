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

// Function: FUN_007ae2b8
// Address: 0x7ae2b8 - 0x7ae2f8
void FUN_007ae2b8_0x7ae2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ae2b8_0x7ae2b8");
#endif

    switch (ctx->pc) {
        case 0x7ae2ecu: goto label_7ae2ec;
        default: break;
    }

    ctx->pc = 0x7ae2b8u;

    // 0x7ae2b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7ae2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7ae2bc: 0xffa70058  sd          $a3, 0x58($sp)
    ctx->pc = 0x7ae2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 7));
    // 0x7ae2c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ae2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ae2c4: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x7ae2c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x7ae2c8: 0xffa80060  sd          $t0, 0x60($sp)
    ctx->pc = 0x7ae2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 8));
    // 0x7ae2cc: 0xffa90068  sd          $t1, 0x68($sp)
    ctx->pc = 0x7ae2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 9));
    // 0x7ae2d0: 0xffaa0070  sd          $t2, 0x70($sp)
    ctx->pc = 0x7ae2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 10));
    // 0x7ae2d4: 0xffab0078  sd          $t3, 0x78($sp)
    ctx->pc = 0x7ae2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 11));
    // 0x7ae2d8: 0xe7ac0048  swc1        $f12, 0x48($sp)
    ctx->pc = 0x7ae2d8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7ae2dc: 0xe7ae004c  swc1        $f14, 0x4C($sp)
    ctx->pc = 0x7ae2dcu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x7ae2e0: 0xe7b00050  swc1        $f16, 0x50($sp)
    ctx->pc = 0x7ae2e0u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7ae2e4: 0xc1eb7da  jal         func_7ADF68
    ctx->pc = 0x7AE2E4u;
    SET_GPR_U32(ctx, 31, 0x7AE2ECu);
    ctx->pc = 0x7AE2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AE2E4u;
    // 0x7ae2e8: 0xe7b20054  swc1        $f18, 0x54($sp) (Delay Slot)
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ADF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ADF68u, 0x7AE2E4u, 0x7AE2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AE2ECu;
label_7ae2ec:
    // 0x7ae2ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ae2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ae2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE2F0u;
        // 0x7ae2f4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE2F8u;
}
