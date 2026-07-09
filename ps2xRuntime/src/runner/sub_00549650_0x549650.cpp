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

// Function: sub_00549650
// Address: 0x549650 - 0x5496b0
void sub_00549650_0x549650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00549650_0x549650");
#endif

    switch (ctx->pc) {
        case 0x549668u: goto label_549668;
        default: break;
    }

    ctx->pc = 0x549650u;

    // 0x549650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x549650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x549654: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x549654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x549658: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x549658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54965c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54965cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x549660: 0xc1da448  jal         func_769120
    ctx->pc = 0x549660u;
    SET_GPR_U32(ctx, 31, 0x549668u);
    ctx->pc = 0x549664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549660u;
    // 0x549664: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769120u, 0x549660u, 0x549668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549668u;
label_549668:
    // 0x549668: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x549668u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54966c: 0x0  nop
    ctx->pc = 0x54966cu;
    // NOP
    // 0x549670: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x549670u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x549674: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x549674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x549678: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x549678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x54967c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x54967cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x549680: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x549680u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x549684: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x549684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x549688: 0xc422a9ac  lwc1        $f2, -0x5654($at)
    ctx->pc = 0x549688u;
    { uint32_t bits = FAST_READ32(0x90A9ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x54968c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x54968cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x549690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x549690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549694: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x549694u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x549698: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x549698u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x54969c: 0xe6000890  swc1        $f0, 0x890($s0)
    ctx->pc = 0x54969cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 2192), bits); }
    // 0x5496a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5496a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5496a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5496A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5496A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5496A4u;
        // 0x5496a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5496A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5496ACu;
    // 0x5496ac: 0x0  nop
    ctx->pc = 0x5496acu;
    // NOP
}
