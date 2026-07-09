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

// Function: FUN_004343f0
// Address: 0x4343f0 - 0x43443c
void FUN_004343f0_0x4343f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004343f0_0x4343f0");
#endif

    switch (ctx->pc) {
        case 0x434430u: goto label_434430;
        default: break;
    }

    ctx->pc = 0x4343f0u;

    // 0x4343f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4343f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4343f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4343f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4343f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4343f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4343fc: 0x24428020  addiu       $v0, $v0, -0x7FE0
    ctx->pc = 0x4343fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934560));
    // 0x434400: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x434400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x434404: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x434404u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x434408: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x434408u;
    { uint32_t bits = FAST_READ32(0x888030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43440c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x43440cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x434410: 0x0  nop
    ctx->pc = 0x434410u;
    // NOP
    // 0x434414: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x434414u;
    {
        const bool branch_taken_0x434414 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x434414) {
            ctx->pc = 0x434428u;
            goto label_434428;
        }
    }
    ctx->pc = 0x43441Cu;
    // 0x43441c: 0x460c0800  add.s       $f0, $f1, $f12
    ctx->pc = 0x43441cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x434420: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x434420u;
    {
        const bool branch_taken_0x434420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x434424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434420u;
        // 0x434424: 0xe4400010  swc1        $f0, 0x10($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x434420) {
            ctx->pc = 0x434430u;
            goto label_434430;
        }
    }
    ctx->pc = 0x434428u;
label_434428:
    // 0x434428: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x434428u;
    SET_GPR_U32(ctx, 31, 0x434430u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x434428u, 0x434430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434430u;
label_434430:
    // 0x434430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x434430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434434: 0x3e00008  jr          $ra
    ctx->pc = 0x434434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434434u;
        // 0x434438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43443Cu;
}
