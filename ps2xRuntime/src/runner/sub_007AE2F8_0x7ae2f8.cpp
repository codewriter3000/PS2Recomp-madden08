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

// Function: sub_007AE2F8
// Address: 0x7ae2f8 - 0x7ae348
void sub_007AE2F8_0x7ae2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AE2F8_0x7ae2f8");
#endif

    switch (ctx->pc) {
        case 0x7ae338u: goto label_7ae338;
        default: break;
    }

    ctx->pc = 0x7ae2f8u;

    // 0x7ae2f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7ae2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7ae2fc: 0xffa60050  sd          $a2, 0x50($sp)
    ctx->pc = 0x7ae2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 6));
    // 0x7ae300: 0xffa70058  sd          $a3, 0x58($sp)
    ctx->pc = 0x7ae300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 7));
    // 0x7ae304: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7ae304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ae308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ae30c: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x7ae30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x7ae310: 0xffa80060  sd          $t0, 0x60($sp)
    ctx->pc = 0x7ae310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 8));
    // 0x7ae314: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x7ae314u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7ae318: 0xffa90068  sd          $t1, 0x68($sp)
    ctx->pc = 0x7ae318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 9));
    // 0x7ae31c: 0xffaa0070  sd          $t2, 0x70($sp)
    ctx->pc = 0x7ae31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 10));
    // 0x7ae320: 0xffab0078  sd          $t3, 0x78($sp)
    ctx->pc = 0x7ae320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 11));
    // 0x7ae324: 0xe7ac0040  swc1        $f12, 0x40($sp)
    ctx->pc = 0x7ae324u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7ae328: 0xe7ae0044  swc1        $f14, 0x44($sp)
    ctx->pc = 0x7ae328u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x7ae32c: 0xe7b00048  swc1        $f16, 0x48($sp)
    ctx->pc = 0x7ae32cu;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7ae330: 0xc1eb7da  jal         func_7ADF68
    ctx->pc = 0x7AE330u;
    SET_GPR_U32(ctx, 31, 0x7AE338u);
    ctx->pc = 0x7AE334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AE330u;
    // 0x7ae334: 0xe7b2004c  swc1        $f18, 0x4C($sp) (Delay Slot)
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ADF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ADF68u, 0x7AE330u, 0x7AE338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AE338u;
label_7ae338:
    // 0x7ae338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ae338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ae33c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE33Cu;
        // 0x7ae340: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE344u;
    // 0x7ae344: 0x0  nop
    ctx->pc = 0x7ae344u;
    // NOP
}
