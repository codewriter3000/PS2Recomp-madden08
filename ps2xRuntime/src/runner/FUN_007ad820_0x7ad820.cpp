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

// Function: FUN_007ad820
// Address: 0x7ad820 - 0x7ad860
void FUN_007ad820_0x7ad820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ad820_0x7ad820");
#endif

    switch (ctx->pc) {
        case 0x7ad854u: goto label_7ad854;
        default: break;
    }

    ctx->pc = 0x7ad820u;

    // 0x7ad820: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7ad820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7ad824: 0xffa70058  sd          $a3, 0x58($sp)
    ctx->pc = 0x7ad824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 7));
    // 0x7ad828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ad828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ad82c: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x7ad82cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x7ad830: 0xffa80060  sd          $t0, 0x60($sp)
    ctx->pc = 0x7ad830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 8));
    // 0x7ad834: 0xffa90068  sd          $t1, 0x68($sp)
    ctx->pc = 0x7ad834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 9));
    // 0x7ad838: 0xffaa0070  sd          $t2, 0x70($sp)
    ctx->pc = 0x7ad838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 10));
    // 0x7ad83c: 0xffab0078  sd          $t3, 0x78($sp)
    ctx->pc = 0x7ad83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 11));
    // 0x7ad840: 0xe7ac0048  swc1        $f12, 0x48($sp)
    ctx->pc = 0x7ad840u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7ad844: 0xe7ae004c  swc1        $f14, 0x4C($sp)
    ctx->pc = 0x7ad844u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x7ad848: 0xe7b00050  swc1        $f16, 0x50($sp)
    ctx->pc = 0x7ad848u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7ad84c: 0xc1eb7da  jal         func_7ADF68
    ctx->pc = 0x7AD84Cu;
    SET_GPR_U32(ctx, 31, 0x7AD854u);
    ctx->pc = 0x7AD850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD84Cu;
    // 0x7ad850: 0xe7b20054  swc1        $f18, 0x54($sp) (Delay Slot)
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ADF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ADF68u, 0x7AD84Cu, 0x7AD854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD854u;
label_7ad854:
    // 0x7ad854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ad854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ad858: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD858u;
        // 0x7ad85c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD860u;
}
