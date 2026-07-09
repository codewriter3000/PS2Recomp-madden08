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

// Function: FUN_00805a60
// Address: 0x805a60 - 0x805ac8
void FUN_00805a60_0x805a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00805a60_0x805a60");
#endif

    switch (ctx->pc) {
        case 0x805aacu: goto label_805aac;
        default: break;
    }

    ctx->pc = 0x805a60u;

    // 0x805a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x805a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x805a64: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x805a68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x805a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x805a6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x805a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x805a70: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x805a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x805a74: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x805a74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x805a78: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x805a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x805a7c: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x805A7Cu;
    {
        const bool branch_taken_0x805a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x805a7c) {
            ctx->pc = 0x805A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x805A7Cu;
            // 0x805a80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x805AB4u;
            goto label_805ab4;
        }
    }
    ctx->pc = 0x805A84u;
    // 0x805a84: 0xc48c0008  lwc1        $f12, 0x8($a0)
    ctx->pc = 0x805a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x805a88: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x805a88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x805a8c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x805a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x805a90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x805a90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x805a94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x805a94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x805a98: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x805a98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x805a9c: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x805a9cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x805aa0: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x805aa0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x805aa4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x805AA4u;
    SET_GPR_U32(ctx, 31, 0x805AACu);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x805AA4u, 0x805AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x805AACu;
label_805aac:
    // 0x805aac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x805AACu;
    {
        const bool branch_taken_0x805aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805AACu;
        // 0x805ab0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805aac) {
            ctx->pc = 0x805AB8u;
            goto label_805ab8;
        }
    }
    ctx->pc = 0x805AB4u;
label_805ab4:
    // 0x805ab4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x805ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_805ab8:
    // 0x805ab8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x805ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x805abc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x805abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x805ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x805AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805AC0u;
        // 0x805ac4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805AC8u;
}
